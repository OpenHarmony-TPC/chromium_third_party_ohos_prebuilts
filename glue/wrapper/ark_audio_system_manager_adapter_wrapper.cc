/*
 * Copyright (c) 2022 Huawei Device Co., Ltd.
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include "ark_audio_system_manager_adapter_wrapper.h"
#include "bridge/ark_web_bridge_macros.h"
#include "impl/ark_audio_manager_callback_adapter_impl.h"
#include "impl/ark_audio_manager_device_change_callback_adapter_impl.h"

namespace OHOS::ArkWeb {

static ArkAudioAdapterDeviceDesc ConvertAudioAdapterDeviceDesc(
    const OHOS::NWeb::AudioAdapterDeviceDesc& desc) {
  ArkAudioAdapterDeviceDesc result;
  result.deviceId = desc.deviceId;
  result.deviceName = ArkWebStringClassToStruct(desc.deviceName);
  return result;
}

static OHOS::NWeb::AudioAdapterDeviceDesc ConvertArkAudioAdapterDeviceDesc(
    const ArkAudioAdapterDeviceDesc& desc) {
  OHOS::NWeb::AudioAdapterDeviceDesc result;
  result.deviceId = desc.deviceId;
  result.deviceName = ArkWebStringStructToClass(desc.deviceName);
  return result;
}

static std::vector<OHOS::NWeb::AudioAdapterDeviceDesc>
ConvertArkAudioAdapterDeviceDescVector(
    const ArkAudioAdapterDeviceDescVector& vector) {
  std::vector<OHOS::NWeb::AudioAdapterDeviceDesc> result;
  for (int i = 0; i < vector.size; i++) {
    result.push_back(ConvertArkAudioAdapterDeviceDesc(vector.value[i]));
  }
  return result;
}

ArkAudioSystemManagerAdapterWrapper::ArkAudioSystemManagerAdapterWrapper(
    ArkWebRefPtr<ArkAudioSystemManagerAdapter> ref)
    : ctocpp_(ref) {}

bool ArkAudioSystemManagerAdapterWrapper::HasAudioOutputDevices() {
  if (!ctocpp_) {
    return false;
  }
  return ctocpp_->HasAudioOutputDevices();
}

bool ArkAudioSystemManagerAdapterWrapper::HasAudioInputDevices() {
  if (!ctocpp_) {
    return false;
  }
  return ctocpp_->HasAudioInputDevices();
}

int32_t ArkAudioSystemManagerAdapterWrapper::RequestAudioFocus(
    const OHOS::NWeb::AudioAdapterInterrupt& audioInterrupt) {
  if (!ctocpp_) {
    return -1;
  }
  return ctocpp_->RequestAudioFocus(audioInterrupt);
}

int32_t ArkAudioSystemManagerAdapterWrapper::AbandonAudioFocus(
    const OHOS::NWeb::AudioAdapterInterrupt& audioInterrupt) {
  if (!ctocpp_) {
    return -1;
  }
  return ctocpp_->AbandonAudioFocus(audioInterrupt);
}

int32_t ArkAudioSystemManagerAdapterWrapper::SetAudioManagerInterruptCallback(
    std::shared_ptr<OHOS::NWeb::AudioManagerCallbackAdapter> callback) {
  if (!ctocpp_) {
    return -1;
  }
  if (CHECK_SHARED_PTR_IS_NULL(callback)) {
    return ctocpp_->SetAudioManagerInterruptCallback(nullptr);
  }

  return ctocpp_->SetAudioManagerInterruptCallback(
      new ArkAudioManagerCallbackAdapterImpl(callback));
}

int32_t
ArkAudioSystemManagerAdapterWrapper::UnsetAudioManagerInterruptCallback() {
  if (!ctocpp_) {
    return -1;
  }
  return ctocpp_->UnsetAudioManagerInterruptCallback();
}

std::vector<OHOS::NWeb::AudioAdapterDeviceDesc>
ArkAudioSystemManagerAdapterWrapper::GetDevices(
    OHOS::NWeb::AdapterDeviceFlag flag) {
  if (!ctocpp_) {
    return std::vector<OHOS::NWeb::AudioAdapterDeviceDesc>();
  }

  ArkAudioAdapterDeviceDescVector ark_vector =
      ctocpp_->GetDevices((int32_t)flag);
  std::vector<OHOS::NWeb::AudioAdapterDeviceDesc> result =
      ConvertArkAudioAdapterDeviceDescVector(ark_vector);

  for (int i = 0; i < ark_vector.size; i++) {
    ArkWebStringStructRelease(ark_vector.value[i].deviceName);
  }

  SAFE_FREE(ark_vector.value, ark_vector.ark_web_mem_free_func);

  return result;
}

int32_t ArkAudioSystemManagerAdapterWrapper::SelectAudioDevice(
    OHOS::NWeb::AudioAdapterDeviceDesc desc,
    bool isInput) {
  if (!ctocpp_) {
    return -1;
  }
  ArkAudioAdapterDeviceDesc ark_desc = ConvertAudioAdapterDeviceDesc(desc);
  int result = ctocpp_->SelectAudioDevice(ark_desc, isInput);

  ArkWebStringStructRelease(ark_desc.deviceName);
  return result;
}

int32_t ArkAudioSystemManagerAdapterWrapper::SetDeviceChangeCallback(
    const std::shared_ptr<OHOS::NWeb::AudioManagerDeviceChangeCallbackAdapter>
        callback) {
  if (!ctocpp_) {
    return -1;
  }

  if (CHECK_SHARED_PTR_IS_NULL(callback)) {
    return ctocpp_->SetDeviceChangeCallback(nullptr);
  }

  return ctocpp_->SetDeviceChangeCallback(
      new ArkAudioManagerDeviceChangeCallbackAdapterImpl(callback));
}

int32_t ArkAudioSystemManagerAdapterWrapper::UnsetDeviceChangeCallback() {
  if (!ctocpp_) {
    return -1;
  }
  return ctocpp_->UnsetDeviceChangeCallback();
}

OHOS::NWeb::AudioAdapterDeviceDesc
ArkAudioSystemManagerAdapterWrapper::GetDefaultOutputDevice() {
  if (!ctocpp_) {
    return OHOS::NWeb::AudioAdapterDeviceDesc();
  }
  ArkAudioAdapterDeviceDesc ark_desc = ctocpp_->GetDefaultOutputDevice();
  OHOS::NWeb::AudioAdapterDeviceDesc result =
      ConvertArkAudioAdapterDeviceDesc(ark_desc);

  ArkWebStringStructRelease(ark_desc.deviceName);
  return result;
}

OHOS::NWeb::AudioAdapterDeviceDesc
ArkAudioSystemManagerAdapterWrapper::GetDefaultInputDevice() {
  if (!ctocpp_) {
    return OHOS::NWeb::AudioAdapterDeviceDesc();
  }
  ArkAudioAdapterDeviceDesc ark_desc = ctocpp_->GetDefaultInputDevice();
  OHOS::NWeb::AudioAdapterDeviceDesc result =
      ConvertArkAudioAdapterDeviceDesc(ark_desc);

  ArkWebStringStructRelease(ark_desc.deviceName);
  return result;
}
}  // namespace OHOS::ArkWeb

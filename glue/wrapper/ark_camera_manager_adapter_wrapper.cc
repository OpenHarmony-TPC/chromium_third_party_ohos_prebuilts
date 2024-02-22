/*
 * Copyright (c) 2023 Huawei Device Co., Ltd.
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

#include "ark_camera_manager_adapter_wrapper.h"
#include "impl/ark_camera_buffer_listener_adapter_impl.h"
#include "impl/ark_camera_status_callback_adapter_impl.h"
#include "bridge/ark_web_bridge_macros.h"

namespace OHOS::ArkWeb {

ArkCameraManagerAdapterWrapper::ArkCameraManagerAdapterWrapper(
    ArkWebRefPtr<ArkCameraManagerAdapter> ref)
    : ctocpp_(ref) {}

int32_t ArkCameraManagerAdapterWrapper::Create(
    std::shared_ptr<NWeb::CameraStatusCallbackAdapter> cameraStatusCallback) {
  if (CHECK_SHARED_PTR_IS_NULL(cameraStatusCallback)) {
    return ctocpp_->Create(nullptr);
  }

  return ctocpp_->Create(
      new ArkCameraStatusCallbackAdapterImpl(cameraStatusCallback));
}

void ArkCameraManagerAdapterWrapper::GetDevicesInfo(
    std::vector<NWeb::VideoDeviceDescriptor>& devicesDiscriptor) {
  ctocpp_->GetDevicesInfo((void*)(&devicesDiscriptor));
}

int32_t ArkCameraManagerAdapterWrapper::ReleaseCameraManger() {
  return ctocpp_->ReleaseCameraManger();
}

int32_t ArkCameraManagerAdapterWrapper::GetExposureModes(
    std::vector<NWeb::ExposureModeAdapter>& exposureModesAdapter) {
  ArkWebInt32Vector vec;
  int32_t result = ctocpp_->GetExposureModes(vec);
  for (int count = 0; count < vec.size; count++) {
    exposureModesAdapter.push_back((NWeb::ExposureModeAdapter)vec.value[count]);
  }

  ArkWebBasicVectorStructRelease(vec);

  return result;
}

int32_t ArkCameraManagerAdapterWrapper::GetCurrentExposureMode(
    NWeb::ExposureModeAdapter& exposureModeAdapter) {
  int32_t temp;
  int32_t result = ctocpp_->GetCurrentExposureMode(temp);
  exposureModeAdapter = (NWeb::ExposureModeAdapter)temp;
  return result;
}

int32_t ArkCameraManagerAdapterWrapper::GetCaptionRangeById(
    NWeb::RangeIDAdapter rangeId,
    NWeb::VideoCaptureRangeAdapter& rangeVal) {
  return ctocpp_->GetCaptionRangeById((int32_t)rangeId, rangeVal);
}

bool ArkCameraManagerAdapterWrapper::IsFocusModeSupported(
    NWeb::FocusModeAdapter focusMode) {
  return ctocpp_->IsFocusModeSupported((int32_t)focusMode);
}

NWeb::FocusModeAdapter ArkCameraManagerAdapterWrapper::GetCurrentFocusMode() {
  return (NWeb::FocusModeAdapter)ctocpp_->GetCurrentFocusMode();
}

bool ArkCameraManagerAdapterWrapper::IsFlashModeSupported(
    NWeb::FlashModeAdapter flashMode) {
  return ctocpp_->IsFlashModeSupported((int32_t)flashMode);
}

int32_t ArkCameraManagerAdapterWrapper::RestartSession() {
  return ctocpp_->RestartSession();
}

int32_t ArkCameraManagerAdapterWrapper::StopSession(
    NWeb::CameraStopType stopType) {
  return ctocpp_->StopSession((int32_t)stopType);
}

NWeb::CameraStatusAdapter ArkCameraManagerAdapterWrapper::GetCameraStatus() {
  return (NWeb::CameraStatusAdapter)ctocpp_->GetCameraStatus();
}

bool ArkCameraManagerAdapterWrapper::IsExistCaptureTask() {
  return ctocpp_->IsExistCaptureTask();
}

int32_t ArkCameraManagerAdapterWrapper::StartStream(
    const std::string& deviceId,
    const NWeb::VideoCaptureParamsAdapter& captureParams,
    std::shared_ptr<NWeb::CameraBufferListenerAdapter> listener) {
  ArkWebString str = ArkWebStringClassToStruct(deviceId);
  int32_t result;

  if (CHECK_SHARED_PTR_IS_NULL(listener)) {
    result = ctocpp_->StartStream(str, captureParams, nullptr);
  } else {
    result = ctocpp_->StartStream(
        str, captureParams, new ArkCameraBufferListenerAdapterImpl(listener));
  }

  ArkWebStringStructRelease(str);
  return result;
}

void ArkCameraManagerAdapterWrapper::SetForegroundFlag(bool isForeground) {
  ctocpp_->SetForegroundFlag(isForeground);
}

void ArkCameraManagerAdapterWrapper::SetCameraStatus(
    NWeb::CameraStatusAdapter status) {
  ctocpp_->SetCameraStatus((int32_t)status);
}

std::string ArkCameraManagerAdapterWrapper::GetCurrentDeviceId() {
  ArkWebString str = ctocpp_->GetCurrentDeviceId();
  std::string result = ArkWebStringStructToClass(str);
  ArkWebStringStructRelease(str);
  return result;
}

}  // namespace OHOS::ArkWeb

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

#include "ark_system_properties_adapter_wrapper.h"

namespace OHOS::ArkWeb {

ArkSystemPropertiesAdapterWrapper::ArkSystemPropertiesAdapterWrapper(
    ArkWebRefPtr<ArkSystemPropertiesAdapter> ref)
    : ctocpp_(ref) {}

bool ArkSystemPropertiesAdapterWrapper::GetResourceUseHapPathEnable() {
  return ctocpp_->GetResourceUseHapPathEnable();
}

std::string ArkSystemPropertiesAdapterWrapper::GetDeviceInfoProductModel() {
  ArkWebString str = ctocpp_->GetDeviceInfoProductModel();
  std::string result = ArkWebStringStructToClass(str);
  ArkWebStringStructRelease(str);
  return result;
}

std::string ArkSystemPropertiesAdapterWrapper::GetDeviceInfoBrand() {
  ArkWebString str = ctocpp_->GetDeviceInfoBrand();
  std::string result = ArkWebStringStructToClass(str);
  ArkWebStringStructRelease(str);
  return result;
}

int32_t ArkSystemPropertiesAdapterWrapper::GetDeviceInfoMajorVersion() {
  return ctocpp_->GetDeviceInfoMajorVersion();
}

OHOS::NWeb::ProductDeviceType
ArkSystemPropertiesAdapterWrapper::GetProductDeviceType() {
  int32_t result = ctocpp_->GetProductDeviceType();
  return (OHOS::NWeb::ProductDeviceType)result;
}

bool ArkSystemPropertiesAdapterWrapper::GetWebOptimizationValue() {
  return ctocpp_->GetWebOptimizationValue();
}

bool ArkSystemPropertiesAdapterWrapper::GetLockdownModeStatus() {
  return ctocpp_->GetLockdownModeStatus();
}

std::string ArkSystemPropertiesAdapterWrapper::GetUserAgentOSName() {
  ArkWebString str = ctocpp_->GetUserAgentOSName();
  std::string result = ArkWebStringStructToClass(str);
  ArkWebStringStructRelease(str);
  return result;
}

int32_t ArkSystemPropertiesAdapterWrapper::GetSoftwareMajorVersion() {
  return ctocpp_->GetSoftwareMajorVersion();
}

int32_t ArkSystemPropertiesAdapterWrapper::GetSoftwareSeniorVersion() {
  return ctocpp_->GetSoftwareSeniorVersion();
}

std::string ArkSystemPropertiesAdapterWrapper::GetNetlogMode() {
  ArkWebString str = ctocpp_->GetNetlogMode();
  std::string result = ArkWebStringStructToClass(str);
  ArkWebStringStructRelease(str);
  return result;
}

bool ArkSystemPropertiesAdapterWrapper::GetTraceDebugEnable() {
  return ctocpp_->GetTraceDebugEnable();
}

}  // namespace OHOS::ArkWeb

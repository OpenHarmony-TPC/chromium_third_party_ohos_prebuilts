/*
 * Copyright (c) 2024 Huawei Device Co., Ltd.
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

#ifndef ARK_OHOS_WEB_DNS_DATA_BASE_ADAPTER_CTOCPP_H
#define ARK_OHOS_WEB_DNS_DATA_BASE_ADAPTER_CTOCPP_H
#pragma once

#include "capi/ark_ohos_web_data_base_adapter_capi.h"
#include "ctocpp/ark_web_ctocpp_ref_counted.h"
#include "include/ark_ohos_web_data_base_adapter.h"

namespace OHOS::ArkWeb {

// Wrap a C structure with a C++ class.
// This class may be instantiated and accessed wrapper-side only.
class ArkOhosWebDnsDataBaseAdapterCToCpp
    : public ArkWebCToCppRefCounted<ArkOhosWebDnsDataBaseAdapterCToCpp,
                                    ArkOhosWebDnsDataBaseAdapter,
                                    ark_ohos_web_dns_data_base_adapter_t> {
 public:
  ArkOhosWebDnsDataBaseAdapterCToCpp();
  virtual ~ArkOhosWebDnsDataBaseAdapterCToCpp();

  // ArkOhosWebDnsDataBaseAdapter methods.
  bool ExistHostname(const ArkWebString& hostname) override;

  void InsertHostname(const ArkWebString& hostname) override;

  void GetHostnames(ArkWebStringVector& hostnames) override;

  void ClearAllHostname() override;
};

}  // namespace OHOS::ArkWeb

#endif  // ARK_OHOS_WEB_DNS_DATA_BASE_ADAPTER_CTOCPP_H

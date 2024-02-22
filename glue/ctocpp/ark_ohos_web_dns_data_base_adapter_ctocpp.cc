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

#include "ctocpp/ark_ohos_web_dns_data_base_adapter_ctocpp.h"
#include "ctocpp/ark_web_ctocpp_macros.h"

namespace OHOS::ArkWeb {

ARK_WEB_NO_SANITIZE
bool ArkOhosWebDnsDataBaseAdapterCToCpp::ExistHostname(
    const ArkWebString& hostname) {
  ARK_WEB_CTOCPP_DV_LOG("capi struct is %{public}ld", (long)this);

  ark_ohos_web_dns_data_base_adapter_t* _struct = GetStruct();
  ARK_WEB_CTOCPP_CHECK_PARAM(_struct, false);

  ARK_WEB_CTOCPP_CHECK_FUNC_MEMBER(_struct, exist_hostname, false);

  // Execute
  return _struct->exist_hostname(_struct, &hostname);
}

ARK_WEB_NO_SANITIZE
void ArkOhosWebDnsDataBaseAdapterCToCpp::InsertHostname(
    const ArkWebString& hostname) {
  ARK_WEB_CTOCPP_DV_LOG("capi struct is %{public}ld", (long)this);

  ark_ohos_web_dns_data_base_adapter_t* _struct = GetStruct();
  ARK_WEB_CTOCPP_CHECK_PARAM(_struct, );

  ARK_WEB_CTOCPP_CHECK_FUNC_MEMBER(_struct, insert_hostname, );

  // Execute
  _struct->insert_hostname(_struct, &hostname);
}

ARK_WEB_NO_SANITIZE
void ArkOhosWebDnsDataBaseAdapterCToCpp::GetHostnames(
    ArkWebStringVector& hostnames) {
  ARK_WEB_CTOCPP_DV_LOG("capi struct is %{public}ld", (long)this);

  ark_ohos_web_dns_data_base_adapter_t* _struct = GetStruct();
  ARK_WEB_CTOCPP_CHECK_PARAM(_struct, );

  ARK_WEB_CTOCPP_CHECK_FUNC_MEMBER(_struct, get_hostnames, );

  // Execute
  _struct->get_hostnames(_struct, &hostnames);
}

ARK_WEB_NO_SANITIZE
void ArkOhosWebDnsDataBaseAdapterCToCpp::ClearAllHostname() {
  ARK_WEB_CTOCPP_DV_LOG("capi struct is %{public}ld", (long)this);

  ark_ohos_web_dns_data_base_adapter_t* _struct = GetStruct();
  ARK_WEB_CTOCPP_CHECK_PARAM(_struct, );

  ARK_WEB_CTOCPP_CHECK_FUNC_MEMBER(_struct, clear_all_hostname, );

  // Execute
  _struct->clear_all_hostname(_struct);
}

ArkOhosWebDnsDataBaseAdapterCToCpp::ArkOhosWebDnsDataBaseAdapterCToCpp() {}

ArkOhosWebDnsDataBaseAdapterCToCpp::~ArkOhosWebDnsDataBaseAdapterCToCpp() {}

template <>
ArkWebBridgeType
    ArkWebCToCppRefCounted<ArkOhosWebDnsDataBaseAdapterCToCpp,
                           ArkOhosWebDnsDataBaseAdapter,
                           ark_ohos_web_dns_data_base_adapter_t>::kBridgeType =
        ARK_OHOS_WEB_DNS_DATA_BASE_ADAPTER;

}  // namespace OHOS::ArkWeb

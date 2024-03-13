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

#include "ohos_adapter/ctocpp/ark_ashmem_adapter_ctocpp.h"
#include "base/ctocpp/ark_web_ctocpp_macros.h"
#include "include/ark_lib_nweb_ohos_adapter_so_handler.h"


using ArkAshmenAdapterCreateFunc = int (*)(const char*, size_t);

static ArkAshmenAdapterCreateFunc func_ashmem_create = nullptr;

namespace OHOS::ArkWeb {

ARK_WEB_NO_SANITIZE
int ArkAshmemAdapter::AshmemCreate(const char* name, size_t size) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(func_ashmem_create,
                        "ark_ashmem_adapter_ashmem_create_static")) {
    ARK_WEB_CTOCPP_ERROR_LOG("cannot find symbol AshmemCreate");
    return -1;
  }

  return func_ashmem_create(name, size);
}

ArkAshmemAdapterCToCpp::ArkAshmemAdapterCToCpp() {
}

ArkAshmemAdapterCToCpp::~ArkAshmemAdapterCToCpp() {
}

template <>
ArkWebBridgeType
    ArkWebCToCppRefCounted<ArkAshmemAdapterCToCpp, ArkAshmemAdapter,
                           ark_ashmem_adapter_t>::kBridgeType =
        ARK_ASHMEM_ADAPTER;

} // namespace OHOS::ArkWeb

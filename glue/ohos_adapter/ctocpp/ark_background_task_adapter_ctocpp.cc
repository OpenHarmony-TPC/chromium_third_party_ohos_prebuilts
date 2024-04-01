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

#include "ohos_adapter/ctocpp/ark_background_task_adapter_ctocpp.h"
#include "base/ctocpp/ark_web_ctocpp_macros.h"
#include "include/ark_lib_nweb_ohos_adapter_so_handler.h"

using ArkBackgroundTaskAdapterRequestBackgroundRunningFunc =
    bool(*)(bool, int32_t);
static ArkBackgroundTaskAdapterRequestBackgroundRunningFunc func_background =
    nullptr;

namespace OHOS::ArkWeb {

ARK_WEB_NO_SANITIZE
bool ArkBackgroundTaskAdapter::RequestBackgroundRunning(bool running,
                                                        int32_t bgMode) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_background,
          "ark_background_task_adapter_request_background_running_static")) {
    ARK_WEB_CTOCPP_ERROR_LOG("cannot find symbol RequestBackgroundRunning");
    return false;
  }

  return func_background(running, bgMode);
}

ArkBackgroundTaskAdapterCToCpp::ArkBackgroundTaskAdapterCToCpp() {
}

ArkBackgroundTaskAdapterCToCpp::~ArkBackgroundTaskAdapterCToCpp() {
}


template <>
ArkWebBridgeType ArkWebCToCppRefCounted<
    ArkBackgroundTaskAdapterCToCpp, ArkBackgroundTaskAdapter,
    ark_background_task_adapter_t>::kBridgeType = ARK_BACKGROUND_TASK_ADAPTER;

}  // namespace OHOS::ArkWeb

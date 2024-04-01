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

#include "ark_lib_nweb_ohos_adapter_so_handler.h"

#ifdef defined(__aarch64__) || defined(__x86_64__)
const char* LIB_NWEB_OHOS_ADAPTER_SO_PATH =
    "/system/lib64/platformsdk/libnweb_ohos_adapter.z.so";
#else
const char* LIB_NWEB_OHOS_ADAPTER_SO_PATH =
    "/system/lib/platformsdk/libnweb_ohos_adapter.z.so";
#endif

void* g_libnweb_ohos_adapter_handle = nullptr;

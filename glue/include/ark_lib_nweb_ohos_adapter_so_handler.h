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

#ifndef ARK_LIB_NWEB_OHOS_ADAPTER_SO_HANDLER_H
#define ARK_LIB_NWEB_OHOS_ADAPTER_SO_HANDLER_H

#include <dlfcn.h>
#include <iostream>
#include <string>
#include "base/check.h"
#include "include/ark_web_log_utils.h"

extern void* g_libnweb_ohos_adapter_handle;
extern const char* LIB_NWEB_OHOS_ADAPTER_SO_PATH;

template <class T>
bool OpenAndSymIfNeed(T& func, const char* symbol) {
  if (!func) {
    if (!g_libnweb_ohos_adapter_handle) {
      g_libnweb_ohos_adapter_handle =
          dlopen(LIB_NWEB_OHOS_ADAPTER_SO_PATH, RTLD_LAZY);

      if (!g_libnweb_ohos_adapter_handle) {
        CHECK(false) << "cannot open library: " << dlerror();
        return false;
      }
    }

    dlerror();

    func = reinterpret_cast<T>(dlsym(g_libnweb_ohos_adapter_handle, symbol));

    const char* dlsym_error = dlerror();
    if (dlsym_error) {
      CHECK(false) << "cannot find symbol: " << dlsym_error;
      return false;
    }
  }
  return true;
}

#endif  // ARK_LIB_NWEB_OHOS_ADAPTER_SO_HANDLER_H

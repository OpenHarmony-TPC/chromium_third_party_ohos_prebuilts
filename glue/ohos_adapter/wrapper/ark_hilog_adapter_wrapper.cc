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

#include "hilog_adapter.h"
#include "include/ark_lib_nweb_ohos_adapter_so_handler.h"

using ark_hilog_adapter_print_log = int (*)(uint32_t level,
                                            const char* tag,
                                            const char* fmt,
                                            va_list ap);

static ark_hilog_adapter_print_log func_print_log = nullptr;

namespace OHOS::NWeb {
int HiLogAdapter::PrintLog(LogLevelAdapter level,
                           const char* tag,
                           const char* fmt,
                           ...) {
  if (!OpenAndSymIfNeed(func_print_log, "HiLogAdapterPrintLog")) {
    CHECK(false) << "cannot find symbol HiLogAdapterPrintLog";
    return -1;
  }

  int ret;
  va_list ap;
  va_start(ap, fmt);
  ret = func_print_log((uint32_t)level, tag, fmt, ap);
  va_end(ap);
  return ret;
}

}  // namespace OHOS::NWeb

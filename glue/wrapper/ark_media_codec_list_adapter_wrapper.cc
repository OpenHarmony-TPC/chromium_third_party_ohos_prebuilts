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

#include "ark_media_codec_list_adapter_wrapper.h"

namespace OHOS::ArkWeb {

ArkMediaCodecListAdapterWrapper::ArkMediaCodecListAdapterWrapper(
    ArkWebRefPtr<ArkMediaCodecListAdapter> ref)
    : ctocpp_(ref) {}

OHOS::NWeb::CapabilityDataAdapter
ArkMediaCodecListAdapterWrapper::GetCodecCapability(const std::string& mime,
                                                    const bool isCodec) {
  if (!ctocpp_) {
    return OHOS::NWeb::CapabilityDataAdapter();
  }
  ArkWebString str = ArkWebStringClassToStruct(mime);
  OHOS::NWeb::CapabilityDataAdapter adapter =
      ctocpp_->GetCodecCapability(str, isCodec);
  ArkWebStringStructRelease(str);
  return adapter;
}

}  // namespace OHOS::ArkWeb

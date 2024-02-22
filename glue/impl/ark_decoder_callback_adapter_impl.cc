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

#include "ark_decoder_callback_adapter_impl.h"

namespace OHOS::ArkWeb {

ArkDecoderCallbackAdapterImpl::ArkDecoderCallbackAdapterImpl(
    std::shared_ptr<OHOS::NWeb::DecoderCallbackAdapter> ref)
    : real_(ref) {}

void ArkDecoderCallbackAdapterImpl::OnError(int32_t errorType,
                                            int32_t errorCode) {
  real_->OnError((OHOS::NWeb::ErrorType)errorType, errorCode);
}

void ArkDecoderCallbackAdapterImpl::OnStreamChanged(
    const ArkDecoderFormat& format) {
  real_->OnStreamChanged(format);
}

void ArkDecoderCallbackAdapterImpl::OnNeedInputData(uint32_t index,
                                                    ArkOhosBuffer buffer) {
  real_->OnNeedInputData(index, buffer);
}

void ArkDecoderCallbackAdapterImpl::OnNeedOutputData(uint32_t index,
                                                     ArkBufferInfo info,
                                                     uint32_t flag) {
  real_->OnNeedOutputData(index, info, (OHOS::NWeb::BufferFlag)flag);
}

}  // namespace OHOS::ArkWeb

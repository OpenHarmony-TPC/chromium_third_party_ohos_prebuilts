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

#include "cpptoc/ark_codec_callback_adapter_cpptoc.h"
#include "cpptoc/ark_web_cpptoc_macros.h"

namespace OHOS::ArkWeb {


namespace {

void ARK_WEB_CALLBACK ark_codec_callback_adapter_on_error(struct _ark_codec_callback_adapter_t* self, int32_t errorType, int32_t errorCode) {
  ARK_WEB_CPPTOC_DV_LOG("capi struct is %{public}ld", (long)self);

  ARK_WEB_CPPTOC_CHECK_PARAM(self, );


  // Execute
  ArkCodecCallbackAdapterCppToC::Get(self)->OnError(
      errorType,
      errorCode);
}

void ARK_WEB_CALLBACK ark_codec_callback_adapter_on_stream_changed(struct _ark_codec_callback_adapter_t* self, const ArkCodecFormatAdapter* format) {
  ARK_WEB_CPPTOC_DV_LOG("capi struct is %{public}ld", (long)self);

  ARK_WEB_CPPTOC_CHECK_PARAM(self, );

  ARK_WEB_CPPTOC_CHECK_PARAM(format, );


  // Execute
  ArkCodecCallbackAdapterCppToC::Get(self)->OnStreamChanged(
      *format);
}

void ARK_WEB_CALLBACK ark_codec_callback_adapter_on_need_input_data(struct _ark_codec_callback_adapter_t* self, uint32_t index, ArkOhosBuffer buffer) {
  ARK_WEB_CPPTOC_DV_LOG("capi struct is %{public}ld", (long)self);

  ARK_WEB_CPPTOC_CHECK_PARAM(self, );


  // Execute
  ArkCodecCallbackAdapterCppToC::Get(self)->OnNeedInputData(
      index,
      buffer);
}

void ARK_WEB_CALLBACK ark_codec_callback_adapter_on_need_output_data(struct _ark_codec_callback_adapter_t* self, uint32_t index, ArkBufferInfo info, int32_t flag, ArkOhosBuffer buffer) {
  ARK_WEB_CPPTOC_DV_LOG("capi struct is %{public}ld", (long)self);

  ARK_WEB_CPPTOC_CHECK_PARAM(self, );


  // Execute
  ArkCodecCallbackAdapterCppToC::Get(self)->OnNeedOutputData(
      index,
      info,
      flag,
      buffer);
}

}  // namespace


ArkCodecCallbackAdapterCppToC::ArkCodecCallbackAdapterCppToC() {
  GetStruct()->on_error = ark_codec_callback_adapter_on_error;
  GetStruct()->on_stream_changed = ark_codec_callback_adapter_on_stream_changed;
  GetStruct()->on_need_input_data = ark_codec_callback_adapter_on_need_input_data;
  GetStruct()->on_need_output_data = ark_codec_callback_adapter_on_need_output_data;
}

ArkCodecCallbackAdapterCppToC::~ArkCodecCallbackAdapterCppToC() {
}

template<>
ArkWebBridgeType ArkWebCppToCRefCounted<ArkCodecCallbackAdapterCppToC, ArkCodecCallbackAdapter, ark_codec_callback_adapter_t>
    ::kBridgeType = ARK_CODEC_CALLBACK_ADAPTER;

} // namespace OHOS::ArkWeb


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

#ifndef ARK_MEDIA_CODEC_DECODER_ADAPTER_CTOCPP_H
#define ARK_MEDIA_CODEC_DECODER_ADAPTER_CTOCPP_H
#pragma once

#include "capi/ark_media_codec_decoder_adapter_capi.h"
#include "ctocpp/ark_web_ctocpp_ref_counted.h"
#include "include/ark_media_codec_decoder_adapter.h"

namespace OHOS::ArkWeb {

// Wrap a C structure with a C++ class.
// This class may be instantiated and accessed wrapper-side only.
class ArkMediaCodecDecoderAdapterCToCpp
    : public ArkWebCToCppRefCounted<ArkMediaCodecDecoderAdapterCToCpp,
                                    ArkMediaCodecDecoderAdapter,
                                    ark_media_codec_decoder_adapter_t> {
 public:
  ArkMediaCodecDecoderAdapterCToCpp();
  virtual ~ArkMediaCodecDecoderAdapterCToCpp();

  // ArkMediaCodecDecoderAdapter methods.
  int32_t CreateVideoDecoderByMime(const ArkWebString& mimetype) override;

  int32_t CreateVideoDecoderByName(const ArkWebString& name) override;

  int32_t ConfigureDecoder(const ArkDecoderFormat& format) override;

  int32_t SetParameterDecoder(const ArkDecoderFormat& format) override;

  int32_t SetOutputSurface(void* window) override;

  int32_t PrepareDecoder() override;

  int32_t StartDecoder() override;

  int32_t StopDecoder() override;

  int32_t FlushDecoder() override;

  int32_t ResetDecoder() override;

  int32_t ReleaseDecoder() override;

  int32_t QueueInputBufferDec(uint32_t index,
                              ArkBufferInfo info,
                              uint32_t flag) override;

  int32_t GetOutputFormatDec(ArkDecoderFormat& format) override;

  int32_t ReleaseOutputBufferDec(uint32_t index, bool isRender) override;

  int32_t SetCallbackDec(
      const ArkWebRefPtr<ArkDecoderCallbackAdapter> callback) override;
};

}  // namespace OHOS::ArkWeb

#endif  // ARK_MEDIA_CODEC_DECODER_ADAPTER_CTOCPP_H

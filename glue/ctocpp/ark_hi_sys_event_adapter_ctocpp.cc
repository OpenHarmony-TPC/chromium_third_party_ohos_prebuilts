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

#include "ctocpp/ark_hi_sys_event_adapter_ctocpp.h"
#include "ctocpp/ark_web_ctocpp_macros.h"

namespace OHOS::ArkWeb {

ARK_WEB_NO_SANITIZE
int ArkHiSysEventAdapterCToCpp::Write(const ArkWebString& eventName, uint32_t type,
  const ArkWebString key1, const ArkWebString value1) {
  ARK_WEB_CTOCPP_DV_LOG("capi struct is %{public}ld", (long)this);

  ark_hi_sys_event_adapter_t* _struct = GetStruct();
  ARK_WEB_CTOCPP_CHECK_PARAM(_struct,  0);

  ARK_WEB_CTOCPP_CHECK_FUNC_MEMBER(_struct, write1,  0);

  // Execute
  return _struct->write1(_struct,
      &eventName,
      type,
      key1,
      value1);
}

ARK_WEB_NO_SANITIZE
int ArkHiSysEventAdapterCToCpp::Write(const ArkWebString& eventName, uint32_t type,
  const ArkWebString key1, const ArkWebString value1, const ArkWebString key2, const ArkWebString value2) {
  ARK_WEB_CTOCPP_DV_LOG("capi struct is %{public}ld", (long)this);

  ark_hi_sys_event_adapter_t* _struct = GetStruct();
  ARK_WEB_CTOCPP_CHECK_PARAM(_struct,  0);

  ARK_WEB_CTOCPP_CHECK_FUNC_MEMBER(_struct, write2,  0);

  // Execute
  return _struct->write2(_struct,
      &eventName,
      type,
      key1,
      value1,
      key2,
      value2);
}

ARK_WEB_NO_SANITIZE
int ArkHiSysEventAdapterCToCpp::Write(const ArkWebString& eventName, uint32_t type,
  const ArkWebString key1, const ArkWebString value1, const ArkWebString key2, const ArkWebString value2,
  const ArkWebString key3, const ArkWebString value3) {
  ARK_WEB_CTOCPP_DV_LOG("capi struct is %{public}ld", (long)this);

  ark_hi_sys_event_adapter_t* _struct = GetStruct();
  ARK_WEB_CTOCPP_CHECK_PARAM(_struct,  0);

  ARK_WEB_CTOCPP_CHECK_FUNC_MEMBER(_struct, write3,  0);

  // Execute
  return _struct->write3(_struct,
      &eventName,
      type,
      key1,
      value1,
      key2,
      value2,
      key3,
      value3);
}

ARK_WEB_NO_SANITIZE
int ArkHiSysEventAdapterCToCpp::Write(const ArkWebString& eventName, uint32_t type,
  const ArkWebString key1, const ArkWebString value1, const ArkWebString key2, const ArkWebString value2,
  const ArkWebString key3, const ArkWebString value3, const ArkWebString key4, const ArkWebString value4) {
  ARK_WEB_CTOCPP_DV_LOG("capi struct is %{public}ld", (long)this);

  ark_hi_sys_event_adapter_t* _struct = GetStruct();
  ARK_WEB_CTOCPP_CHECK_PARAM(_struct,  0);

  ARK_WEB_CTOCPP_CHECK_FUNC_MEMBER(_struct, write4,  0);

  // Execute
  return _struct->write4(_struct,
      &eventName,
      type,
      key1,
      value1,
      key2,
      value2,
      key3,
      value3,
      key4,
      value4);
}

ARK_WEB_NO_SANITIZE
int ArkHiSysEventAdapterCToCpp::Write(const ArkWebString& eventName, uint32_t type,
  const ArkWebString key1, const ArkWebString value1, const ArkWebString key2, const ArkWebString value2,
  const ArkWebString key3, const ArkWebString value3, const ArkWebString key4, const ArkWebString value4,
  const ArkWebString key5, const ArkWebString value5) {
  ARK_WEB_CTOCPP_DV_LOG("capi struct is %{public}ld", (long)this);

  ark_hi_sys_event_adapter_t* _struct = GetStruct();
  ARK_WEB_CTOCPP_CHECK_PARAM(_struct,  0);

  ARK_WEB_CTOCPP_CHECK_FUNC_MEMBER(_struct, write5,  0);

  // Execute
  return _struct->write5(_struct,
      &eventName,
      type,
      key1,
      value1,
      key2,
      value2,
      key3,
      value3,
      key4,
      value4,
      key5,
      value5);
}

ARK_WEB_NO_SANITIZE
int ArkHiSysEventAdapterCToCpp::Write(const ArkWebString& eventName, uint32_t type,
  const ArkWebString key1, const ArkWebString value1, const ArkWebString key2, const ArkWebString value2,
  const ArkWebString key3, const ArkWebString value3, const ArkWebString key4, const ArkWebString value4,
  const ArkWebString key5, const ArkWebString value5, const ArkWebString key6, const ArkWebString value6) {
  ARK_WEB_CTOCPP_DV_LOG("capi struct is %{public}ld", (long)this);

  ark_hi_sys_event_adapter_t* _struct = GetStruct();
  ARK_WEB_CTOCPP_CHECK_PARAM(_struct,  0);

  ARK_WEB_CTOCPP_CHECK_FUNC_MEMBER(_struct, write6,  0);

  // Execute
  return _struct->write6(_struct,
      &eventName,
      type,
      key1,
      value1,
      key2,
      value2,
      key3,
      value3,
      key4,
      value4,
      key5,
      value5,
      key6,
      value6);
}

ARK_WEB_NO_SANITIZE
int ArkHiSysEventAdapterCToCpp::Write(const ArkWebString& eventName, uint32_t type,
  const ArkWebString key1, const int64_t value1, const ArkWebString key2, const int value2,
  const ArkWebString key3, const ArkWebUint16Vector value3, const ArkWebString key4, const int value4) {
  ARK_WEB_CTOCPP_DV_LOG("capi struct is %{public}ld", (long)this);

  ark_hi_sys_event_adapter_t* _struct = GetStruct();
  ARK_WEB_CTOCPP_CHECK_PARAM(_struct,  0);

  ARK_WEB_CTOCPP_CHECK_FUNC_MEMBER(_struct, write7,  0);

  // Execute
  return _struct->write7(_struct,
      &eventName,
      type,
      key1,
      value1,
      key2,
      value2,
      key3,
      value3,
      key4,
      value4);
}

ARK_WEB_NO_SANITIZE
int ArkHiSysEventAdapterCToCpp::Write(const ArkWebString& eventName, uint32_t type,
  const ArkWebString key1, const int64_t value1, const ArkWebString key2, const int64_t value2,
  const ArkWebString key3, const int value3, const ArkWebString key4, const int value4,
  const ArkWebString key5, const int64_t value5, const ArkWebString key6, const int value6) {
  ARK_WEB_CTOCPP_DV_LOG("capi struct is %{public}ld", (long)this);

  ark_hi_sys_event_adapter_t* _struct = GetStruct();
  ARK_WEB_CTOCPP_CHECK_PARAM(_struct,  0);

  ARK_WEB_CTOCPP_CHECK_FUNC_MEMBER(_struct, write7,  0);

  // Execute
  return _struct->write8(_struct,
      &eventName,
      type,
      key1,
      value1,
      key2,
      value2,
      key3,
      value3,
      key4,
      value4,
      key5,
      value5,
      key6,
      value6);
}


ArkHiSysEventAdapterCToCpp::ArkHiSysEventAdapterCToCpp() {
}

ArkHiSysEventAdapterCToCpp::~ArkHiSysEventAdapterCToCpp() {
}

template<>
ArkWebBridgeType ArkWebCToCppRefCounted<ArkHiSysEventAdapterCToCpp, ArkHiSysEventAdapter, ark_hi_sys_event_adapter_t>
    ::kBridgeType = ARK_HI_SYS_EVENT_ADAPTER;

} // namespace OHOS::ArkWeb

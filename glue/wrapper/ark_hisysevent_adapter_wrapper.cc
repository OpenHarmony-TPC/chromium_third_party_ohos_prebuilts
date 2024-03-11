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

#include "ark_hisysevent_adapter_wrapper.h"

namespace OHOS::ArkWeb {

ArkHiSysEventAdapterWrapper::ArkHiSysEventAdapterWrapper(
    ArkWebRefPtr<ArkHiSysEventAdapter> ref)
    : ctocpp_(ref) {}

int ArkHiSysEventAdapterWrapper::Write(const std::string& eventName,
                                       ArkEventType type,
                                       const std::tuple<const std::string,
                                                        const std::string>& data) {
  ArkWebString ark_event_name = ArkWebStringClassToStruct(eventName);
  ArkWebString ark_key1 = ArkWebStringClassToStruct(std::get<0>(data));
  ArkWebString ark_value1 = ArkWebStringClassToStruct(std::get<1>(data));

  int result = ctocpp_->Write(ark_event_name, (uint32_t)type,
                              ark_key1, ark_value1);

  ArkWebStringStructRelease(ark_event_name);
  ArkWebStringStructRelease(ark_key1);
  ArkWebStringStructRelease(ark_value1);

  return result;
}

int ArkHiSysEventAdapterWrapper::Write(const std::string& eventName,
                                       ArkEventType type,
                                       const std::tuple<const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string>& data) {
  ArkWebString ark_event_name = ArkWebStringClassToStruct(eventName);
  ArkWebString ark_key1 = ArkWebStringClassToStruct(std::get<0>(data));
  ArkWebString ark_value1 = ArkWebStringClassToStruct(std::get<1>(data));
  ArkWebString ark_key2 = ArkWebStringClassToStruct(std::get<2>(data));
  ArkWebString ark_value2 = ArkWebStringClassToStruct(std::get<3>(data));

  int result = ctocpp_->Write(ark_event_name, (uint32_t)type,
                              ark_key1, ark_value1, ark_key2, ark_value2);

  ArkWebStringStructRelease(ark_event_name);
  ArkWebStringStructRelease(ark_key1);
  ArkWebStringStructRelease(ark_value1);
  ArkWebStringStructRelease(ark_key2);
  ArkWebStringStructRelease(ark_value2);

  return result;
}

int ArkHiSysEventAdapterWrapper::Write(const std::string& eventName,
                                       ArkEventType type,
                                       const std::tuple<const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string>& data) {
  ArkWebString ark_event_name = ArkWebStringClassToStruct(eventName);
  ArkWebString ark_key1 = ArkWebStringClassToStruct(std::get<0>(data));
  ArkWebString ark_value1 = ArkWebStringClassToStruct(std::get<1>(data));
  ArkWebString ark_key2 = ArkWebStringClassToStruct(std::get<2>(data));
  ArkWebString ark_value2 = ArkWebStringClassToStruct(std::get<3>(data));
  ArkWebString ark_key3 = ArkWebStringClassToStruct(std::get<4>(data));
  ArkWebString ark_value3 = ArkWebStringClassToStruct(std::get<5>(data));

  int result = ctocpp_->Write(ark_event_name, (uint32_t)type, ark_key1,
                              ark_value1, ark_key2, ark_value2,
                              ark_key3, ark_value3);

  ArkWebStringStructRelease(ark_event_name);
  ArkWebStringStructRelease(ark_key1);
  ArkWebStringStructRelease(ark_value1);
  ArkWebStringStructRelease(ark_key2);
  ArkWebStringStructRelease(ark_value2);
  ArkWebStringStructRelease(ark_key3);
  ArkWebStringStructRelease(ark_value3);

  return result;
}

int ArkHiSysEventAdapterWrapper::Write(
    const std::string& eventName,
    ArkEventType type,
    const std::tuple<const std::string,
                     const std::string,
                     const std::string,
                     const std::string,
                     const std::string,
                     const std::string,
                     const std::string,
                     const std::string>& data) {
  ArkWebString ark_event_name = ArkWebStringClassToStruct(eventName);
  ArkWebString ark_key1 = ArkWebStringClassToStruct(std::get<0>(data));
  ArkWebString ark_value1 = ArkWebStringClassToStruct(std::get<1>(data));
  ArkWebString ark_key2 = ArkWebStringClassToStruct(std::get<2>(data));
  ArkWebString ark_value2 = ArkWebStringClassToStruct(std::get<3>(data));
  ArkWebString ark_key3 = ArkWebStringClassToStruct(std::get<4>(data));
  ArkWebString ark_value3 = ArkWebStringClassToStruct(std::get<5>(data));
  ArkWebString ark_key4 = ArkWebStringClassToStruct(std::get<6>(data));
  ArkWebString ark_value4 = ArkWebStringClassToStruct(std::get<7>(data));

  int result = ctocpp_->Write(ark_event_name, (uint32_t)type, ark_key1,
                              ark_value1, ark_key2, ark_value2, ark_key3,
                              ark_value3, ark_key4, ark_value4);

  ArkWebStringStructRelease(ark_event_name);
  ArkWebStringStructRelease(ark_key1);
  ArkWebStringStructRelease(ark_value1);
  ArkWebStringStructRelease(ark_key2);
  ArkWebStringStructRelease(ark_value2);
  ArkWebStringStructRelease(ark_key3);
  ArkWebStringStructRelease(ark_value3);
  ArkWebStringStructRelease(ark_key4);
  ArkWebStringStructRelease(ark_value4);

  return result;
}

int ArkHiSysEventAdapterWrapper::Write(const std::string& eventName,
                                       ArkEventType type,
                                       const std::tuple<const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string>& data) {
  ArkWebString ark_event_name = ArkWebStringClassToStruct(eventName);
  ArkWebString ark_key1 = ArkWebStringClassToStruct(std::get<0>(data));
  ArkWebString ark_value1 = ArkWebStringClassToStruct(std::get<1>(data));
  ArkWebString ark_key2 = ArkWebStringClassToStruct(std::get<2>(data));
  ArkWebString ark_value2 = ArkWebStringClassToStruct(std::get<3>(data));
  ArkWebString ark_key3 = ArkWebStringClassToStruct(std::get<4>(data));
  ArkWebString ark_value3 = ArkWebStringClassToStruct(std::get<5>(data));
  ArkWebString ark_key4 = ArkWebStringClassToStruct(std::get<6>(data));
  ArkWebString ark_value4 = ArkWebStringClassToStruct(std::get<7>(data));
  ArkWebString ark_key5 = ArkWebStringClassToStruct(std::get<8>(data));
  ArkWebString ark_value5 = ArkWebStringClassToStruct(std::get<9>(data));

  int result = ctocpp_->Write(ark_event_name, (uint32_t)type, ark_key1,
                              ark_value1, ark_key2, ark_value2,
                              ark_key3, ark_value3, ark_key4,
                              ark_value4, ark_key5, ark_value5);

  ArkWebStringStructRelease(ark_event_name);
  ArkWebStringStructRelease(ark_key1);
  ArkWebStringStructRelease(ark_value1);
  ArkWebStringStructRelease(ark_key2);
  ArkWebStringStructRelease(ark_value2);
  ArkWebStringStructRelease(ark_key3);
  ArkWebStringStructRelease(ark_value3);
  ArkWebStringStructRelease(ark_key4);
  ArkWebStringStructRelease(ark_value4);
  ArkWebStringStructRelease(ark_key5);
  ArkWebStringStructRelease(ark_value5);

  return result;
}

int ArkHiSysEventAdapterWrapper::Write(const std::string& eventName,
                                       ArkEventType type,
                                       const std::tuple<const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string,
                                                        const std::string>& data) {
  ArkWebString ark_event_name = ArkWebStringClassToStruct(eventName);
  ArkWebString ark_key1 = ArkWebStringClassToStruct(std::get<0>(data));
  ArkWebString ark_value1 = ArkWebStringClassToStruct(std::get<1>(data));
  ArkWebString ark_key2 = ArkWebStringClassToStruct(std::get<2>(data));
  ArkWebString ark_value2 = ArkWebStringClassToStruct(std::get<3>(data));
  ArkWebString ark_key3 = ArkWebStringClassToStruct(std::get<4>(data));
  ArkWebString ark_value3 = ArkWebStringClassToStruct(std::get<5>(data));
  ArkWebString ark_key4 = ArkWebStringClassToStruct(std::get<6>(data));
  ArkWebString ark_value4 = ArkWebStringClassToStruct(std::get<7>(data));
  ArkWebString ark_key5 = ArkWebStringClassToStruct(std::get<8>(data));
  ArkWebString ark_value5 = ArkWebStringClassToStruct(std::get<9>(data));
  ArkWebString ark_key6 = ArkWebStringClassToStruct(std::get<10>(data));
  ArkWebString ark_value6 = ArkWebStringClassToStruct(std::get<11>(data));

  int result = ctocpp_->Write(ark_event_name, (uint32_t)type, ark_key1,
                              ark_value1, ark_key2, ark_value2,
                              ark_key3, ark_value3, ark_key4,
                              ark_value4, ark_key5, ark_value5,
                              ark_key6, ark_value6);

  ArkWebStringStructRelease(ark_event_name);
  ArkWebStringStructRelease(ark_key1);
  ArkWebStringStructRelease(ark_value1);
  ArkWebStringStructRelease(ark_key2);
  ArkWebStringStructRelease(ark_value2);
  ArkWebStringStructRelease(ark_key3);
  ArkWebStringStructRelease(ark_value3);
  ArkWebStringStructRelease(ark_key4);
  ArkWebStringStructRelease(ark_value4);
  ArkWebStringStructRelease(ark_key5);
  ArkWebStringStructRelease(ark_value5);
  ArkWebStringStructRelease(ark_key6);
  ArkWebStringStructRelease(ark_value6);

  return result;
}

int ArkHiSysEventAdapterWrapper::Write(
    const std::string& eventName,
    ArkEventType type,
    const std::tuple<const std::string,
                     const int64_t,
                     const std::string,
                     const int,
                     const std::string,
                     const std::vector<uint16_t>,
                     const std::string,
                     const int>& data) {
  ArkWebString ark_event_name = ArkWebStringClassToStruct(eventName);
  ArkWebString ark_key1 = ArkWebStringClassToStruct(std::get<0>(data));
  ArkWebString ark_key2 = ArkWebStringClassToStruct(std::get<2>(data));
  ArkWebString ark_key3 = ArkWebStringClassToStruct(std::get<4>(data));
  ArkWebString ark_key4 = ArkWebStringClassToStruct(std::get<6>(data));
  ArkWebUint16Vector ark_value3 =
      ArkWebBasicVectorClassToStruct<uint16_t, ArkWebUint16Vector>(
          std::get<5>(data));

  int result = ctocpp_->Write(
      ark_event_name, (uint32_t)type, ark_key1, std::get<1>(data), ark_key2,
      std::get<3>(data), ark_key3, ark_value3, ark_key4, std::get<7>(data));

  ArkWebStringStructRelease(ark_event_name);
  ArkWebStringStructRelease(ark_key1);
  ArkWebStringStructRelease(ark_key2);
  ArkWebStringStructRelease(ark_key3);
  ArkWebStringStructRelease(ark_key4);
  ArkWebBasicVectorStructRelease(ark_value3);

  return result;
}

int ArkHiSysEventAdapterWrapper::Write(
    const std::string& eventName,
    ArkEventType type,
    const std::tuple<const std::string,
                     const int64_t,
                     const std::string,
                     const int64_t,
                     const std::string,
                     const int,
                     const std::string,
                     const int,
                     const std::string,
                     const int64_t,
                     const std::string,
                     const int>& data) {
  ArkWebString ark_event_name = ArkWebStringClassToStruct(eventName);
  ArkWebString ark_key1 = ArkWebStringClassToStruct(std::get<0>(data));
  ArkWebString ark_key2 = ArkWebStringClassToStruct(std::get<2>(data));
  ArkWebString ark_key3 = ArkWebStringClassToStruct(std::get<4>(data));
  ArkWebString ark_key4 = ArkWebStringClassToStruct(std::get<6>(data));
  ArkWebString ark_key5 = ArkWebStringClassToStruct(std::get<8>(data));
  ArkWebString ark_key6 = ArkWebStringClassToStruct(std::get<10>(data));

  int result = ctocpp_->Write(
      ark_event_name, (uint32_t)type, ark_key1, std::get<1>(data), ark_key2,
      std::get<3>(data), ark_key3, std::get<5>(data), ark_key4, std::get<7>(data),
      ark_key5, std::get<9>(data), ark_key6, std::get<11>(data));

  ArkWebStringStructRelease(ark_event_name);
  ArkWebStringStructRelease(ark_key1);
  ArkWebStringStructRelease(ark_key2);
  ArkWebStringStructRelease(ark_key3);
  ArkWebStringStructRelease(ark_key4);
  ArkWebStringStructRelease(ark_key5);
  ArkWebStringStructRelease(ark_key6);

  return result;
}
}  // namespace OHOS::ArkWeb

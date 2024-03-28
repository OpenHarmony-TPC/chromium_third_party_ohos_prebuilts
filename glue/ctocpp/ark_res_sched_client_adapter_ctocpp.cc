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

#include "ctocpp/ark_res_sched_client_adapter_ctocpp.h"
#include "ctocpp/ark_web_ctocpp_macros.h"
#include "include/ark_lib_nweb_ohos_adapter_so_handler.h"

static ark_res_sched_client_adapter_report_key_thread func_report_key_thread =
    nullptr;
static ark_res_sched_client_adapter_report_window_status
    func_report_window_status = nullptr;
static ark_res_sched_client_adapter_report_scene func_report_scene = nullptr;
static ark_res_sched_client_adapter_report_audio_data func_report_audio_data =
    nullptr;
static ark_res_sched_client_adapter_report_window_id func_report_window_id =
    nullptr;
static ark_res_sched_client_adapter_report_nweb_init func_report_nweb_init =
    nullptr;
static ark_res_sched_client_adapter_report_render_process_status func_report_render_process_status =
    nullptr;
static ark_res_sched_client_adapter_report_screen_capture func_report_screen_capture =
    nullptr;
static ark_res_sched_client_adapter_report_video_playing func_report_video_playing =
    nullptr;

namespace OHOS::ArkWeb {

ARK_WEB_NO_SANITIZE
bool ArkResSchedClientAdapter::ReportKeyThread(int32_t statusAdapter,
                                               pid_t pid,
                                               pid_t tid,
                                               int32_t roleAdapter) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_report_key_thread,
          "ark_res_sched_client_adapter_report_key_thread_static")) {
    return false;
  }

  return func_report_key_thread(statusAdapter, pid, tid, roleAdapter);
}

ARK_WEB_NO_SANITIZE
bool ArkResSchedClientAdapter::ReportWindowStatus(int32_t statusAdapter,
                                                  pid_t pid,
                                                  uint32_t windowId,
                                                  int32_t nwebId) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_report_window_status,
          "ark_res_sched_client_adapter_report_window_status_static")) {
    return false;
  }

  return func_report_window_status(statusAdapter, pid, windowId, nwebId);
}

ARK_WEB_NO_SANITIZE
bool ArkResSchedClientAdapter::ReportScene(int32_t statusAdapter,
                                           int32_t sceneAdapter,
                                           int32_t nwebId) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(func_report_scene,
                        "ark_res_sched_client_adapter_report_scene_static")) {
    return false;
  }

  return func_report_scene(statusAdapter, sceneAdapter, nwebId);
}

ARK_WEB_NO_SANITIZE
bool ArkResSchedClientAdapter::ReportAudioData(int32_t statusAdapter,
                                               pid_t pid,
                                               pid_t tid) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_report_audio_data,
          "ark_res_sched_client_adapter_report_audio_data_static")) {
    return false;
  }

  return func_report_audio_data(statusAdapter, pid, tid);
}

ARK_WEB_NO_SANITIZE
void ArkResSchedClientAdapter::ReportWindowId(int32_t windowId,
                                              int32_t nwebId) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_report_window_id,
          "ark_res_sched_client_adapter_report_window_id_static")) {
    return;
  }

  return func_report_window_id(windowId, nwebId);
}

ARK_WEB_NO_SANITIZE
void ArkResSchedClientAdapter::ReportNWebInit(int32_t statusAdapter,
                                              int32_t nweb_id) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_report_nweb_init,
          "ark_res_sched_client_adapter_report_nweb_init_static")) {
    return;
  }

  func_report_nweb_init(statusAdapter, nweb_id);
}

ARK_WEB_NO_SANITIZE
void ArkResSchedClientAdapter::ReportRenderProcessStatus(int32_t statusAdapter,
                                              pid_t pid) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_report_render_process_status,
          "ark_res_sched_client_adapter_report_render_process_status_static")) {
    return;
  }

  func_report_render_process_status(statusAdapter, pid);
}

bool ArkResSchedClientAdapter::ReportScreenCapture(int32_t statusAdapter,
                                               pid_t pid) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_report_screen_capture,
          "ark_res_sched_client_adapter_report_screen_capture_static")) {
    return false;
  }

  return func_report_screen_capture(statusAdapter, pid);
}

ARK_WEB_NO_SANITIZE
bool ArkResSchedClientAdapter::ReportVideoPlaying(int32_t statusAdapter,
                                               pid_t pid) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_report_video_playing,
          "ark_res_sched_client_adapter_report_video_playing_static")) {
    return false;
  }

  return func_report_video_playing(statusAdapter, pid);
}

ArkResSchedClientAdapterCToCpp::ArkResSchedClientAdapterCToCpp() {}

ArkResSchedClientAdapterCToCpp::~ArkResSchedClientAdapterCToCpp() {}

template <>
ArkWebBridgeType
    ArkWebCToCppRefCounted<ArkResSchedClientAdapterCToCpp,
                           ArkResSchedClientAdapter,
                           ark_res_sched_client_adapter_t>::kBridgeType =
        ARK_RES_SCHED_CLIENT_ADAPTER;

}  // namespace OHOS::ArkWeb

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

#include "ohos_adapter/ctocpp/ark_res_sched_client_adapter_ctocpp.h"
#include "base/ctocpp/ark_web_ctocpp_macros.h"
#include "include/ark_lib_nweb_ohos_adapter_so_handler.h"

using ArkResSchedReportKeyThreadFunc = bool(*)(int32_t, pid_t, pid_t, int32_t);
using ArkResSchedReportWindowStatus = bool(*)(int32_t, pid_t, uint32_t, int32_t);
using ArkResSchedReportScene = bool(*)(int32_t, int32_t, int32_t);
using ArkResSchedReportAudioData = bool(*)(int32_t, pid_t, pid_t);
using ArkResSchedReportWindowId = void (*)(int32_t, int32_t);
using ArkResSchedReportNwebInit = void (*)(int32_t, int32_t);
using ArkResSchedReportRenderProcessStatus = void (*)(int32_t, pid_t);
using ArkResSchedReportScreenCapture = bool (*)(int32_t, pid_t);
using ArkResSchedReportVideoPlaying = bool (*)(int32_t, pid_t);
using ArkResSchedReportProcessInUse = void (*)(pid_t);
using ArkResSchedReportSiteIsolationMode = void (*)(bool);

static ArkResSchedReportKeyThreadFunc func_report_key_thread = nullptr;
static ArkResSchedReportWindowStatus func_report_window_status = nullptr;
static ArkResSchedReportScene func_report_scene = nullptr;
static ArkResSchedReportAudioData func_report_audio_data = nullptr;
static ArkResSchedReportWindowId func_report_window_id = nullptr;
static ArkResSchedReportNwebInit func_report_nweb_init = nullptr;
static ArkResSchedReportRenderProcessStatus func_report_render_process_status = nullptr;
static ArkResSchedReportScreenCapture func_report_screen_capture = nullptr;
static ArkResSchedReportVideoPlaying func_report_video_playing = nullptr;
static ArkResSchedReportProcessInUse func_report_process_in_use = nullptr;
static ArkResSchedReportSiteIsolationMode func_report_site_isolation_mode = nullptr;

namespace OHOS::ArkWeb {

ARK_WEB_NO_SANITIZE
bool ArkResSchedClientAdapter::ReportKeyThread(int32_t statusAdapter, pid_t pid,
                                               pid_t tid, int32_t roleAdapter) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_report_key_thread,
          "ark_res_sched_client_adapter_report_key_thread_static")) {
    ARK_WEB_CTOCPP_ERROR_LOG("cannot find symbol ReportKeyThread");
    return false;
  }

  return func_report_key_thread(statusAdapter, pid, tid, roleAdapter);
}

ARK_WEB_NO_SANITIZE
bool ArkResSchedClientAdapter::ReportWindowStatus(int32_t statusAdapter,
                                                  pid_t pid, uint32_t windowId,
                                                  int32_t nwebId) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_report_window_status,
          "ark_res_sched_client_adapter_report_window_status_static")) {
    ARK_WEB_CTOCPP_ERROR_LOG("cannot find symbol ReportWindowStatus");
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
    ARK_WEB_CTOCPP_ERROR_LOG("cannot find symbol ReportScene");
    return false;
  }

  return func_report_scene(statusAdapter, sceneAdapter, nwebId);
}

ARK_WEB_NO_SANITIZE
bool ArkResSchedClientAdapter::ReportAudioData(int32_t statusAdapter, pid_t pid,
                                               pid_t tid) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_report_audio_data,
          "ark_res_sched_client_adapter_report_audio_data_static")) {
    ARK_WEB_CTOCPP_ERROR_LOG("cannot find symbol ReportAudioData");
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
    ARK_WEB_CTOCPP_ERROR_LOG("cannot find symbol ReportWindowId");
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
    ARK_WEB_CTOCPP_ERROR_LOG("cannot find symbol ReportNWebInit");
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
    ARK_WEB_CTOCPP_ERROR_LOG("cannot find symbol ReportRenderProcessStatus");
    return;
  }

  func_report_render_process_status(statusAdapter, pid);
}

ARK_WEB_NO_SANITIZE
bool ArkResSchedClientAdapter::ReportScreenCapture(int32_t statusAdapter,
                                               pid_t pid) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_report_screen_capture,
          "ark_res_sched_client_adapter_report_screen_capture_static")) {
    ARK_WEB_CTOCPP_ERROR_LOG("cannot find symbol ReportScreenCapture");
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
    ARK_WEB_CTOCPP_ERROR_LOG("cannot find symbol ReportVideoPlaying");
    return false;
  }

  return func_report_video_playing(statusAdapter, pid);
}

ARK_WEB_NO_SANITIZE
void ArkResSchedClientAdapter::ReportProcessInUse(pid_t pid) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_report_process_in_use,
          "ark_res_sched_client_adapter_report_process_in_use_static")) {
    ARK_WEB_CTOCPP_ERROR_LOG("cannot find symbol ReportProcessInUse");
    return;
  }

  func_report_process_in_use(pid);
}

ARK_WEB_NO_SANITIZE
void ArkResSchedClientAdapter::ReportSiteIsolationMode(bool mode) {
  ARK_WEB_CTOCPP_DV_LOG();

  if (!OpenAndSymIfNeed(
          func_report_site_isolation_mode,
          "ark_res_sched_client_adapter_report_site_isolation_mode_static")) {
    ARK_WEB_CTOCPP_ERROR_LOG("cannot find symbol ReportSiteIsolationMode");
    return;
  }

  func_report_site_isolation_mode(mode);
}

ArkResSchedClientAdapterCToCpp::ArkResSchedClientAdapterCToCpp() {
}

ArkResSchedClientAdapterCToCpp::~ArkResSchedClientAdapterCToCpp() {
}

template <>
ArkWebBridgeType ArkWebCToCppRefCounted<
    ArkResSchedClientAdapterCToCpp, ArkResSchedClientAdapter,
    ark_res_sched_client_adapter_t>::kBridgeType = ARK_RES_SCHED_CLIENT_ADAPTER;

}  // namespace OHOS::ArkWeb

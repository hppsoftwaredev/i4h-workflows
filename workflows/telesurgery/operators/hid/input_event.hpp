/*
 * SPDX-FileCopyrightText: Copyright (c) 2025 NVIDIA CORPORATION & AFFILIATES. All rights reserved.
 * SPDX-License-Identifier: Apache-2.0
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#pragma once

#include "hid.hpp"

namespace holoscan::ops {

struct InputEvent
{
    HIDDeviceType device_type;
    std::string device_name;
    int event_type;
    int number;
    int value;
    uint64_t hid_capture_timestamp;
    uint64_t hid_publish_timestamp;
    uint64_t hid_receive_timestamp;
    uint64_t hid_to_sim_timestamp;
    uint64_t hid_process_timestamp;
    uint16_t message_id;
};

}  // namespace holoscan::ops

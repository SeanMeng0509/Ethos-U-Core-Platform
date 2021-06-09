#
# Copyright (c) 2021 Arm Limited. All rights reserved.
#
# SPDX-License-Identifier: Apache-2.0
#
# Licensed under the Apache License, Version 2.0 (the License); you may
# not use this file except in compliance with the License.
# You may obtain a copy of the License at
#
# www.apache.org/licenses/LICENSE-2.0
#
# Unless required by applicable law or agreed to in writing, software
# distributed under the License is distributed on an AS IS BASIS, WITHOUT
# WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# See the License for the specific language governing permissions and
# limitations under the License.
#

set(BAREMETAL_PATH "" CACHE PATH "Path to input, output and network for baremetal")

if (IS_DIRECTORY ${BAREMETAL_PATH})
  ethosu_add_executable_test(baremetal_custom PRIVATE
    SOURCES main.cpp
    LIBRARIES ethosu_monitor)
  target_include_directories(baremetal_custom PRIVATE ${BAREMETAL_PATH})
endif()

ethosu_add_executable_test(baremetal_keyword_cnn PRIVATE
    SOURCES main.cpp
    LIBRARIES ethosu_monitor)
target_include_directories(baremetal_keyword_cnn PRIVATE models/keyword_spotting_cnn_small_int8)

ethosu_add_executable_test(baremetal_keyword_dnn PRIVATE
    SOURCES main.cpp
    LIBRARIES ethosu_monitor)
target_include_directories(baremetal_keyword_dnn PRIVATE models/keyword_spotting_dnn_medium_int8)

ethosu_add_executable_test(baremetal_keyword_ds_dnn PRIVATE
    SOURCES main.cpp
    LIBRARIES ethosu_monitor)
target_include_directories(baremetal_keyword_ds_dnn PRIVATE models/keyword_spotting_ds_dnn_large_clustered_int8)

/*
 * Copyright (c) 2021 Arm Limited. All rights reserved.
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Licensed under the Apache License, Version 2.0 (the License); you may
 * not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an AS IS BASIS, WITHOUT
 * WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

/******************************************************************************************************************
 * Model: keyword_spotting_dnn_medium_int8
 * Source: https://github.com/ARM-software/ML-zoo/tree/master/models/keyword_spotting/dnn_medium/tflite_int8
 * Hexdump: python3 -c 'import numpy;i=numpy.load("output.npy");i.tofile("output.bin");' && xxd -i output.bin > output.h
 ******************************************************************************************************************/

unsigned char expectedOutputData[48] __attribute__((aligned(16), section("expected_output_data_sec"))) = {
    0x00, 0x00, 0xa0, 0x3e, 0x00, 0x00, 0x88, 0x3d, 0x00, 0x00, 0x30, 0x3d, 0x00, 0x00, 0x30, 0x3d,
    0x00, 0x00, 0x88, 0x3d, 0x00, 0x00, 0x88, 0x3d, 0x00, 0x00, 0x88, 0x3d, 0x00, 0x00, 0x88, 0x3d,
    0x00, 0x00, 0x88, 0x3d, 0x00, 0x00, 0x30, 0x3d, 0x00, 0x00, 0xc8, 0x3d, 0x00, 0x00, 0x88, 0x3d};
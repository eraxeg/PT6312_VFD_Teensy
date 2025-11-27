/* PT6312 is an Arduino library for the PT6312 family of Vacuum Fluorescent Display controllers.
 * Copyright (C) 2022 Ysard - <ysard@users.noreply.github.com>
 *
 * Based on the work of 2017 Istrate Liviu - <istrateliviu24@yahoo.com>
 * Itself inspired by http://www.instructables.com/id/A-DVD-Player-Hack/
 * Also inspired from https://os.mbed.com/users/wim/code/mbed_PT6312/
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */
#ifndef FONT_H
#define FONT_H

#include "PT6312.h"
// Segment numbering for Pioneer CDJ100s VFD
//         1
//     ---------
//    |\   |   /|
//  5 | x  3  4 | 2
//    |  \ | /  |
//    --6--x--6--
//    |   /|\   |
// 10 | 8  10 9  | 7
//    | /  |  \ |
//     ---------
//         11
//

// 7, 1
// 2, 5
// 5, x
// 6, 3
// 4, 4
// 3, 2
// 16, 6
// 9, x
// 1, 6
// 14, 10
// 13, 8
// 6, 10
// 12, 9
// 15, 7
// 11, 11
// ASCII codes starting to 0x20 offset (space character)
#define VFD_COLON_SYMBOL_BIT    10
// Remapped FONT for your new wiring (assumptions noted above).
// Byte order: {bits16..9, bits8..1} with LSB of first byte = seg9, LSB of second byte = seg1
// Corrected remapped FONT using your mapping + physical simplifications.
// Byte format: {bits15..8, bits7..0} (LSB of low byte = BIT0 = SEG1)
const uint8_t FONT[65][2] = {
    {0b00000000, 0b00000000}, //
    {0b00000000, 0b00000000}, // !
    {0b00000000, 0b00000000}, // "
    {0b00000000, 0b00000000}, // #
    {0b00000100, 0b01110101}, // $
    {0b00000000, 0b00000000}, // %
    {0b00000000, 0b00000000}, // &
    {0b00000000, 0b00000000}, // '
    {0b00000001, 0b00001000}, // (
    {0b00000000, 0b10000000}, // )
    {0b00000001, 0b10101100}, // *
    {0b00000000, 0b00100100}, // +
    {0b00000000, 0b00000000}, // ,
    {0b00000000, 0b00100000}, // -
    {0b00000000, 0b00000000}, // .
    {0b00000000, 0b10001000}, // /
    {0b00000110, 0b11011011}, // 0
    {0b00000000, 0b01001010}, // 1
    {0b00000110, 0b00100011}, // 2
    {0b00000100, 0b01100011}, // 3
    {0b00000000, 0b01110010}, // 4
    {0b00000100, 0b01110001}, // 5
    {0b00000110, 0b01110001}, // 6
    {0b00000000, 0b10001001}, // 7
    {0b00000110, 0b01110011}, // 8
    {0b00000100, 0b01110011}, // 9
    {0b00000000, 0b00000000}, // :
    {0b00000000, 0b00000000}, // ;
    {0b00000001, 0b00001000}, // <
    {0b00000100, 0b00100000}, // =
    {0b00000000, 0b10000000}, // >
    {0b00000000, 0b00000000}, // ?
    {0b00000000, 0b00000000}, // @
    {0b00000010, 0b01110011}, // A
    {0b00000100, 0b01100111}, // B
    {0b00000110, 0b00010001}, // C
    {0b00000100, 0b01000111}, // D
    {0b00000110, 0b00110001}, // E
    {0b00000010, 0b00110001}, // F
    {0b00000110, 0b01110001}, // G
    {0b00000010, 0b01110010}, // H
    {0b00000000, 0b00000100}, // I
    {0b00000110, 0b01000010}, // J
    {0b00000011, 0b00111000}, // K
    {0b00000110, 0b00010000}, // L
    {0b00000010, 0b01011010}, // M
    {0b00000011, 0b01010010}, // N
    {0b00000110, 0b01010011}, // O
    {0b00000010, 0b00110011}, // P
    {0b00000111, 0b01010011}, // Q
    {0b00000011, 0b00110011}, // R
    {0b00000100, 0b01110001}, // S
    {0b00000000, 0b00000101}, // T
    {0b00000110, 0b01010010}, // U
    {0b00000010, 0b10011000}, // V
    {0b00000011, 0b11010010}, // W
    {0b00000001, 0b10001000}, // X
    {0b00000000, 0b10001000}, // Y
    {0b00000100, 0b10001001}, // Z
    {0b00000110, 0b00010001}, // [
    {0b00000001, 0b00000000}, // \b
    {0b00000100, 0b01000011}, // ]
    {0b00000000, 0b00000000}, // ^
    {0b00000100, 0b00000000}, // _
    {0b00000000, 0b00110011}, // `
};// Shortcuts refering to the indexes in the table ICONS_FONT
#define ICON_COLON_1      0
#define ICON_COLON_2      1

// LSB: grid number starting from 0
// MSB: segment number starting from 0
const uint8_t ICONS_FONT[] = {
    0b10010011, // Index 0:  Grid 3; 9;  Colon
    0b00010101, // Index 13: Grid 5; 9;  Colon
};

#endif

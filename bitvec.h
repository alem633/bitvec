#ifndef BITVEC_H
#define BITVEC_H

/* 
 * Treats a uint8_t buffer as a bit-addressable array.
 * Bits are numbered LSB-first within bytes:
 *   bit 0 = LSB of byte 0 (mask 0x01)
 *   bit 7 = MSB of byte 0 (mask 0x80)
 *   bit 8 = LSB of byte 1, etc.
 */

/************************************************************************************************
 * Critical Note: Boolean logic functions NEVER modify the buffer. Use set_bit() for mutations. *
 ************************************************************************************************/

#include <stdbool.h>
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

typedef struct {
  size_t bit_pos;
  size_t byte_num;
  size_t bit_offset;
}bit_info_t;

/* ANDs the bit_pos' position bit and returns the result */
bool and_bit(const uint8_t *buffer, size_t bit_pos, bool value);

/* Returns the bit_pos' position bit value */
bool get_bit(const uint8_t *buffer, size_t bit_pos);

/* NANDs the bit_pos' position bit and returns the result */
bool nand_bit(const uint8_t *buffer, size_t bit_pos, bool value);

/* NORs the bit_pos' position bit and returns the result */
bool nor_bit(const uint8_t *buffer, size_t bit_pos, bool value);

/* ORs the bit_pos' position bit and returns the result */
bool or_bit(const uint8_t *buffer, size_t bit_pos, bool value);

/* Sets the bit_pos' position bit to boolean var value */
void set_bit(uint8_t *buffer, size_t bit_pos, bool value);

/* XNORs the bit_pos' position bit and returns the result */
bool xnor_bit(const uint8_t *buffer, size_t bit_pos, bool value);

/* XORs the bit_pos' position bit and returns the result */
bool xor_bit(const uint8_t *buffer, size_t bit_pos, bool value);

#endif

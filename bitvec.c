#include "bitvec.h"

/* Computes the exact bit position */
static void bit_init(bit_info_t *bit);

bool and_bit(const uint8_t *buffer, size_t bit_pos, bool value) {
  bit_info_t bit = {.bit_pos = bit_pos};
  bit_init(&bit);

  bool buffer_bit = (buffer[bit.byte_num] >> bit.bit_offset) & 1;

  return buffer_bit & value;
}

bool get_bit(const uint8_t *buffer, size_t bit_pos) {
  bit_info_t bit = {.bit_pos = bit_pos};
  bit_init(&bit);

  return (buffer[bit.byte_num] >> bit.bit_offset) & 1;
}

bool nand_bit(const uint8_t *buffer, size_t bit_pos, bool value) {
  return !(and_bit(buffer, bit_pos, value));
}

bool or_bit(const uint8_t *buffer, size_t bit_pos, bool value) {
  bit_info_t bit = {.bit_pos = bit_pos};
  bit_init(&bit);

  bool buffer_bit = (buffer[bit.byte_num] >> bit.bit_offset) & 1;

  return buffer_bit | value;
}

bool nor_bit(const uint8_t *buffer, size_t bit_pos, bool value) {
  return !(or_bit(buffer, bit_pos, value));
}

void set_bit(uint8_t *buffer, size_t bit_pos, bool value) {
  bit_info_t bit = {.bit_pos = bit_pos};
  bit_init(&bit);

  if (value == 1)
    buffer[bit.byte_num] |=  (1<<bit.bit_offset);
  else
    buffer[bit.byte_num] &= ~(1<<bit.bit_offset);
}

bool xnor_bit(const uint8_t *buffer, size_t bit_pos, bool value) {
  return !(xor_bit(buffer, bit_pos, value));
}

bool xor_bit(const uint8_t *buffer, size_t bit_pos, bool value) {
  bit_info_t bit = {.bit_pos = bit_pos};
  bit_init(&bit);

  bool buffer_bit = (buffer[bit.byte_num] >> bit.bit_offset) & 1;

  return buffer_bit ^ value;
}

static void bit_init(bit_info_t *bit) {
  bit->byte_num   = bit->bit_pos >> 3;
  bit->bit_offset = bit->bit_pos & 7;
}

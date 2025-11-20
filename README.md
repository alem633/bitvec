# Bit Vector Library

C library for bit-level operations on byte buffers (`uint8_t[]`). Bits are numbered LSB-first within bytes:

Bit 0 = LSB of byte 0 (0x01)
Bit 7 = MSB of byte 0 (0x80)
Bit 8 = LSB of byte 1, etc.

## Functions

> [!IMPORTANT]
> Boolean logic functions (and_bit, or_bit, etc.) NEVER modify the buffer. Use set_bit() for mutations. 

```c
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
```

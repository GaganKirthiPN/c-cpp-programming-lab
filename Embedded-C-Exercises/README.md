# Embedded C Exercises

These exercises begin as host-side simulations; they do not directly access physical MCU registers.

1. **Register simulator:** represent a 32-bit register with `uint32_t`; implement set/clear/read masks.
2. **Sensor packet parser:** parse a byte array with start marker, length, payload and checksum.
3. **Fixed-size event queue:** define full/empty behaviour and test wraparound.
4. **Finite-state machine:** implement explicit states and transitions.
5. **Timeout helper:** model elapsed time using wrap-safe unsigned arithmetic and document assumptions.

When porting to hardware, use vendor-defined register access and verify the reference manual.

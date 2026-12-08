# Circular Buffer Exercise

Implement a fixed-capacity byte ring buffer.

Required operations:
- Initialise/reset.
- Push one byte; report full condition.
- Pop one byte; report empty condition.
- Query size and available capacity.
- Test wraparound.

Test empty pop, fill to capacity, push when full, wraparound after pop/push, and reset. Document whether one slot is reserved to distinguish full from empty or a separate count is maintained.

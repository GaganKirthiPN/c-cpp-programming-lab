# Coding Standards

## Naming and structure

- Use descriptive names; avoid unexplained single-letter names outside short loops.
- Keep functions focused and small.
- Put reusable declarations in headers and definitions in source files.
- Use include guards or `#pragma once` consistently in a project.
- Keep formatting consistent.

## Correctness and safety

- Initialise variables.
- Check input and library return values.
- Validate indices and lengths before access.
- Check allocation results and release owned memory exactly once.
- Avoid returning pointers to local automatic objects.
- Use `const` where it accurately expresses read-only access.
- Use fixed-width integer types when exact widths matter.
- Do not assume struct packing or bit-field layout for wire protocols.

## Embedded-oriented practices

- Prefer bounded buffers and explicit capacity.
- Make timeout and error behaviour visible in APIs.
- Document concurrency assumptions.
- `volatile` does not provide atomicity, mutual exclusion or general memory ordering.
- Confirm register definitions and access rules from the target vendor reference manual.

## Compiler discipline

Enable warnings. Understand each warning and fix its cause. Do not use warning suppression as a substitute for understanding.

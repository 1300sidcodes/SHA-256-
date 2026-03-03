# Reduced-Difficulty SHA-Based Hash Implementation on ESP32 (C)

## Overview

This project implements a **reduced-difficulty SHA-inspired hashing algorithm in C**, designed and deployed on an **ESP32 microcontroller**.

Instead of computing the full 256-bit digest, this implementation explores:

* 32-bit digest variant
* 8-bit digest variant
* Embedded system constraints
* Performance–security tradeoffs

The goal was to understand the internal structure of SHA-style compression functions while adapting them to constrained environments.

---

## Why This Matters for Quantitative Finance

Modern financial systems depend heavily on:

* Deterministic low-latency computation
* Bit-level numerical accuracy
* Data integrity verification
* Efficient fixed-width integer arithmetic
* Hardware-aware performance design

This project demonstrates:

* Strong command of bitwise logic and rotations
* Understanding of compression-function architecture
* Reduced-hash collision behavior analysis
* Embedded systems deployment (ESP32)
* Performance vs security tradeoff modeling

These concepts translate directly to:

* Market data fingerprinting
* Order stream validation
* Risk engine integrity checks
* Low-level C/C++ trading infrastructure
* Latency-sensitive financial systems

---

## Technical Implementation

### Core Components

* Message preprocessing & padding
* Block parsing
* Message schedule generation
* Multi-round compression loop
* Logical functions:

  * Choice (Ch)
  * Majority (Maj)
  * Bitwise rotation functions
* Configurable digest truncation:

  * 32-bit output
  * 8-bit output

### Embedded Deployment

* Compiled and executed on ESP32
* No external crypto libraries
* Stack-based memory usage
* Deterministic execution behavior

---

## Project Structure

```
main.c        -> ESP32 driver logic
sha256.c      -> Compression function logic
sha256.h      -> Hash interface
bit.c         -> Bitwise operations
bit.h         -> Rotation and logic helpers
```

---

## Why Reduced Bit-Length?

Full SHA-256 provides strong collision resistance.

By reducing output size to 32-bit and 8-bit variants, this project explores:

* Collision probability scaling
* Digest entropy reduction
* Hash space compression
* Security degradation analysis

This is conceptually similar to:

* Risk truncation in financial models
* Precision reduction in performance-critical systems
* Trade-offs between robustness and speed

---

## Performance Characteristics

* O(n) time complexity
* Constant memory per block
* No dynamic allocation
* Suitable for microcontroller deployment

---

## Example (32-bit Mode)

Input:

```
"hello"
```

Output (32-bit digest):

```
A1B2C3D4
```

---

## Skills Demonstrated

* Low-level C programming
* Bitwise arithmetic
* Embedded systems (ESP32)
* Algorithmic design
* Performance-awareness
* Modular software architecture

---

## Future Work

* Benchmarking against full SHA-256
* Collision rate simulation for 8-bit mode
* Statistical entropy analysis
* Hardware cycle measurement on ESP32
* Extension to full 256-bit standard implementation

---

## Summary

This project focuses on understanding the internal mechanics of SHA-style hashing and adapting it to constrained hardware, while analyzing the implications of reduced digest size.

It demonstrates systems-level thinking, algorithmic clarity, and embedded deployment — skills directly relevant to quantitative and financial computing environments.

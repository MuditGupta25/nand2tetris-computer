# Nand2Tetris — 16-Bit Hack Computer

A bottom-up hardware implementation of the **16-bit Hack computer** from [Nand2Tetris](https://www.nand2tetris.org/) (*The Elements of Computing Systems*), spanning basic logic gates and C gate models through sequential memory, Hack assembly, and a complete CPU + Memory + ROM computer system (**Projects 1–5**).

## Architecture Overview

```text
                pc (15-bit)
        ┌────────────────────────┐
        ▼                        │
   ┌─────────┐             ┌───────────┐    outM (16-bit)    ┌──────────┐
   │ ROM32K  │─instruction─►    CPU    ├────────────────────►│          │
   │         │  (16-bit)   │           ├───writeM (1-bit)───►│  Memory  │
   └─────────┘             │           ├─addressM (15-bit)─-►│  RAM16K  │
                           │           │◄───inM (16-bit)─────┤  Screen  │
                           └─────▲─────┘                     │ Keyboard │
                                 │                           └──────────┘
                               reset
```

The `CPU` fetches one 16-bit instruction per clock tick from `ROM32K`, executes arithmetic/logic operations through the `ALU`, reads or writes memory-mapped `RAM16K` / `Screen` / `Keyboard` via `Memory.hdl`, and advances or jumps via the Program Counter (`PC`).

## Repository Contents

| Folder | Focus | Files Included |
| :--- | :--- | :--- |
| **`project1/`** | Combinational Logic & Gate Models | **HDL (13):** `Not.hdl`, `And.hdl`, `Or.hdl`, `Xor.hdl`, `Nor.hdl`, `Mux.hdl`, `DMux.hdl`, `Mux16.hdl`, `Mux4Way16.hdl`, `Mux8Way16.hdl`, `DMux4Way.hdl`, `DMux8Way.hdl`, `Or8Way.hdl`<br>**C (7):** `Not.c`, `And.c`, `Or.c`, `Xor.c`, `Nor.c`, `Mux.c`, `DMux.c` |
| **`project2/`** | Binary Arithmetic & ALU | `HalfAdder.hdl`, `FullAdder.hdl`, `Add16.hdl`, `Inc16.hdl`, `Dec16.hdl`, `ALU.hdl` |
| **`project3/`** | Sequential Logic & Memory | `Bit.hdl`, `Register.hdl`, `Ram8.hdl`, `Ram64.hdl`, `Ram512.hdl`, `Ram4K.hdl`, `Ram16K.hdl`, `PC.hdl` |
| **`project4/`** | Hack Assembly Language | `Mult.asm` (computes `R2 = R0 * R1` via repeated addition) |
| **`project5/`** | Computer Architecture | `Memory.hdl`, `CPU.hdl`, `Computer.hdl` |

## Directory Structure

```text
.
├── project1/   # Basic & multi-bit/multi-way logic gates (.hdl + C implementations)
├── project2/   # Adders, incrementer, decrementer (Dec16), and 16-bit ALU
├── project3/   # 1-bit register, 16-bit register, RAM8–RAM16K, and Program Counter
├── project4/   # Hack assembly program (Mult.asm)
└── project5/   # Memory map, Hack CPU, and top-level Computer
```

## Key Highlights

* **Project 1 — Gates in HDL & C:** Built core gates in both Nand2Tetris HDL and C alongside multi-bit/multi-way multiplexers and demultiplexers (`Mux16`, `Mux4Way16`, `Mux8Way16`, `DMux4Way`, `DMux8Way`, `Or8Way`).
* **Project 2 — Arithmetic & ALU:** Layered `HalfAdder` → `FullAdder` → `Add16` / `Inc16` (plus a custom `Dec16.hdl`) into the 16-bit Hack `ALU` with `zr` and `ng` status flags.
* **Project 3 — Hierarchical Memory & PC:** Constructed `Bit` → `Register` → `Ram8` → `Ram64` → `Ram512` → `Ram4K` → `Ram16K` and a `PC` supporting `reset`, `load`, and `inc` priority.
* **Project 4 — Assembly (`Mult.asm`):** Implemented integer multiplication in Hack assembly using registers and conditional looping.
* **Project 5 — Full Computer System:**
  * **`Memory.hdl`:** Decodes `address[14]` and `address[13]` to route `RAM16K` (`0–16383`), `Screen` (`16384–24575`), and read-only `Keyboard` (`24576`).
  * **`CPU.hdl`:** Decodes A- and C-instructions (`instruction[15]`), protects `DRegister`, `writeM`, and `PC` jumps from A-instructions, connects the `ALU`, and handles all jump conditions (`ng`, `zr`, and positive).
  * **`Computer.hdl`:** Connects `ROM32K`, `CPU`, and `Memory` with a single external `reset` input.

## How to Run the Chips

Test scripts (`.tst` / `.cmp`) are not stored in this repo. To simulate any chip or assembly file, use the official [Nand2Tetris software suite](https://www.nand2tetris.org/software):

1. Place the corresponding `.hdl` or `.asm` file alongside the official project `.tst` and `.cmp` files.
2. Run the Hardware Simulator on `.hdl` files (for example, `ComputerAdd.tst`, `ComputerMax.tst`, or `ComputerRect.tst` for `project5/`) or the CPU Emulator for `project4/Mult.asm`.
3. Optionally compile and run any `project1/*.c` file with `gcc` to test the C gate models directly.

## Credits

Based on the [Nand2Tetris](https://www.nand2tetris.org/) course by Noam Nisan and Shimon Schocken (*The Elements of Computing Systems*).

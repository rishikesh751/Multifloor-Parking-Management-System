# 🚗 Multi-Floor Parking Management System (C)

A console-based Data Structures project written in **C** that simulates a multi-floor parking lot using a **3D Array** (`parking[Floors][Rows][Columns]`). Beyond basic parking operations, this project demonstrates how 3D arrays map to linear memory (RAM) and verifies **Row-Major** vs. **Column-Major** memory address calculations against actual C compiler addresses.

---

## ✨ Features

* **3D Spatial Mapping:** Represents a physical parking structure with `2 Floors`, `2 Rows` per floor, and `3 Slots` per row (`parking[2][2][3]`).
* **Park Vehicle:** Assigns a vehicle number to a specific `[Floor][Row][Slot]` coordinate with boundary and occupancy validation.
* **Remove Vehicle:** Vacates an occupied slot (`0` = Empty, `Non-zero` = Occupied).
* **Floor Matrix View:** Displays a 2D grid layout of any selected floor to quickly inspect free and occupied slots.
* **Memory Address Verification:** Computes theoretical **Row-Major** and **Column-Major** addresses and compares them in real time with the actual memory address allocated by the C compiler (`&parking[i][j][k]`).

---

## 🧠 Memory Address Calculation Formulas

For a 3D array `parking[F][R][C]` where:
* $B$ = Base Address (`&parking[0][0][0]`)
* $W$ = Size of each element in bytes (`sizeof(int)`, typically 4 bytes)
* $F, R, C$ = Total Floors, Rows, and Columns
* $(i, j, k)$ = Target indices

1. **Row-Major Order (Used natively by C):**
   $$\text{Address} = B + W \times \left[ (i \times R \times C) + (j \times C) + k \right]$$

2. **Column-Major Order (Plane-by-Plane):**
   $$\text{Address} = B + W \times \left[ (i \times R \times C) + (k \times R) + j \right]$$

---

## 🛠️ How to Compile & Run

1. **Clone the repository:**
   ```bash
   git clone [https://github.com/YOUR_USERNAME/Multi-Floor-Parking-System.git](https://github.com/YOUR_USERNAME/Multi-Floor-Parking-System.git)
   cd Multi-Floor-Parking-System
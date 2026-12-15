# ◈ Hash Table — Double Hashing

<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:071426,35:123B59,70:087E9B,100:54D6E8&height=210&section=header&text=DOUBLE%20HASHING&fontSize=40&fontColor=FFFFFF&animation=fadeIn&fontAlignY=38&desc=Two%20Hash%20Functions.%20One%20Efficient%20Strategy.&descAlignY=60&descSize=15" width="100%"/>

<img src="https://readme-typing-svg.demolab.com?font=JetBrains+Mono&size=20&duration=2800&pause=900&color=54D6E8&center=true&vCenter=true&width=750&lines=Two+Functions.;One+Collision+Resolution+Strategy.;Calculate.+Probe.+Resolve.;Beyond+Linear+and+Quadratic+Probing." />

<br/>

![Language](https://img.shields.io/badge/Language-C%2B%2B-123B59?style=for-the-badge&logo=cplusplus&logoColor=white)
![Concept](https://img.shields.io/badge/Concept-Hash_Tables-087E9B?style=for-the-badge)
![Technique](https://img.shields.io/badge/Technique-Double_Hashing-54D6E8?style=for-the-badge)

**An exploration of open addressing using two hash functions to resolve collisions.**

</div>

---

## ◈ About the Project

**HashTable — Double Hashing** is a practical implementation of an open-addressing collision resolution technique.

Hash Tables use hash functions to map keys to positions in an array. When multiple keys map to the same position, a collision occurs.

Double Hashing resolves collisions by using two hash functions:

- The first hash function determines the initial index.
- The second hash function determines the step size for subsequent probing.

Instead of checking consecutive positions or following a fixed quadratic pattern, Double Hashing calculates a key-dependent probing sequence.

This helps reduce clustering and distributes elements more effectively across the hash table when suitable hash functions are selected.

## 🧠 How Double Hashing Works

Double Hashing uses the following formula:

\[
h(k,i)=(h_1(k)+i\times h_2(k))\bmod m
\]

Where:

- \(h_1(k)\) = Primary hash function.
- \(h_2(k)\) = Secondary hash function.
- \(i\) = Probe attempt number.
- \(m\) = Hash table size.

### The Two Hash Functions

**Primary Hash Function**

Determines the initial position.

```cpp
h1(key) = key % tableSize;
```

**Secondary Hash Function**

Determines the interval between subsequent probes.

```cpp
h2(key) = 1 + (key % (tableSize - 1));
```

The secondary hash function must produce a non-zero step size that is relatively prime to the table size to guarantee that the probing sequence can visit every slot.

## 🔬 Practical Example

Consider:

- Hash table size = 7
- Keys = 10, 17, 24
- Primary hash function: `h1(key) = key % 7`
- Secondary hash function: `h2(key) = 1 + (key % 5)`

### Step 1 — Insert 10

```text
h1(10) = 10 % 7 = 3

Index = 3
```

Store 10 at index 3.

### Step 2 — Insert 17

```text
h1(17) = 17 % 7 = 3
```

Collision at index 3.

```text
h2(17) = 1 + (17 % 5)
       = 3

Next index = (3 + 1 × 3) % 7
           = 6
```

Store 17 at index 6.

### Step 3 — Insert 24

```text
h1(24) = 24 % 7 = 3
h2(24) = 1 + (24 % 5) = 5
```

Index 3 is occupied.

```text
First probe:

(3 + 1 × 5) % 7 = 1
```

Store 24 at index 1.

### Final Hash Table

```text
Index:  0   1   2   3   4   5   6

Value:  -  24   -  10   -   -  17
```

Each key follows its own probing interval.

## ⚙️ Core Operations

| Operation | Description |
|---|---|
| Insertion | Calculates the initial index and uses the second hash function to find an available slot |
| Searching | Follows the same double-hashing sequence to locate a key |
| Deletion | Removes an element while maintaining search correctness |
| Collision Handling | Uses two hash functions to calculate alternative positions |
| Display | Shows the hash table elements and their indexes |

*The exact supported operations should be checked against the actual source code.*

## 📊 Time Complexity

| Operation | Average Case | Worst Case |
|---|---|---|
| Insertion | O(1)* | O(n) |
| Searching | O(1)* | O(n) |
| Deletion | O(1)* | O(n) |

*Expected average performance depends on the hash functions, load factor and probing distribution.*

**Space Complexity:** O(m), where `m` represents the hash table capacity.

## 🌍 Real-World Applications

Double Hashing is useful for understanding and implementing open-addressing hash tables.

### 1. Programming Language Runtimes

Hash tables can manage object properties, identifiers and runtime lookup information. Double hashing is one possible collision-resolution strategy.

### 2. Compiler Symbol Tables

Hash-based structures can store and retrieve information about variables, functions and identifiers during compilation.

### 3. In-Memory Data Structures

Double hashing can be used in array-based lookup structures where avoiding linked-list allocations is desirable.

### 4. Embedded Systems

Compact open-addressing hash tables can support key-based lookup in systems with limited memory resources.

### 5. High-Performance Lookup Systems

A suitable double-hashing implementation can reduce clustering and provide efficient in-memory key retrieval.

**Real-world note:** These are application areas for hash-based data structures, not a claim that every system listed specifically uses Double Hashing.

## 💡 Why Is Double Hashing Useful?

- **Reduced Clustering:** Helps avoid the primary clustering associated with Linear Probing.
- **Flexible Probing:** Each key can have a different probing interval.
- **Better Distribution:** Suitable secondary hash functions can spread probe sequences across the table.
- **Array-Based Storage:** Does not require linked-list nodes.
- **Efficient Lookup:** Can provide expected constant-time operations at suitable load factors.

## ⚖️ Advantages and Limitations

| Advantages | Limitations |
|---|---|
| Reduces primary clustering | Requires two hash functions |
| Key-dependent probing sequence | More complex implementation |
| No linked-list pointer overhead | Secondary function must be designed carefully |
| Good distribution with suitable functions | Performance decreases at high load factors |
| Flexible collision resolution | Deletion requires careful handling |

## 🔍 Comparison of Collision Resolution Techniques

| Technique | Collision Resolution |
|---|---|
| Separate Chaining | Linked lists at each bucket |
| Linear Probing | Sequential positions |
| Quadratic Probing | Quadratic intervals |
| Double Hashing | Step size determined by a second hash function |

## 🛠️ Technology Stack

- **Programming Language:** C++
- **Core Concept:** Hash Tables
- **Collision Resolution:** Double Hashing
- **Technique:** Open Addressing
- **Fundamentals:** Arrays, Hash Functions and Modular Arithmetic

## 📂 Project Structure

```text
HashTable-Double-Hashing/
│
├── Source files
├── Header files
└── README.md
```

## 🎓 What I Learned

- Understanding double hashing.
- Working with two independent hash functions.
- Calculating key-dependent probing sequences.
- Resolving collisions using modular arithmetic.
- Understanding clustering in open addressing.
- Comparing multiple collision-resolution strategies.
- Connecting data structure theory with practical implementation.

## 🚀 Future Enhancements

- Interactive double-hashing visualization.
- Animated probe sequence demonstration.
- Dynamic resizing and rehashing.
- Load factor analysis.
- Performance comparison with Linear and Quadratic Probing.

---

## ◈ Author

<div align="center">

<img src="https://readme-typing-svg.demolab.com?font=JetBrains+Mono&size=22&duration=3000&pause=1000&color=54D6E8&center=true&vCenter=true&width=500&lines=Designed+and+Implemented+by;Hansika+B.+M" />

### Hansika B. M

**Computer Science and Engineering Student**

Interested in Data Structures, Problem Solving and Software Development.

[![GitHub](https://img.shields.io/badge/GitHub-Hansikamanikandan-071426?style=for-the-badge&logo=github)](https://github.com/Hansikamanikandan)
[![Email](https://img.shields.io/badge/Email-Contact_Me-087E9B?style=for-the-badge&logo=gmail&logoColor=white)](mailto:YOUR_EMAIL@example.com)

📧 Email: YOUR_EMAIL@example.com

</div>

---

<div align="center">

### ◈ Two functions. A smarter path to resolution.

**Calculate • Probe • Resolve • Optimize**

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:071426,40:123B59,75:087E9B,100:54D6E8&height=130&section=footer&text=BEYOND%20THE%20COLLISION&fontColor=FFFFFF&fontSize=22&animation=fadeIn" width="100%"/>

</div>

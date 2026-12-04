# 🧪 Project Vought: Compound V Core Validation & CI Pipeline

> **A high-performance C++ backend validation module designed to enforce business logic constraints on superpower asset allocation.**

This project implements **Test-Driven Development (TDD)** and utilizes an automated **Continuous Integration (CI)** pipeline. While themed around *The Boys* universe, the underlying engineering demonstrates **Safety-Critical Systems** patterns used in aerospace, automotive, and financial trading.

---

## 🧪 What Is This Project? (The Lore & The Logic)

At its heart, **Project Vought** is a digital gatekeeper for Vought International's "Compound V" distribution program. In the universe of *The Boys*, Compound V is a volatile substance that grants superpowers—but if you give too much to the wrong person, things go horribly wrong.

This C++ module acts as the **automated safety inspector** for that process. Before any Supe gets their powers, their profile must pass through `VoughtValidator`.

### 🎮 How It Works
Think of it like a character creation screen in an RPG, but with strict corporate rules:

1.  **The Name Check:** Every subject needs a codename. But Vought branding is strict—names must be **10 characters or fewer**. ("Homelander" passes; "The Incredible Bulk" gets rejected).
2.  **The Stat Cap:** No single attribute (Strength, Durability, Speed) can exceed **4 points**. This prevents creating unstable monsters that could destroy a city block by sneezing.
3.  **The Balance Rule:** The total allocation of points must equal exactly **7**. You can't hoard points, and you can't waste them. It forces a balanced build (e.g., 2 Strength / 3 Durability / 2 Speed).

### 💻 Under The Hood
While the theme is fictional, the code is serious business:
*   **`constexpr` Validation:** The validator runs at *compile-time* when possible. If a developer hardcodes an invalid Supe (like giving Homelander 5 Strength), the code **won't even compile**. It's impossible to ship broken data.
*   **`std::string_view`:** We use modern C++ string handling to check names without copying memory, ensuring zero overhead even if we're validating millions of subjects per second.
*   **Matrix CI Testing:** We don't just test on one computer. Our GitHub Actions pipeline tests this logic on **GCC and Clang**, across **C++17 and C++20**, ensuring our validation rules hold up everywhere.

> **TL;DR:** It's a C++ class that says "No" to bad Superhero builds, wrapped in a CI pipeline that proves it works every single time you push code.

---

## 🚀 Real-World Engineering Applications

Don't let the lore fool you—this codebase demonstrates skills directly transferable to high-stakes industries:

| Vought Concept | Real-World Application | Why It Matters |
| :--- | :--- | :--- |
| **Stat Allocation Limits** | **Resource Governance** | Similar to limiting CPU/RAM in cloud containers or enforcing credit limits in fintech. Prevents system overload. |
| **Name Length Constraints** | **Buffer Overflow Prevention** | Strict string validation is the #1 defense against memory corruption exploits in C++. |
| **Compile-Time Checks** | **Shift-Left Security** | Catching errors *before* the program runs (via `constexpr`) is standard in medical devices and avionics where runtime failure is not an option. |
| **Matrix CI Builds** | **Cross-Platform Reliability** | Testing on GCC/Clang + C++17/20 ensures software works across different hardware architectures (x86, ARM) and legacy systems. |

---

## 📁 Repository Architecture

```text
Project-Vought-Cpp/
├── include/
│   └── vought_validator.h      # Zero-overhead business logic (Header-only)
├── tests/
│   └── tests.cpp               # QA Suite with static_assert & runtime checks
├── .github/workflows/
│   └── verify.yml              # Automated CI/CD Pipeline
├── CMakeLists.txt              # Portable build configuration
└── README.md
🛠️ How to Build & Run Locally
Option A: CMake (Recommended)
bash
1 mkdir build && cd build
2 cmake ..
3 cmake --build .
4 ./QA_Engine
Option B: Quick Compile
1 g++ -std=c++17 -I include tests/tests.cpp -o QA_Engine
2 ./QA_Engine
☁️ Learning from GitHub Actions (CI/CD)
This project uses GitHub Actions to automate quality assurance. Here is how you can use this workflow to improve your own engineering skills:
1. The "Safety Net" Workflow
Every time you push code, the .github/workflows/verify.yml file triggers a virtual machine in the cloud. It doesn't just "run your code"—it interrogates it.
Checkout: Grabs your latest code.
Matrix Build: Compiles your code on 4 different configurations simultaneously (GCC/Clang × C++17/20). If your code breaks on Clang but works on GCC, you know you have non-portable code.
Static Analysis: Runs clang-tidy to find bugs that compilers miss (like memory leaks or unused variables).
2. How to Use It for Your Own Projects
Iterate Faster: Don't wait until you're "done" to test. Push small changes and watch the Actions tab. If it turns red, fix it immediately.
Learn Compiler Differences: If your code fails on Clang but passes on GCC, research why. This is how you learn advanced C++ nuances.
Portfolio Signal: Recruiters look at the "Actions" tab. A green checkmark on a Matrix Build tells them you understand DevOps and Quality Assurance, not just coding.
3. Viewing Results
Click the Actions tab at the top of this repo.
Click the latest workflow run.
Expand the "Execute Automated QA Tests" step to see your test output in real-time.
📋 Validation Rules
To preserve data integrity, all entity inputs are evaluated against rigid design standards:
Subject Identifier: Must be ≤ 10 characters (prevents buffer exploits).
Physiological Attributes: Strength, Durability, Speed must scale strictly between 1 and 4.
Total Allocation: Sum of attributes must equal exactly 7 prior to dynamic multiplier processing.
🏗️ Tech Stack
Language: C++17 / C++20
Build System: CMake
CI/CD: GitHub Actions (Ubuntu-latest runners)
Static Analysis: clang-tidy
Compilers: GCC, Clang

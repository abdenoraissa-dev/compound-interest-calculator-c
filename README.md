# Compound Interest Calculator in C

## 📖 Intro
A simple, console-based **Compound Interest Calculator** written in **C**. It takes the initial principal, annual interest rate, compounding duration in years, and compounding frequency per year, then computes the final balance using the standard compound interest formula.

---

## 🛠️ Technologies Used
* **C:** Core programming language used for input handling, arithmetic, and output formatting.
* **Standard I/O Library (`stdio.h`):** Handles console prompts (`printf`) and user input (`scanf`).
* **Math Library (`math.h`):** Provides `pow()` for exponentiation in the compound interest formula.
* **GCC (MinGW-w64):** Compiler used to build the executable from `compound_interest.c`.
* **Visual Studio Code & Git/GitHub:** Editing, testing, and repository hosting.

---

## ✨ Features
* **Interactive CLI Prompts:** Collects `P` (principal), `r` (annual interest rate), `t` (years), and `n` (compounding frequency per year).
* **Double-Precision Calculations:** Uses `double` for monetary values and percentage-to-decimal conversion (`rate / 100`).
* **Formatted Output:** Displays the final balance after `t` years directly in the terminal.

---

## ⌨️ Keyboard Shortcuts (Controls)
* **Number + `Enter`:** Submit each requested numeric value.
* **`Backspace`:** Correct digits before pressing `Enter`.
* **`Ctrl + C`:** Abort execution at any prompt.

---

## ⚙️ The Process
1. **State Initialization:** Declared and initialized `principal`, `rate`, `years`, `timesCompounded`, and `total`.
2. **Input & Conversion:** Read user inputs via `scanf` (`%lf` for doubles, `%d` for integers) and converted the percentage rate to a decimal.
3. **Formula Evaluation:** Computed `total = principal * pow(1 + rate / timesCompounded, timesCompounded * years)`.
4. **Verification:** Compiled with GCC and tested across multiple interest rates and compounding periods.

---

## 🧠 What I Learned
* Applying `pow()` from `<math.h>` for financial formulas in C.
* Matching `scanf` format specifiers (`%lf` vs. `%d`) to variable types and passing addresses with `&`.
* Converting percentage inputs into decimal multipliers before calculation.

---

## 🚀 How It Could Be Improved
* **Input Validation:** Reject zero or negative values for `principal` and `timesCompounded` to avoid division by zero or invalid results[cite: 4].
* **Extra Metrics:** Print total interest earned (`total - principal`) alongside the final balance[cite: 4].
* **Prompt Polish:** Add `\n` after the title line and fix the `intrest` typo in the prompt text[cite: 4].

---

## ▶️ How to Run It

### Prerequisites
* A C compiler such as **GCC**.

### Steps
1. **Clone the repository** (or download `compound_interest.c`)[cite: 4]:
   ```bash
   git clone [https://github.com/YOUR_USERNAME/compound-interest-calculator-c.git](https://github.com/YOUR_USERNAME/compound-interest-calculator-c.git)
   cd compound-interest-calculator-c
   ```
2. **Compile the source code**[cite: 4]:
   * **Windows (MinGW / GCC):**
     ```bash
     gcc compound_interest.c -o compound_interest
     ```
   * **Linux / macOS (link `math.h`):**
     ```bash
     gcc compound_interest.c -o compound_interest -lm
     ```
3. **Run the executable:**
   * **Windows:**
     ```bash
     compound_interest.exe
     ```
   * **Linux / macOS:**
     ```bash
     ./compound_interest
     ```

---

## 💻 Output Example
```text
compound interest calculatorEnter the principal (P) : 1000
Enter the intrest rate (r) : 5
Enter the # of years (t) : 3
Enter # of time compounded per year (n) : 12
After 3 years , the total will be $1161
```

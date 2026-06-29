# 🧮 Simple Calculator (C++)

A beginner-friendly, menu-driven console calculator built in C++. Supports addition of **multiple numbers** and all basic arithmetic operations, selected via an easy numbered menu.

---

## ✨ Features

| Feature | Details |
|---|---|
| 🔢 Menu-based UI | Select operation by typing 1–5 |
| ➕ Multi-number Addition | Add as many numbers as you want in one go |
| ➖ Subtraction | Subtract two numbers |
| ✖️ Multiplication | Multiply two numbers |
| ➗ Division | Divide two numbers (with zero-check) |
| 🚪 Clean Exit | Type 5 to exit with a goodbye message |
| 🛡️ Error Handling | Handles invalid inputs gracefully |

---

## 🖥️ How to Run on PC (Windows)

### Step 1: Install a C++ Compiler (GCC/MinGW)

1. Go to [https://winlibs.com/](https://winlibs.com/) or [https://www.mingw-w64.org/downloads/](https://www.mingw-w64.org/downloads/)
2. Download the latest **MinGW-W64** release for Windows (choose the `x86_64` version).
3. Extract the downloaded ZIP file to a folder, for example: `C:\mingw64`

### Step 2: Add GCC to your System PATH

1. Press `Windows Key + R`, type `sysdm.cpl`, and press Enter.
2. Go to the **Advanced** tab and click **Environment Variables**.
3. Under **System Variables**, find `Path`, click on it, then click **Edit**.
4. Click **New** and paste the path to your MinGW `bin` folder, e.g.:
   ```
   C:\mingw64\bin
   ```
5. Click **OK** on all open dialogs to save.
6. **Verify installation** by opening Command Prompt and typing:
   ```cmd
   g++ --version
   ```
   You should see the GCC version number printed.

### Step 3: Download This Repository

Either clone it using Git:
```cmd
git clone https://github.com/vishwassakhare399-netizen/Simple-Calculator.git
```
Or download the ZIP from GitHub and extract it.

### Step 4: Compile the Code

1. Open **Command Prompt** or **PowerShell**.
2. Navigate into the project folder:
   ```cmd
   cd "C:\path\to\Simple Calculator"
   ```
3. Compile with GCC:
   ```cmd
   g++ calculator.cpp -o calculator.exe
   ```

### Step 5: Run the Calculator

```cmd
.\calculator.exe
```

You will see the menu appear. Type `1` to `5` to select your operation!

---

## 🐧 How to Run on Linux

### Step 1: Install GCC

```bash
sudo apt update
sudo apt install g++
```

### Step 2: Clone and Compile

```bash
git clone https://github.com/vishwassakhare399-netizen/Simple-Calculator.git
cd Simple-Calculator
g++ calculator.cpp -o calculator
```

### Step 3: Run

```bash
./calculator
```

---

## 🍎 How to Run on macOS

### Step 1: Install Xcode Command Line Tools

```bash
xcode-select --install
```

### Step 2: Clone and Compile

```bash
git clone https://github.com/vishwassakhare399-netizen/Simple-Calculator.git
cd Simple-Calculator
g++ calculator.cpp -o calculator
```

### Step 3: Run

```bash
./calculator
```

---

## 📱 How to Run on Mobile (Android/iOS)

You cannot run `.exe` files on a phone, but you can **compile and run the C++ source code directly** using a mobile app!

### Android
1. Install **Cxxdroid** from the Play Store:
   👉 [https://play.google.com/store/apps/details?id=ru.iiec.cxxdroid](https://play.google.com/store/apps/details?id=ru.iiec.cxxdroid)
2. Open the app and tap **New File**.
3. Copy the full contents of `calculator.cpp` from this repo.
4. Paste it into the editor inside the app.
5. Tap the **Run** (▶) button.
6. The calculator will launch in the app's built-in terminal!

### Alternative: Termux (Advanced, Android)
1. Install **Termux** from the Play Store or F-Droid.
2. Open Termux and run:
   ```bash
   pkg update && pkg install clang git
   git clone https://github.com/vishwassakhare399-netizen/Simple-Calculator.git
   cd Simple-Calculator
   g++ calculator.cpp -o calculator
   ./calculator
   ```

### iOS
1. Install **C++ Programming Compiler** or **Carnets** from the App Store.
2. Create a new C++ file, paste the code from `calculator.cpp`, and run it.

---

## 🕹️ How to Use

Once the calculator runs, you will see this menu:

```
========================================
       SIMPLE CONSOLE CALCULATOR
========================================
  Select an operation:
  1. Addition       (+)
  2. Subtraction    (-)
  3. Multiplication (*)
  4. Division       (/)
  5. Exit
========================================
  Enter your choice (1-5): 
```

**Example - Adding multiple numbers:**
```
Enter your choice: 1
How many numbers do you want to add? 4
Enter number 1: 10
Enter number 2: 20
Enter number 3: 30
Enter number 4: 40

Result: 10 + 20 + 30 + 40 = 100
```

---

## 📁 Project Structure

```
Simple-Calculator/
├── calculator.cpp   # Main C++ source code
└── README.md        # This file
```

---

## 👨‍💻 Author

Made with ❤️ in C++

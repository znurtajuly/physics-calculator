# 🔬 Engineering Physics Calculator

<div align="center">

![Version](https://img.shields.io/badge/version-2.0-blue.svg)
![C++](https://img.shields.io/badge/C++-11-00599C.svg?logo=c%2B%2B)
![License](https://img.shields.io/badge/license-MIT-green.svg)
![Platform](https://img.shields.io/badge/platform-Windows%20%7C%20Linux%20%7C%20macOS-lightgrey.svg)

A comprehensive command-line physics calculator built in C++ with multiple chapters covering various physics topics and calculus.

[Features](#features) • [Installation](#installation) • [Usage](#usage) • [Examples](#examples) • [Contributing](#contributing)

</div>

---

## 📋 Table of Contents

- [Features](#features)
- [Installation](#installation)
- [Usage](#usage)
- [Physical Constants](#physical-constants)
- [Examples](#examples)
- [Chapter Overview](#chapter-overview)
- [Screenshots](#screenshots)
- [Requirements](#requirements)
- [Contributing](#contributing)
- [License](#license)

---

## ✨ Features

### 📚 Seven Complete Chapters

#### 1️⃣ **Mechanics**
- Velocity calculations (equations of motion)
- Displacement calculations
- Kinetic and Potential Energy
- Force, Momentum, Work, and Power

#### 2️⃣ **Thermodynamics**
- Heat Transfer calculations
- Thermal Expansion
- Ideal Gas Law
- Efficiency calculations (including Carnot efficiency)

#### 3️⃣ **Electromagnetism**
- Coulomb's Force
- Electric Field and Potential
- Ohm's Law
- Electric Power and Resistance
- Capacitance
- Magnetic Force

#### 4️⃣ **Waves and Optics**
- Wave Speed and Period
- Doppler Effect
- Lens Formula
- Magnification
- Snell's Law (refraction)
- Photon Energy

#### 5️⃣ **Modern Physics**
- Einstein's Mass-Energy Equivalence (E=mc²)
- De Broglie Wavelength
- Photoelectric Effect
- Time Dilation
- Length Contraction
- Relativistic Momentum

#### 6️⃣ **Rotational Mechanics**
- Angular Velocity and Acceleration
- Torque
- Moment of Inertia
- Rotational Kinetic Energy
- Angular Momentum
- Centripetal Force

#### 7️⃣ **Calculus**
- Power Rule Derivative
- Exponential and Logarithm Derivatives
- Trigonometric Derivatives (sin, cos, tan)
- Power Rule Integration
- Exponential Integration
- Definite Integrals (Area under curve)
- Arc Length Calculations
- Volume of Revolution
- Numerical Derivative (finite difference method)
- Numerical Integration (Trapezoidal Rule)
- Taylor Series Approximation

#### 📖 **Formula Reference (Cheat Sheet)**
A comprehensive reference guide containing all physics and calculus formulas organized by topic:
- Quick lookup for formulas without calculations
- Perfect for studying and review
- All physical constants in one place
- Includes variable definitions
- 8 categories covering all topics

---

## 🚀 Installation

### Prerequisites

- C++ compiler with C++11 support or higher
- Standard C++ libraries (iostream, cmath, iomanip, string, limits)
- Terminal/Console that supports basic text display

### Compilation

#### Linux / macOS

```bash
# Clone the repository
git clone https://github.com/znurtajuly/physics-calculator.git
cd physics-calculator

# Compile
g++ -o physics_calculator physics_calculator.cpp -std=c++11 -lm

# Run
./physics_calculator
```

#### Windows (MinGW)

```bash
# Clone the repository
git clone https://github.com/znurtajuly/physics-calculator.git
cd physics-calculator

# Compile
g++ -o physics_calculator.exe physics_calculator.cpp -std=c++11

# Run
physics_calculator.exe
```

#### Visual Studio (Windows)

1. Clone the repository
2. Create a new C++ Console Application project
3. Replace the default code with `physics_calculator.cpp`
4. Build and run (F5)

---

## 📖 Usage

### Navigation

1. **Main Menu**: Select a chapter (1-7), Formula Reference (8), or exit (0)
2. **Chapter Menu**: Choose a specific calculation from the available formulas
3. **Formula Reference**: Browse formulas by topic for quick reference and study
4. **Input Values**: Enter the required values when prompted
5. **View Results**: The calculator displays the result with appropriate units
6. **Press Enter**: Return to the chapter menu to perform more calculations

### Input Guidelines

- Enter numerical values when prompted
- The calculator validates input and prompts for re-entry if invalid
- Use standard SI units unless otherwise specified
- For angle inputs, use degrees (automatically converted to radians internally)
- Enter `0` for unknown values in certain equations (e.g., Ohm's Law)

---

## 🔢 Physical Constants

| Symbol | Constant | Value |
|--------|----------|-------|
| **g** | Acceleration due to gravity | 9.81 m/s² |
| **G** | Gravitational constant | 6.674×10⁻¹¹ N·m²/kg² |
| **c** | Speed of light | 3.0×10⁸ m/s |
| **k** | Coulomb's constant | 8.99×10⁹ N·m²/C² |
| **h** | Planck's constant | 6.626×10⁻³⁴ J·s |
| **R** | Universal gas constant | 8.314 J/(mol·K) |
| **π** | Pi | 3.14159265359 |

---

## 💡 Examples

### Example 1: Calculate Kinetic Energy

```
1. Start the program
2. Select 1 (Mechanics)
3. Select 4 (Kinetic Energy)
4. Enter mass: 10 kg
5. Enter velocity: 5 m/s
```

**Result:** `Kinetic Energy = 125.0000 J`

---

### Example 2: Ohm's Law

```
1. Start the program
2. Select 3 (Electromagnetism)
3. Select 4 (Ohm's Law)
4. Enter Voltage: 12 V
5. Enter Current: 0 A (unknown)
6. Enter Resistance: 6 Ohm
```

**Result:** `Current = 2.0000 A`

---

### Example 3: Taylor Series (Calculus)

```
1. Start the program
2. Select 7 (Calculus)
3. Select 12 (Taylor Series Approximation)
4. Enter value of x: 1
5. Enter number of terms: 10
```

**Result:** Shows approximation vs actual e¹, with error

---

### Example 4: Formula Reference (Study Mode)

```
1. Start the program
2. Select 8 (Formula Reference)
3. Select 1 (Mechanics Formulas)
4. View all mechanics formulas organized by category
5. Press Enter to return and explore other topics
```

---

## 📊 Chapter Overview

```
╔════════════════════════════════════════╗
║  ENGINEERING PHYSICS CALCULATOR        ║
║            v2.0                        ║
╚════════════════════════════════════════╝

Select a Chapter:
1. Mechanics
2. Thermodynamics
3. Electromagnetism
4. Waves and Optics
5. Modern Physics
6. Rotational Mechanics
7. Calculus

8. Formula Reference (Cheat Sheet)

0. Exit
```

---

## 🎨 Color Coding

The calculator uses ANSI color codes for better visual experience:

- 🟢 **Green**: Results and headers
- 🟡 **Yellow**: Prompts and instructions
- 🔴 **Red**: Error messages
- 🔵 **Cyan**: Input prompts
- 🟣 **Magenta**: Main menu header

> **Note:** Colors work best on terminal emulators that support ANSI escape codes.

---

## 📸 Screenshots

### Main Menu
```
╔════════════════════════════════════════╗
║  ENGINEERING PHYSICS CALCULATOR        ║
║            v2.0                        ║
╚════════════════════════════════════════╝
```

### Mechanics Chapter
```
╔════════════════════════════════════════╗
║     CHAPTER 1: MECHANICS               ║
╚════════════════════════════════════════╝
1. Velocity (v = u + at)
2. Displacement (s = ut + 1/2*at^2)
3. Final Velocity^2 (v^2 = u^2 + 2as)
...
```

---

## 🔧 Requirements

- **Compiler**: C++ compiler with C++11 support or higher (GCC, Clang, MSVC)
- **OS**: Windows, Linux, macOS
- **Libraries**: Standard C++ libraries
  - `iostream`
  - `cmath`
  - `iomanip`
  - `string`
  - `limits`

---

## 💻 Development

### Building from Source

```bash
# Clone the repository
git clone https://github.com/znurtajuly/physics-calculator.git
cd physics-calculator

# Compile with debugging symbols
g++ -g -o physics_calculator physics_calculator.cpp -std=c++11 -lm

# Run
./physics_calculator
```

### Project Structure

```
physics-calculator/
│
├── physics_calculator.cpp    # Main source code
├── README.md                 # Documentation
├── LICENSE                   # MIT License
├── .gitignore               # Git ignore file
└── examples/                # Example calculations (optional)
```

---

## 🤝 Contributing

Contributions are welcome! Here's how you can help:

1. **Fork** the repository
2. **Create** a new branch (`git checkout -b feature/AmazingFeature`)
3. **Commit** your changes (`git commit -m 'Add some AmazingFeature'`)
4. **Push** to the branch (`git push origin feature/AmazingFeature`)
5. **Open** a Pull Request

### Ideas for Contributions

- Add more physics chapters (Fluid Mechanics, Quantum Mechanics, etc.)
- Implement unit conversion utilities
- Add calculation history saving
- Create graphical plotting of results
- Improve error handling
- Add more example problems
- Translate to other languages

---

## 🎯 Use Cases

- ✅ **Homework Verification**: Quickly check your physics calculations
- ✅ **Exam Preparation**: Use Formula Reference as a study guide
- ✅ **Quick Problem Solving**: Solve physics problems on the fly
- ✅ **Learning Tool**: Understand relationships between physical quantities
- ✅ **Teaching Aid**: Demonstrate physics concepts in class
- ✅ **Research**: Quick calculations for research projects

---

## 🔮 Future Enhancements

Potential additions for future versions:

- [ ] Fluid Mechanics chapter
- [ ] Quantum Mechanics calculations
- [ ] Nuclear Physics formulas
- [ ] Unit conversion utilities
- [ ] Save calculation history to file
- [ ] Graphical plotting of results
- [ ] GUI version
- [ ] Mobile app version
- [ ] Web-based calculator
- [ ] API for integration with other tools

---

## 📝 License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.

Free to use and modify for educational purposes.

---

## 👨‍💻 Author

Created with ❤️ for physics and AITU students
Nurtaiuly Zhangir
Bukenov Ilyas
Olzhas Tolen

---

## 🙏 Acknowledgments

- Thanks to Zhetpisbayeva Aliya who inspired this project
- Built with C++ for maximum performance and portability
- ANSI color support for enhanced user experience

---

## 📞 Support

If you encounter any issues or have suggestions:

- 🐛 [Report a bug](https://github.com/znurtajuly/physics-calculator/issues)
- 💡 [Request a feature](https://github.com/znurtajuly/physics-calculator/issues)
- ⭐ Star this repository if you find it helpful!

---

<div align="center">

**Version 2.0 - Now with Calculus & Formula Reference!**

Made with C++ | Educational Use | Open Source

⚡ **Happy Calculating!** ⚡

</div>

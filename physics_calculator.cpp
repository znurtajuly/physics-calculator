#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <limits>

using namespace std;

// Color codes for terminal (optional, works on most terminals)
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"

class PhysicsCalculator {
private:
    const double PI = 3.14159265359;
    const double G = 9.81; // Acceleration due to gravity (m/s^2)
    const double G_CONST = 6.674e-11; // Gravitational constant (N*m^2/kg^2)
    const double c = 3.0e8; // Speed of light (m/s)
    const double k = 8.99e9; // Coulomb's constant (N*m^2/C^2)
    const double h = 6.626e-34; // Planck's constant (J*s)

    void clearScreen() {
        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif
    }

    void pause() {
        cout << "\n" << YELLOW << "Press Enter to continue..." << RESET;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cin.get();
    }

    double getInput(const string& prompt) {
        double value;
        cout << CYAN << prompt << RESET;
        while (!(cin >> value)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << RED << "Invalid input! Please enter a number: " << RESET;
        }
        return value;
    }

public:
    // ==================== CHAPTER 1: MECHANICS ====================
    void mechanicsMenu() {
        int choice;
        do {
            clearScreen();
            cout << GREEN << "╔════════════════════════════════════════╗\n";
            cout << "║     CHAPTER 1: MECHANICS               ║\n";
            cout << "╚════════════════════════════════════════╝\n" << RESET;
            cout << "1. Velocity (v = u + at)\n";
            cout << "2. Displacement (s = ut + 1/2*at^2)\n";
            cout << "3. Final Velocity^2 (v^2 = u^2 + 2as)\n";
            cout << "4. Kinetic Energy (KE = 1/2*mv^2)\n";
            cout << "5. Potential Energy (PE = mgh)\n";
            cout << "6. Force (F = ma)\n";
            cout << "7. Momentum (p = mv)\n";
            cout << "8. Work Done (W = F*d*cos(theta))\n";
            cout << "9. Power (P = W/t)\n";
            cout << "0. Back to Main Menu\n";
            cout << YELLOW << "Enter choice: " << RESET;
            cin >> choice;

            double u, a, t, m, v, h, s, F, d, theta, W;

            switch(choice) {
                case 1:
                    u = getInput("Enter initial velocity (m/s): ");
                    a = getInput("Enter acceleration (m/s^2): ");
                    t = getInput("Enter time (s): ");
                    cout << GREEN << "\nFinal Velocity = " << (u + a*t) << " m/s\n" << RESET;
                    pause();
                    break;
                
                case 2:
                    u = getInput("Enter initial velocity (m/s): ");
                    a = getInput("Enter acceleration (m/s^2): ");
                    t = getInput("Enter time (s): ");
                    cout << GREEN << "\nDisplacement = " << (u*t + 0.5*a*t*t) << " m\n" << RESET;
                    pause();
                    break;
                
                case 3:
                    u = getInput("Enter initial velocity (m/s): ");
                    a = getInput("Enter acceleration (m/s^2): ");
                    s = getInput("Enter displacement (m): ");
                    cout << GREEN << "\nFinal Velocity = " << sqrt(u*u + 2*a*s) << " m/s\n" << RESET;
                    pause();
                    break;
                
                case 4:
                    m = getInput("Enter mass (kg): ");
                    v = getInput("Enter velocity (m/s): ");
                    cout << GREEN << "\nKinetic Energy = " << (0.5*m*v*v) << " J\n" << RESET;
                    pause();
                    break;
                
                case 5:
                    m = getInput("Enter mass (kg): ");
                    h = getInput("Enter height (m): ");
                    cout << GREEN << "\nPotential Energy = " << (m*G*h) << " J\n" << RESET;
                    pause();
                    break;
                
                case 6:
                    m = getInput("Enter mass (kg): ");
                    a = getInput("Enter acceleration (m/s^2): ");
                    cout << GREEN << "\nForce = " << (m*a) << " N\n" << RESET;
                    pause();
                    break;
                
                case 7:
                    m = getInput("Enter mass (kg): ");
                    v = getInput("Enter velocity (m/s): ");
                    cout << GREEN << "\nMomentum = " << (m*v) << " kg*m/s\n" << RESET;
                    pause();
                    break;
                
                case 8:
                    F = getInput("Enter force (N): ");
                    d = getInput("Enter displacement (m): ");
                    theta = getInput("Enter angle (degrees): ");
                    cout << GREEN << "\nWork Done = " << (F*d*cos(theta*PI/180)) << " J\n" << RESET;
                    pause();
                    break;
                
                case 9:
                    W = getInput("Enter work done (J): ");
                    t = getInput("Enter time (s): ");
                    cout << GREEN << "\nPower = " << (W/t) << " W\n" << RESET;
                    pause();
                    break;
                
                case 0:
                    break;
                
                default:
                    cout << RED << "Invalid choice!\n" << RESET;
                    pause();
            }
        } while(choice != 0);
    }

    // ==================== CHAPTER 2: THERMODYNAMICS ====================
    void thermodynamicsMenu() {
        int choice;
        do {
            clearScreen();
            cout << GREEN << "╔════════════════════════════════════════╗\n";
            cout << "║   CHAPTER 2: THERMODYNAMICS            ║\n";
            cout << "╚════════════════════════════════════════╝\n" << RESET;
            cout << "1. Heat Transfer (Q = mc*delta_T)\n";
            cout << "2. Thermal Expansion (delta_L = alpha*L0*delta_T)\n";
            cout << "3. Ideal Gas Law (PV = nRT)\n";
            cout << "4. Efficiency (eta = W/Qh)\n";
            cout << "5. Carnot Efficiency (eta = 1 - Tc/Th)\n";
            cout << "0. Back to Main Menu\n";
            cout << YELLOW << "Enter choice: " << RESET;
            cin >> choice;

            double m, c, deltaT, alpha, L0, P, V, n, R, T, W, Qh, Tc, Th;

            switch(choice) {
                case 1:
                    m = getInput("Enter mass (kg): ");
                    c = getInput("Enter specific heat capacity (J/kg*K): ");
                    deltaT = getInput("Enter temperature change (K or °C): ");
                    cout << GREEN << "\nHeat Transfer = " << (m*c*deltaT) << " J\n" << RESET;
                    pause();
                    break;
                
                case 2:
                    alpha = getInput("Enter coefficient of linear expansion (1/K): ");
                    L0 = getInput("Enter original length (m): ");
                    deltaT = getInput("Enter temperature change (K): ");
                    cout << GREEN << "\nChange in Length = " << (alpha*L0*deltaT) << " m\n" << RESET;
                    pause();
                    break;
                
                case 3:
                    cout << "Enter known values (enter 0 for unknown):\n";
                    P = getInput("Pressure (Pa): ");
                    V = getInput("Volume (m³): ");
                    n = getInput("Number of moles: ");
                    R = 8.314; // Universal gas constant
                    T = getInput("Temperature (K): ");
                    
                    if (P == 0) {
                        cout << GREEN << "\nPressure = " << (n*R*T/V) << " Pa\n" << RESET;
                    } else if (V == 0) {
                        cout << GREEN << "\nVolume = " << (n*R*T/P) << " m³\n" << RESET;
                    } else if (T == 0) {
                        cout << GREEN << "\nTemperature = " << (P*V/(n*R)) << " K\n" << RESET;
                    } else if (n == 0) {
                        cout << GREEN << "\nNumber of moles = " << (P*V/(R*T)) << " mol\n" << RESET;
                    }
                    pause();
                    break;
                
                case 4:
                    W = getInput("Enter work output (J): ");
                    Qh = getInput("Enter heat input (J): ");
                    cout << GREEN << "\nEfficiency = " << (W/Qh * 100) << " %\n" << RESET;
                    pause();
                    break;
                
                case 5:
                    Tc = getInput("Enter cold reservoir temperature (K): ");
                    Th = getInput("Enter hot reservoir temperature (K): ");
                    cout << GREEN << "\nCarnot Efficiency = " << ((1 - Tc/Th) * 100) << " %\n" << RESET;
                    pause();
                    break;
                
                case 0:
                    break;
                
                default:
                    cout << RED << "Invalid choice!\n" << RESET;
                    pause();
            }
        } while(choice != 0);
    }

    // ==================== CHAPTER 3: ELECTROMAGNETISM ====================
    void electromagnetismMenu() {
        int choice;
        do {
            clearScreen();
            cout << GREEN << "╔════════════════════════════════════════╗\n";
            cout << "║   CHAPTER 3: ELECTROMAGNETISM          ║\n";
            cout << "╚════════════════════════════════════════╝\n" << RESET;
            cout << "1. Coulomb's Force (F = k*q1*q2/r^2)\n";
            cout << "2. Electric Field (E = F/q)\n";
            cout << "3. Electric Potential (V = k*q/r)\n";
            cout << "4. Ohm's Law (V = IR)\n";
            cout << "5. Electric Power (P = VI)\n";
            cout << "6. Resistance (R = rho*L/A)\n";
            cout << "7. Capacitance (C = Q/V)\n";
            cout << "8. Magnetic Force (F = qvB)\n";
            cout << "0. Back to Main Menu\n";
            cout << YELLOW << "Enter choice: " << RESET;
            cin >> choice;

            double q1, q2, r, F, q, E, V, I, R, P, rho, L, A, C, Q, v, B;

            switch(choice) {
                case 1:
                    q1 = getInput("Enter charge 1 (C): ");
                    q2 = getInput("Enter charge 2 (C): ");
                    r = getInput("Enter distance (m): ");
                    cout << GREEN << "\nCoulomb's Force = " << (k*q1*q2/(r*r)) << " N\n" << RESET;
                    pause();
                    break;
                
                case 2:
                    F = getInput("Enter force (N): ");
                    q = getInput("Enter charge (C): ");
                    cout << GREEN << "\nElectric Field = " << (F/q) << " N/C\n" << RESET;
                    pause();
                    break;
                
                case 3:
                    q = getInput("Enter charge (C): ");
                    r = getInput("Enter distance (m): ");
                    cout << GREEN << "\nElectric Potential = " << (k*q/r) << " V\n" << RESET;
                    pause();
                    break;
                
                case 4:
                    cout << "Enter two known values (enter 0 for unknown):\n";
                    V = getInput("Voltage (V): ");
                    I = getInput("Current (A): ");
                    R = getInput("Resistance (Ohm): ");
                    
                    if (V == 0) {
                        cout << GREEN << "\nVoltage = " << (I*R) << " V\n" << RESET;
                    } else if (I == 0) {
                        cout << GREEN << "\nCurrent = " << (V/R) << " A\n" << RESET;
                    } else if (R == 0) {
                        cout << GREEN << "\nResistance = " << (V/I) << " Ohm\n" << RESET;
                    }
                    pause();
                    break;
                
                case 5:
                    V = getInput("Enter voltage (V): ");
                    I = getInput("Enter current (A): ");
                    cout << GREEN << "\nElectric Power = " << (V*I) << " W\n" << RESET;
                    pause();
                    break;
                
                case 6:
                    rho = getInput("Enter resistivity (Ohm*m): ");
                    L = getInput("Enter length (m): ");
                    A = getInput("Enter cross-sectional area (m^2): ");
                    cout << GREEN << "\nResistance = " << (rho*L/A) << " Ohm\n" << RESET;
                    pause();
                    break;
                
                case 7:
                    Q = getInput("Enter charge (C): ");
                    V = getInput("Enter voltage (V): ");
                    cout << GREEN << "\nCapacitance = " << (Q/V) << " F\n" << RESET;
                    pause();
                    break;
                
                case 8:
                    q = getInput("Enter charge (C): ");
                    v = getInput("Enter velocity (m/s): ");
                    B = getInput("Enter magnetic field (T): ");
                    cout << GREEN << "\nMagnetic Force = " << (q*v*B) << " N\n" << RESET;
                    pause();
                    break;
                
                case 0:
                    break;
                
                default:
                    cout << RED << "Invalid choice!\n" << RESET;
                    pause();
            }
        } while(choice != 0);
    }

    // ==================== CHAPTER 4: WAVES AND OPTICS ====================
    void wavesOpticsMenu() {
        int choice;
        do {
            clearScreen();
            cout << GREEN << "╔════════════════════════════════════════╗\n";
            cout << "║   CHAPTER 4: WAVES AND OPTICS          ║\n";
            cout << "╚════════════════════════════════════════╝\n" << RESET;
            cout << "1. Wave Speed (v = f*lambda)\n";
            cout << "2. Wave Period (T = 1/f)\n";
            cout << "3. Doppler Effect (f' = f(v+vo)/(v-vs))\n";
            cout << "4. Lens Formula (1/f = 1/v + 1/u)\n";
            cout << "5. Magnification (m = v/u)\n";
            cout << "6. Snell's Law (n1*sin(theta1) = n2*sin(theta2))\n";
            cout << "7. Photon Energy (E = hf)\n";
            cout << "0. Back to Main Menu\n";
            cout << YELLOW << "Enter choice: " << RESET;
            cin >> choice;

            double f, lambda, v, T, vo, vs, u, focal, m, n1, n2, theta1, theta2, E;

            switch(choice) {
                case 1:
                    f = getInput("Enter frequency (Hz): ");
                    lambda = getInput("Enter wavelength (m): ");
                    cout << GREEN << "\nWave Speed = " << (f*lambda) << " m/s\n" << RESET;
                    pause();
                    break;
                
                case 2:
                    f = getInput("Enter frequency (Hz): ");
                    cout << GREEN << "\nWave Period = " << (1/f) << " s\n" << RESET;
                    pause();
                    break;
                
                case 3:
                    f = getInput("Enter source frequency (Hz): ");
                    v = getInput("Enter wave speed (m/s): ");
                    vo = getInput("Enter observer velocity (m/s, +ve if approaching): ");
                    vs = getInput("Enter source velocity (m/s, +ve if approaching): ");
                    cout << GREEN << "\nObserved Frequency = " << (f*(v+vo)/(v-vs)) << " Hz\n" << RESET;
                    pause();
                    break;
                
                case 4:
                    cout << "Enter two known values (enter 0 for unknown):\n";
                    focal = getInput("Focal length (m): ");
                    v = getInput("Image distance (m): ");
                    u = getInput("Object distance (m): ");
                    
                    if (focal == 0) {
                        cout << GREEN << "\nFocal Length = " << (1/(1/v + 1/u)) << " m\n" << RESET;
                    } else if (v == 0) {
                        cout << GREEN << "\nImage Distance = " << (1/(1/focal - 1/u)) << " m\n" << RESET;
                    } else if (u == 0) {
                        cout << GREEN << "\nObject Distance = " << (1/(1/focal - 1/v)) << " m\n" << RESET;
                    }
                    pause();
                    break;
                
                case 5:
                    v = getInput("Enter image distance (m): ");
                    u = getInput("Enter object distance (m): ");
                    cout << GREEN << "\nMagnification = " << (v/u) << "\n" << RESET;
                    pause();
                    break;
                
                case 6:
                    n1 = getInput("Enter refractive index 1: ");
                    theta1 = getInput("Enter angle of incidence (degrees): ");
                    n2 = getInput("Enter refractive index 2: ");
                    theta2 = asin(n1*sin(theta1*PI/180)/n2) * 180/PI;
                    cout << GREEN << "\nAngle of Refraction = " << theta2 << " degrees\n" << RESET;
                    pause();
                    break;
                
                case 7:
                    f = getInput("Enter frequency (Hz): ");
                    cout << GREEN << "\nPhoton Energy = " << (h*f) << " J\n" << RESET;
                    cout << GREEN << "Photon Energy = " << (h*f/1.6e-19) << " eV\n" << RESET;
                    pause();
                    break;
                
                case 0:
                    break;
                
                default:
                    cout << RED << "Invalid choice!\n" << RESET;
                    pause();
            }
        } while(choice != 0);
    }

    // ==================== CHAPTER 5: MODERN PHYSICS ====================
    void modernPhysicsMenu() {
        int choice;
        do {
            clearScreen();
            cout << GREEN << "╔════════════════════════════════════════╗\n";
            cout << "║   CHAPTER 5: MODERN PHYSICS            ║\n";
            cout << "╚════════════════════════════════════════╝\n" << RESET;
            cout << "1. Einstein's Mass-Energy (E = mc^2)\n";
            cout << "2. De Broglie Wavelength (lambda = h/p)\n";
            cout << "3. Photoelectric Effect (E = hf - phi)\n";
            cout << "4. Time Dilation (t' = t/sqrt(1-v^2/c^2))\n";
            cout << "5. Length Contraction (L' = L*sqrt(1-v^2/c^2))\n";
            cout << "6. Relativistic Momentum (p = mv/sqrt(1-v^2/c^2))\n";
            cout << "0. Back to Main Menu\n";
            cout << YELLOW << "Enter choice: " << RESET;
            cin >> choice;

            double m, E, p, lambda, f, phi, t, v, L;

            switch(choice) {
                case 1:
                    m = getInput("Enter mass (kg): ");
                    cout << GREEN << "\nEnergy = " << (m*c*c) << " J\n" << RESET;
                    cout << GREEN << "Energy = " << (m*c*c/1.6e-19) << " eV\n" << RESET;
                    pause();
                    break;
                
                case 2:
                    p = getInput("Enter momentum (kg*m/s): ");
                    cout << GREEN << "\nDe Broglie Wavelength = " << (h/p) << " m\n" << RESET;
                    pause();
                    break;
                
                case 3:
                    f = getInput("Enter frequency (Hz): ");
                    phi = getInput("Enter work function (eV): ");
                    cout << GREEN << "\nKinetic Energy = " << (h*f/1.6e-19 - phi) << " eV\n" << RESET;
                    pause();
                    break;
                
                case 4:
                    t = getInput("Enter proper time (s): ");
                    v = getInput("Enter velocity (m/s): ");
                    cout << GREEN << "\nDilated Time = " << (t/sqrt(1 - (v*v)/(c*c))) << " s\n" << RESET;
                    pause();
                    break;
                
                case 5:
                    L = getInput("Enter proper length (m): ");
                    v = getInput("Enter velocity (m/s): ");
                    cout << GREEN << "\nContracted Length = " << (L*sqrt(1 - (v*v)/(c*c))) << " m\n" << RESET;
                    pause();
                    break;
                
                case 6:
                    m = getInput("Enter mass (kg): ");
                    v = getInput("Enter velocity (m/s): ");
                    cout << GREEN << "\nRelativistic Momentum = " << (m*v/sqrt(1 - (v*v)/(c*c))) << " kg*m/s\n" << RESET;
                    pause();
                    break;
                
                case 0:
                    break;
                
                default:
                    cout << RED << "Invalid choice!\n" << RESET;
                    pause();
            }
        } while(choice != 0);
    }

    // ==================== CHAPTER 6: ROTATIONAL MECHANICS ====================
    void rotationalMechanicsMenu() {
        int choice;
        do {
            clearScreen();
            cout << GREEN << "╔════════════════════════════════════════╗\n";
            cout << "║  CHAPTER 6: ROTATIONAL MECHANICS       ║\n";
            cout << "╚════════════════════════════════════════╝\n" << RESET;
            cout << "1. Angular Velocity (omega = theta/t)\n";
            cout << "2. Angular Acceleration (alpha = delta_omega/t)\n";
            cout << "3. Torque (tau = r x F)\n";
            cout << "4. Moment of Inertia (I = mr^2)\n";
            cout << "5. Rotational KE (KE = 1/2*I*omega^2)\n";
            cout << "6. Angular Momentum (L = I*omega)\n";
            cout << "7. Centripetal Force (F = mv^2/r)\n";
            cout << "0. Back to Main Menu\n";
            cout << YELLOW << "Enter choice: " << RESET;
            cin >> choice;

            double theta, t, omega, alpha, r, F, m, I, L, v;

            switch(choice) {
                case 1:
                    theta = getInput("Enter angular displacement (rad): ");
                    t = getInput("Enter time (s): ");
                    cout << GREEN << "\nAngular Velocity = " << (theta/t) << " rad/s\n" << RESET;
                    pause();
                    break;
                
                case 2:
                    omega = getInput("Enter change in angular velocity (rad/s): ");
                    t = getInput("Enter time (s): ");
                    cout << GREEN << "\nAngular Acceleration = " << (omega/t) << " rad/s^2\n" << RESET;
                    pause();
                    break;
                
                case 3:
                    r = getInput("Enter distance from axis (m): ");
                    F = getInput("Enter force (N): ");
                    cout << GREEN << "\nTorque = " << (r*F) << " N*m\n" << RESET;
                    pause();
                    break;
                
                case 4:
                    m = getInput("Enter mass (kg): ");
                    r = getInput("Enter distance from axis (m): ");
                    cout << GREEN << "\nMoment of Inertia = " << (m*r*r) << " kg*m^2\n" << RESET;
                    pause();
                    break;
                
                case 5:
                    I = getInput("Enter moment of inertia (kg*m^2): ");
                    omega = getInput("Enter angular velocity (rad/s): ");
                    cout << GREEN << "\nRotational Kinetic Energy = " << (0.5*I*omega*omega) << " J\n" << RESET;
                    pause();
                    break;
                
                case 6:
                    I = getInput("Enter moment of inertia (kg*m^2): ");
                    omega = getInput("Enter angular velocity (rad/s): ");
                    cout << GREEN << "\nAngular Momentum = " << (I*omega) << " kg*m^2/s\n" << RESET;
                    pause();
                    break;
                
                case 7:
                    m = getInput("Enter mass (kg): ");
                    v = getInput("Enter velocity (m/s): ");
                    r = getInput("Enter radius (m): ");
                    cout << GREEN << "\nCentripetal Force = " << (m*v*v/r) << " N\n" << RESET;
                    pause();
                    break;
                
                case 0:
                    break;
                
                default:
                    cout << RED << "Invalid choice!\n" << RESET;
                    pause();
            }
        } while(choice != 0);
    }

    // ==================== CHAPTER 7: CALCULUS ====================
    void calculusMenu() {
        int choice;
        do {
            clearScreen();
            cout << GREEN << "╔════════════════════════════════════════╗\n";
            cout << "║      CHAPTER 7: CALCULUS               ║\n";
            cout << "╚════════════════════════════════════════╝\n" << RESET;
            cout << "1. Power Rule Derivative (d/dx[x^n] = nx^(n-1))\n";
            cout << "2. Exponential Derivative (d/dx[e^x] = e^x)\n";
            cout << "3. Logarithm Derivative (d/dx[ln(x)] = 1/x)\n";
            cout << "4. Trigonometric Derivatives\n";
            cout << "5. Power Rule Integration (int[x^n dx] = x^(n+1)/(n+1))\n";
            cout << "6. Exponential Integration (int[e^x dx] = e^x)\n";
            cout << "7. Definite Integral (Area under curve)\n";
            cout << "8. Arc Length (L = int[sqrt(1+(dy/dx)^2) dx])\n";
            cout << "9. Volume of Revolution (V = pi*int[y^2 dx])\n";
            cout << "10. Numerical Derivative (dy/dx at point)\n";
            cout << "11. Numerical Integration (Trapezoidal Rule)\n";
            cout << "12. Taylor Series Approximation\n";
            cout << "0. Back to Main Menu\n";
            cout << YELLOW << "Enter choice: " << RESET;
            cin >> choice;

            double x, n, a, b, h, result;
            int steps;

            switch(choice) {
                case 1: {
                    x = getInput("Enter value of x: ");
                    n = getInput("Enter power n: ");
                    if (n == 0) {
                        cout << GREEN << "\nDerivative at x = " << x << " is 0\n" << RESET;
                    } else {
                        cout << GREEN << "\nDerivative formula: " << n << "*x^" << (n-1) << "\n";
                        cout << "At x = " << x << ", derivative = " << (n * pow(x, n-1)) << "\n" << RESET;
                    }
                    pause();
                    break;
                }
                
                case 2: {
                    x = getInput("Enter value of x: ");
                    cout << GREEN << "\nDerivative of e^x is e^x\n";
                    cout << "At x = " << x << ", derivative = " << exp(x) << "\n" << RESET;
                    pause();
                    break;
                }
                
                case 3: {
                    x = getInput("Enter value of x (must be > 0): ");
                    if (x <= 0) {
                        cout << RED << "Error: x must be positive for ln(x)\n" << RESET;
                    } else {
                        cout << GREEN << "\nDerivative of ln(x) is 1/x\n";
                        cout << "At x = " << x << ", derivative = " << (1.0/x) << "\n" << RESET;
                    }
                    pause();
                    break;
                }
                
                case 4: {
                    int trigChoice;
                    cout << "\nSelect trigonometric function:\n";
                    cout << "1. sin(x) -> derivative = cos(x)\n";
                    cout << "2. cos(x) -> derivative = -sin(x)\n";
                    cout << "3. tan(x) -> derivative = sec^2(x) = 1/cos^2(x)\n";
                    cout << "Choice: ";
                    cin >> trigChoice;
                    x = getInput("Enter value of x (in radians): ");
                    
                    switch(trigChoice) {
                        case 1:
                            cout << GREEN << "\nDerivative of sin(x) = cos(x)\n";
                            cout << "At x = " << x << ", derivative = " << cos(x) << "\n" << RESET;
                            break;
                        case 2:
                            cout << GREEN << "\nDerivative of cos(x) = -sin(x)\n";
                            cout << "At x = " << x << ", derivative = " << (-sin(x)) << "\n" << RESET;
                            break;
                        case 3:
                            cout << GREEN << "\nDerivative of tan(x) = sec^2(x)\n";
                            cout << "At x = " << x << ", derivative = " << (1.0/(cos(x)*cos(x))) << "\n" << RESET;
                            break;
                        default:
                            cout << RED << "Invalid choice!\n" << RESET;
                    }
                    pause();
                    break;
                }
                
                case 5: {
                    x = getInput("Enter upper limit x: ");
                    n = getInput("Enter power n (n != -1): ");
                    if (n == -1) {
                        cout << RED << "Error: For n = -1, use ln(x) instead\n" << RESET;
                    } else {
                        cout << GREEN << "\nIntegral formula: x^" << (n+1) << "/" << (n+1) << " + C\n";
                        cout << "From 0 to " << x << ", integral = " << (pow(x, n+1)/(n+1)) << "\n" << RESET;
                    }
                    pause();
                    break;
                }
                
                case 6: {
                    x = getInput("Enter upper limit x: ");
                    cout << GREEN << "\nIntegral of e^x is e^x + C\n";
                    cout << "From 0 to " << x << ", integral = " << (exp(x) - 1) << "\n" << RESET;
                    pause();
                    break;
                }
                
                case 7: {
                    cout << "\nCalculating definite integral of x^2 from a to b\n";
                    a = getInput("Enter lower limit a: ");
                    b = getInput("Enter upper limit b: ");
                    result = (pow(b, 3)/3.0) - (pow(a, 3)/3.0);
                    cout << GREEN << "\nIntegral of x^2 from " << a << " to " << b << " = " << result << "\n" << RESET;
                    pause();
                    break;
                }
                
                case 8: {
                    cout << "\nArc length of y = x^2 from a to b (numerical approximation)\n";
                    a = getInput("Enter lower limit a: ");
                    b = getInput("Enter upper limit b: ");
                    steps = 1000;
                    h = (b - a) / steps;
                    result = 0;
                    
                    for (int i = 0; i < steps; i++) {
                        x = a + i * h;
                        double dydx = 2 * x; // derivative of x^2
                        result += sqrt(1 + dydx * dydx) * h;
                    }
                    
                    cout << GREEN << "\nArc length = " << result << " units\n" << RESET;
                    pause();
                    break;
                }
                
                case 9: {
                    cout << "\nVolume of revolution of y = x about x-axis from a to b\n";
                    a = getInput("Enter lower limit a: ");
                    b = getInput("Enter upper limit b: ");
                    result = PI * ((pow(b, 3)/3.0) - (pow(a, 3)/3.0));
                    cout << GREEN << "\nVolume = " << result << " cubic units\n" << RESET;
                    pause();
                    break;
                }
                
                case 10: {
                    cout << "\nNumerical derivative of f(x) = x^2 at point x\n";
                    x = getInput("Enter point x: ");
                    h = 0.0001; // small increment
                    double f1 = x * x;
                    double f2 = (x + h) * (x + h);
                    result = (f2 - f1) / h;
                    cout << GREEN << "\nNumerical derivative at x = " << x << " = " << result << "\n";
                    cout << "Analytical derivative (2x) = " << (2*x) << "\n" << RESET;
                    pause();
                    break;
                }
                
                case 11: {
                    cout << "\nTrapezoidal Rule for integral of x^2 from a to b\n";
                    a = getInput("Enter lower limit a: ");
                    b = getInput("Enter upper limit b: ");
                    steps = (int)getInput("Enter number of trapezoids (e.g., 100): ");
                    
                    h = (b - a) / steps;
                    result = 0;
                    
                    // Trapezoidal rule
                    for (int i = 0; i <= steps; i++) {
                        x = a + i * h;
                        double y = x * x;
                        if (i == 0 || i == steps) {
                            result += y;
                        } else {
                            result += 2 * y;
                        }
                    }
                    result *= (h / 2.0);
                    
                    cout << GREEN << "\nNumerical integral = " << result << "\n";
                    cout << "Analytical integral = " << ((pow(b, 3)/3.0) - (pow(a, 3)/3.0)) << "\n" << RESET;
                    pause();
                    break;
                }
                
                case 12: {
                    cout << "\nTaylor series approximation of e^x around x=0\n";
                    x = getInput("Enter value of x: ");
                    int terms = (int)getInput("Enter number of terms (e.g., 10): ");
                    
                    result = 0;
                    double factorial = 1;
                    
                    for (int i = 0; i < terms; i++) {
                        if (i > 0) {
                            factorial *= i;
                        }
                        result += pow(x, i) / factorial;
                    }
                    
                    cout << GREEN << "\nTaylor approximation with " << terms << " terms = " << result << "\n";
                    cout << "Actual e^" << x << " = " << exp(x) << "\n";
                    cout << "Error = " << fabs(exp(x) - result) << "\n" << RESET;
                    pause();
                    break;
                }
                
                case 0:
                    break;
                
                default:
                    cout << RED << "Invalid choice!\n" << RESET;
                    pause();
            }
        } while(choice != 0);
    }

    // ==================== FORMULA REFERENCE (CHEAT SHEET) ====================
    void formulaReferenceMenu() {
        int choice;
        do {
            clearScreen();
            cout << MAGENTA << "╔════════════════════════════════════════╗\n";
            cout << "║     FORMULA REFERENCE / CHEAT SHEET    ║\n";
            cout << "╚════════════════════════════════════════╝\n" << RESET;
            cout << "\n" << CYAN << "Select Topic:\n" << RESET;
            cout << "1. Mechanics Formulas\n";
            cout << "2. Thermodynamics Formulas\n";
            cout << "3. Electromagnetism Formulas\n";
            cout << "4. Waves and Optics Formulas\n";
            cout << "5. Modern Physics Formulas\n";
            cout << "6. Rotational Mechanics Formulas\n";
            cout << "7. Calculus Formulas\n";
            cout << "8. All Constants Reference\n";
            cout << "0. Back to Main Menu\n";
            cout << YELLOW << "\nEnter choice: " << RESET;
            cin >> choice;

            switch(choice) {
                case 1:
                    clearScreen();
                    cout << GREEN << "═══════════════════════════════════════\n";
                    cout << "        MECHANICS FORMULAS\n";
                    cout << "═══════════════════════════════════════\n" << RESET;
                    cout << "\n" << CYAN << "Kinematics:\n" << RESET;
                    cout << "  v = u + at\n";
                    cout << "  s = ut + (1/2)at^2\n";
                    cout << "  v^2 = u^2 + 2as\n";
                    cout << "  s = (u+v)t/2\n";
                    
                    cout << "\n" << CYAN << "Dynamics:\n" << RESET;
                    cout << "  F = ma (Newton's 2nd Law)\n";
                    cout << "  p = mv (Momentum)\n";
                    cout << "  W = F*d*cos(theta) (Work)\n";
                    cout << "  P = W/t (Power)\n";
                    
                    cout << "\n" << CYAN << "Energy:\n" << RESET;
                    cout << "  KE = (1/2)mv^2 (Kinetic Energy)\n";
                    cout << "  PE = mgh (Potential Energy)\n";
                    cout << "  ME = KE + PE (Mechanical Energy)\n";
                    
                    cout << "\n" << CYAN << "Where:\n" << RESET;
                    cout << "  v=final velocity, u=initial velocity\n";
                    cout << "  a=acceleration, s=displacement, t=time\n";
                    cout << "  F=force, m=mass, p=momentum\n";
                    cout << "  W=work, P=power, g=9.81 m/s^2\n";
                    pause();
                    break;

                case 2:
                    clearScreen();
                    cout << GREEN << "═══════════════════════════════════════\n";
                    cout << "      THERMODYNAMICS FORMULAS\n";
                    cout << "═══════════════════════════════════════\n" << RESET;
                    cout << "\n" << CYAN << "Heat Transfer:\n" << RESET;
                    cout << "  Q = mc*delta_T (Heat Transfer)\n";
                    cout << "  Q = mL (Latent Heat)\n";
                    
                    cout << "\n" << CYAN << "Thermal Expansion:\n" << RESET;
                    cout << "  delta_L = alpha*L0*delta_T (Linear)\n";
                    cout << "  delta_A = 2*alpha*A0*delta_T (Area)\n";
                    cout << "  delta_V = 3*alpha*V0*delta_T (Volume)\n";
                    
                    cout << "\n" << CYAN << "Gas Laws:\n" << RESET;
                    cout << "  PV = nRT (Ideal Gas Law)\n";
                    cout << "  P1*V1/T1 = P2*V2/T2 (Combined Gas Law)\n";
                    
                    cout << "\n" << CYAN << "Thermodynamic Processes:\n" << RESET;
                    cout << "  W = P*delta_V (Work done by gas)\n";
                    cout << "  delta_U = Q - W (First Law)\n";
                    cout << "  eta = W/Qh (Efficiency)\n";
                    cout << "  eta_carnot = 1 - Tc/Th (Carnot)\n";
                    
                    cout << "\n" << CYAN << "Where:\n" << RESET;
                    cout << "  Q=heat, m=mass, c=specific heat\n";
                    cout << "  L=latent heat, alpha=expansion coeff\n";
                    cout << "  P=pressure, V=volume, n=moles\n";
                    cout << "  R=8.314 J/(mol*K), T=temperature(K)\n";
                    pause();
                    break;

                case 3:
                    clearScreen();
                    cout << GREEN << "═══════════════════════════════════════\n";
                    cout << "     ELECTROMAGNETISM FORMULAS\n";
                    cout << "═══════════════════════════════════════\n" << RESET;
                    cout << "\n" << CYAN << "Electrostatics:\n" << RESET;
                    cout << "  F = k*q1*q2/r^2 (Coulomb's Law)\n";
                    cout << "  E = F/q (Electric Field)\n";
                    cout << "  E = k*q/r^2 (Point Charge Field)\n";
                    cout << "  V = k*q/r (Electric Potential)\n";
                    cout << "  W = q*V (Work)\n";
                    
                    cout << "\n" << CYAN << "Current Electricity:\n" << RESET;
                    cout << "  V = IR (Ohm's Law)\n";
                    cout << "  P = VI = I^2*R = V^2/R (Power)\n";
                    cout << "  R = rho*L/A (Resistance)\n";
                    cout << "  Rs = R1 + R2 + ... (Series)\n";
                    cout << "  1/Rp = 1/R1 + 1/R2 + ... (Parallel)\n";
                    
                    cout << "\n" << CYAN << "Capacitance:\n" << RESET;
                    cout << "  C = Q/V (Capacitance)\n";
                    cout << "  C = epsilon*A/d (Parallel Plate)\n";
                    cout << "  U = (1/2)*C*V^2 (Energy Stored)\n";
                    
                    cout << "\n" << CYAN << "Magnetism:\n" << RESET;
                    cout << "  F = qvB*sin(theta) (Magnetic Force)\n";
                    cout << "  F = BIL*sin(theta) (Wire in Field)\n";
                    
                    cout << "\n" << CYAN << "Where:\n" << RESET;
                    cout << "  k=8.99e9 N*m^2/C^2, q=charge\n";
                    cout << "  V=voltage, I=current, R=resistance\n";
                    cout << "  C=capacitance, B=magnetic field\n";
                    pause();
                    break;

                case 4:
                    clearScreen();
                    cout << GREEN << "═══════════════════════════════════════\n";
                    cout << "      WAVES AND OPTICS FORMULAS\n";
                    cout << "═══════════════════════════════════════\n" << RESET;
                    cout << "\n" << CYAN << "Wave Motion:\n" << RESET;
                    cout << "  v = f*lambda (Wave Speed)\n";
                    cout << "  T = 1/f (Period)\n";
                    cout << "  omega = 2*pi*f (Angular Frequency)\n";
                    
                    cout << "\n" << CYAN << "Sound:\n" << RESET;
                    cout << "  f' = f(v+vo)/(v-vs) (Doppler Effect)\n";
                    cout << "  I = P/(4*pi*r^2) (Intensity)\n";
                    cout << "  beta = 10*log10(I/I0) (Sound Level dB)\n";
                    
                    cout << "\n" << CYAN << "Optics - Reflection & Refraction:\n" << RESET;
                    cout << "  n1*sin(theta1) = n2*sin(theta2) (Snell's Law)\n";
                    cout << "  sin(theta_c) = n2/n1 (Critical Angle)\n";
                    
                    cout << "\n" << CYAN << "Lenses & Mirrors:\n" << RESET;
                    cout << "  1/f = 1/u + 1/v (Lens/Mirror Formula)\n";
                    cout << "  m = v/u = h'/h (Magnification)\n";
                    cout << "  P = 1/f (Power in diopters)\n";
                    
                    cout << "\n" << CYAN << "Photons:\n" << RESET;
                    cout << "  E = hf = hc/lambda (Photon Energy)\n";
                    
                    cout << "\n" << CYAN << "Where:\n" << RESET;
                    cout << "  v=speed, f=frequency, lambda=wavelength\n";
                    cout << "  n=refractive index, theta=angle\n";
                    cout << "  f=focal length, u=object dist, v=image dist\n";
                    cout << "  h=6.626e-34 J*s, c=3e8 m/s\n";
                    pause();
                    break;

                case 5:
                    clearScreen();
                    cout << GREEN << "═══════════════════════════════════════\n";
                    cout << "       MODERN PHYSICS FORMULAS\n";
                    cout << "═══════════════════════════════════════\n" << RESET;
                    cout << "\n" << CYAN << "Relativity:\n" << RESET;
                    cout << "  E = mc^2 (Mass-Energy Equivalence)\n";
                    cout << "  gamma = 1/sqrt(1 - v^2/c^2) (Lorentz Factor)\n";
                    cout << "  t' = gamma*t (Time Dilation)\n";
                    cout << "  L' = L/gamma (Length Contraction)\n";
                    cout << "  p = gamma*mv (Relativistic Momentum)\n";
                    cout << "  E^2 = (pc)^2 + (mc^2)^2 (Energy-Momentum)\n";
                    
                    cout << "\n" << CYAN << "Quantum Mechanics:\n" << RESET;
                    cout << "  E = hf (Photon Energy)\n";
                    cout << "  lambda = h/p (De Broglie Wavelength)\n";
                    cout << "  KE_max = hf - phi (Photoelectric Effect)\n";
                    cout << "  E_n = -13.6/n^2 eV (Hydrogen Energy Levels)\n";
                    cout << "  delta_x*delta_p >= h/(4*pi) (Uncertainty)\n";
                    
                    cout << "\n" << CYAN << "Nuclear:\n" << RESET;
                    cout << "  N = N0*e^(-lambda*t) (Radioactive Decay)\n";
                    cout << "  t_half = ln(2)/lambda (Half-life)\n";
                    cout << "  E = delta_m*c^2 (Binding Energy)\n";
                    
                    cout << "\n" << CYAN << "Where:\n" << RESET;
                    cout << "  c=3e8 m/s (speed of light)\n";
                    cout << "  h=6.626e-34 J*s (Planck's constant)\n";
                    cout << "  phi=work function, lambda=decay constant\n";
                    pause();
                    break;

                case 6:
                    clearScreen();
                    cout << GREEN << "═══════════════════════════════════════\n";
                    cout << "    ROTATIONAL MECHANICS FORMULAS\n";
                    cout << "═══════════════════════════════════════\n" << RESET;
                    cout << "\n" << CYAN << "Rotational Kinematics:\n" << RESET;
                    cout << "  omega = theta/t (Angular Velocity)\n";
                    cout << "  alpha = delta_omega/t (Angular Acceleration)\n";
                    cout << "  omega_f = omega_i + alpha*t\n";
                    cout << "  theta = omega_i*t + (1/2)*alpha*t^2\n";
                    cout << "  omega_f^2 = omega_i^2 + 2*alpha*theta\n";
                    
                    cout << "\n" << CYAN << "Rotational Dynamics:\n" << RESET;
                    cout << "  tau = r*F*sin(theta) (Torque)\n";
                    cout << "  tau = I*alpha (Rotational 2nd Law)\n";
                    cout << "  L = I*omega (Angular Momentum)\n";
                    
                    cout << "\n" << CYAN << "Moment of Inertia:\n" << RESET;
                    cout << "  I = m*r^2 (Point Mass)\n";
                    cout << "  I = (1/2)*m*r^2 (Solid Disk)\n";
                    cout << "  I = m*r^2 (Thin Ring)\n";
                    cout << "  I = (2/5)*m*r^2 (Solid Sphere)\n";
                    cout << "  I = (2/3)*m*r^2 (Hollow Sphere)\n";
                    
                    cout << "\n" << CYAN << "Energy & Motion:\n" << RESET;
                    cout << "  KE_rot = (1/2)*I*omega^2 (Rotational KE)\n";
                    cout << "  v = r*omega (Linear-Angular relation)\n";
                    cout << "  a_c = v^2/r = omega^2*r (Centripetal Acc)\n";
                    cout << "  F_c = m*v^2/r (Centripetal Force)\n";
                    
                    cout << "\n" << CYAN << "Where:\n" << RESET;
                    cout << "  omega=angular velocity, alpha=angular acc\n";
                    cout << "  theta=angular displacement, tau=torque\n";
                    cout << "  I=moment of inertia, L=angular momentum\n";
                    pause();
                    break;

                case 7:
                    clearScreen();
                    cout << GREEN << "═══════════════════════════════════════\n";
                    cout << "         CALCULUS FORMULAS\n";
                    cout << "═══════════════════════════════════════\n" << RESET;
                    cout << "\n" << CYAN << "Differentiation Rules:\n" << RESET;
                    cout << "  d/dx[c] = 0 (Constant)\n";
                    cout << "  d/dx[x^n] = n*x^(n-1) (Power Rule)\n";
                    cout << "  d/dx[e^x] = e^x (Exponential)\n";
                    cout << "  d/dx[ln(x)] = 1/x (Natural Log)\n";
                    cout << "  d/dx[sin(x)] = cos(x)\n";
                    cout << "  d/dx[cos(x)] = -sin(x)\n";
                    cout << "  d/dx[tan(x)] = sec^2(x) = 1/cos^2(x)\n";
                    
                    cout << "\n" << CYAN << "Derivative Properties:\n" << RESET;
                    cout << "  d/dx[c*f(x)] = c*f'(x) (Constant Multiple)\n";
                    cout << "  d/dx[f+g] = f' + g' (Sum Rule)\n";
                    cout << "  d/dx[f*g] = f'g + fg' (Product Rule)\n";
                    cout << "  d/dx[f/g] = (f'g - fg')/g^2 (Quotient Rule)\n";
                    cout << "  d/dx[f(g(x))] = f'(g(x))*g'(x) (Chain Rule)\n";
                    
                    cout << "\n" << CYAN << "Integration Rules:\n" << RESET;
                    cout << "  int[x^n dx] = x^(n+1)/(n+1) + C (n!=-1)\n";
                    cout << "  int[1/x dx] = ln|x| + C\n";
                    cout << "  int[e^x dx] = e^x + C\n";
                    cout << "  int[sin(x) dx] = -cos(x) + C\n";
                    cout << "  int[cos(x) dx] = sin(x) + C\n";
                    cout << "  int[sec^2(x) dx] = tan(x) + C\n";
                    
                    cout << "\n" << CYAN << "Applications:\n" << RESET;
                    cout << "  Area = int[a to b] f(x) dx\n";
                    cout << "  Arc Length = int[sqrt(1+(dy/dx)^2) dx]\n";
                    cout << "  Volume (rotation) = pi*int[y^2 dx]\n";
                    
                    cout << "\n" << CYAN << "Series:\n" << RESET;
                    cout << "  e^x = sum[x^n/n!] = 1 + x + x^2/2! + ...\n";
                    cout << "  sin(x) = x - x^3/3! + x^5/5! - ...\n";
                    cout << "  cos(x) = 1 - x^2/2! + x^4/4! - ...\n";
                    pause();
                    break;

                case 8:
                    clearScreen();
                    cout << GREEN << "═══════════════════════════════════════\n";
                    cout << "      PHYSICAL CONSTANTS REFERENCE\n";
                    cout << "═══════════════════════════════════════\n" << RESET;
                    cout << "\n" << CYAN << "Universal Constants:\n" << RESET;
                    cout << "  c = 3.00 x 10^8 m/s (Speed of light)\n";
                    cout << "  G = 6.674 x 10^-11 N*m^2/kg^2 (Gravitational)\n";
                    cout << "  h = 6.626 x 10^-34 J*s (Planck's constant)\n";
                    cout << "  k_B = 1.381 x 10^-23 J/K (Boltzmann)\n";
                    cout << "  N_A = 6.022 x 10^23 /mol (Avogadro)\n";
                    cout << "  R = 8.314 J/(mol*K) (Gas constant)\n";
                    
                    cout << "\n" << CYAN << "Electromagnetic:\n" << RESET;
                    cout << "  k = 8.99 x 10^9 N*m^2/C^2 (Coulomb)\n";
                    cout << "  e = 1.602 x 10^-19 C (Elementary charge)\n";
                    cout << "  epsilon_0 = 8.854 x 10^-12 F/m (Permittivity)\n";
                    cout << "  mu_0 = 4*pi x 10^-7 T*m/A (Permeability)\n";
                    
                    cout << "\n" << CYAN << "Particle Properties:\n" << RESET;
                    cout << "  m_e = 9.109 x 10^-31 kg (Electron mass)\n";
                    cout << "  m_p = 1.673 x 10^-27 kg (Proton mass)\n";
                    cout << "  m_n = 1.675 x 10^-27 kg (Neutron mass)\n";
                    
                    cout << "\n" << CYAN << "Other Important Values:\n" << RESET;
                    cout << "  g = 9.81 m/s^2 (Gravity on Earth)\n";
                    cout << "  pi = 3.14159... (Pi)\n";
                    cout << "  e = 2.71828... (Euler's number)\n";
                    cout << "  1 eV = 1.602 x 10^-19 J\n";
                    cout << "  1 u = 1.661 x 10^-27 kg (Atomic mass unit)\n";
                    
                    cout << "\n" << CYAN << "Standard Conditions (STP):\n" << RESET;
                    cout << "  T = 273.15 K = 0 C\n";
                    cout << "  P = 101,325 Pa = 1 atm\n";
                    pause();
                    break;

                case 0:
                    break;

                default:
                    cout << RED << "Invalid choice!\n" << RESET;
                    pause();
            }
        } while(choice != 0);
    }

    // ==================== MAIN MENU ====================
    void run() {
        int choice;
        do {
            clearScreen();
            cout << MAGENTA << "╔════════════════════════════════════════╗\n";
            cout << "║  ENGINEERING PHYSICS CALCULATOR        ║\n";
            cout << "║            v2.0                        ║\n";
            cout << "╚════════════════════════════════════════╝\n" << RESET;
            cout << "\n" << CYAN << "Select a Chapter:\n" << RESET;
            cout << "1. Mechanics\n";
            cout << "2. Thermodynamics\n";
            cout << "3. Electromagnetism\n";
            cout << "4. Waves and Optics\n";
            cout << "5. Modern Physics\n";
            cout << "6. Rotational Mechanics\n";
            cout << "7. Calculus\n";
            cout << "\n" << YELLOW << "8. Formula Reference (Cheat Sheet)\n" << RESET;
            cout << "\n0. Exit\n";
            cout << YELLOW << "\nEnter your choice: " << RESET;
            cin >> choice;

            switch(choice) {
                case 1:
                    mechanicsMenu();
                    break;
                case 2:
                    thermodynamicsMenu();
                    break;
                case 3:
                    electromagnetismMenu();
                    break;
                case 4:
                    wavesOpticsMenu();
                    break;
                case 5:
                    modernPhysicsMenu();
                    break;
                case 6:
                    rotationalMechanicsMenu();
                    break;
                case 7:
                    calculusMenu();
                    break;
                case 8:
                    formulaReferenceMenu();
                    break;
                case 0:
                    cout << GREEN << "\nThank you for using Physics Calculator!\n" << RESET;
                    break;
                default:
                    cout << RED << "Invalid choice! Please try again.\n" << RESET;
                    pause();
            }
        } while(choice != 0);
    }
};

int main() {
    cout << fixed << setprecision(4);
    PhysicsCalculator calculator;
    calculator.run();
    return 0;
}

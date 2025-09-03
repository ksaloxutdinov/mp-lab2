// Kamoliddin Saloxutdinov JSE3 230378
// Tuesday 14:00

#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <memory>
#include <future>
#include <numeric>
#include <stdexcept>
using namespace std;

// ------------------ Main Function ------------------
// Q1
// Code already shown in PDF, but we only need one main(), so we keep answers in comments.
// int main(int argc, char* argv[]) {
//     cout << "Number of arguments received: " << argc << endl;
//     cout << "Arguments are:" << endl;
//     for (int i = 0; i < argc; ++i) {
//         cout << "Argument " << i << ": " << argv[i] << endl;
//     }
//     return 0;
// }

// Q2
// Answer: The primary purpose of main function is to serve as the entry point of a program.
// In Java it is declared static so the JVM can call it without creating an object.

// Q3
// Answer: In C++, main returns int and can take (int argc, char* argv[]).
// In Java, main is public static void main(String[] args).
// Difference: return type, access modifier, array type.

// Q4
// Answer: Return value indicates exit status. 0 = success, non-zero = error.
// In Java, non-zero exit is achieved using System.exit(code).

// ------------------ Variables ------------------
// Q1
void swapExample() {
    int a = 10;
    int b = 20;
    cout << "Before swap: a = " << a << ", b = " << b << endl;
    a = a + b;
    b = a - b;
    a = a - b;
    cout << "After swap: a = " << a << ", b = " << b << endl;
}
// Q2
// Answer: Primitive types store values directly (stack). Reference types store addresses pointing to heap data.
// Q3
// Answer: Scope defines where a variable can be accessed. Local scope: inside function. Class/static scope: tied to class.
// Q4
// Answer: Statically-typed means variable types are checked at compile-time. Dynamic typing checks at runtime.

// ------------------ Control Flow ------------------
// Q1
void fibonacci() {
    int n1 = 0, n2 = 1, nextTerm = 0;
    cout << "First 10 Fibonacci numbers: ";
    for (int i = 1; i <= 10; ++i) {
        if (i == 1) { cout << n1 << " "; continue; }
        if (i == 2) { cout << n2 << " "; continue; }
        nextTerm = n1 + n2;
        n1 = n2;
        n2 = nextTerm;
        cout << nextTerm << " ";
    }
    cout << endl;
}
// Q2
// Answer: while checks condition before execution, do-while executes at least once before checking.
// Q3
// Answer: switch executes one branch based on value. case = branch, break = stop execution, default = fallback.
// Q4
// Answer: Short-circuit means evaluation stops once result is known. Example: (x != 0 && 10/x > 1) won’t divide if x==0.

// ------------------ Functions / Methods ------------------
// Q1
bool isPalindrome(const string& str) {
    return equal(str.begin(), str.begin() + str.size()/2, str.rbegin());
}
// Q2
// Answer: C++ supports pass-by-value, pass-by-pointer, pass-by-reference. Java passes everything by value, but object references by value.
// Q3
// Answer: Overloading requires different parameter list (number or type). Return type alone is not enough.
// Q4
// Answer: Recursion is function calling itself. Base case is the stopping condition to avoid infinite recursion.

// ------------------ Comments ------------------
// Q1
/**
 * Documentation style comment (Doxygen format).
 */
// Single-line comment
/* Multi-line
   comment */
// Q2
// Answer: Comments improve readability and maintainability in team projects.
// Q3
// Answer: Javadoc/Doxygen generate structured documentation.
// Q4
// Answer: Even with clear code, comments may be needed for complex logic or business rules.

// ------------------ Classes ------------------
// Q1
class BankAccount {
private:
    double balance;
public:
    BankAccount(double initialBalance) {
        if (initialBalance >= 0) balance = initialBalance; else balance = 0;
    }
    void deposit(double amount) {
        if (amount > 0) balance += amount;
    }
    double getBalance() { return balance; }
};
// Q2
// Answer: Class = blueprint, Object = instance of class.
// Q3
// Answer: public = accessible anywhere, private = only inside class, protected = inside class + derived.
// Q4
// Answer: Constructor initializes object. Default constructor provided automatically if none is defined.

// ------------------ Enums ------------------
enum class Season { SPRING, SUMMER, AUTUMN, WINTER };
string recommendActivity(Season s) {
    switch(s) {
        case Season::SPRING: return "Plant flowers";
        case Season::SUMMER: return "Go to the beach";
        case Season::AUTUMN: return "Rake leaves";
        case Season::WINTER: return "Build a snowman";
        default: return "Rest";
    }
}
// Q2
// Answer: Enums are safer and more descriptive than strings/integers.
// Q3
// Answer: Enums improve type safety and readability.
// Q4
// Answer: Java enums can have fields/methods, C++ scoped enums are stricter than old C enums.

// ------------------ Inheritance ------------------
class Vehicle {
public:
    void startEngine() { cout << "Engine has started." << endl; }
};
class Car : public Vehicle {
public:
    void drive() { cout << "The car is moving." << endl; }
};
// Q2
// Answer: Inheritance is "is-a" relation. Composition is "has-a" relation.
// Q3
// Answer: Overriding = redefining base method in derived. Keywords: virtual/override in C++, @Override in Java.
// Q4
// Answer: Diamond Problem: multiple inheritance ambiguity. C++ uses virtual inheritance, Java avoids via interfaces.

// ------------------ Mixins / Interfaces ------------------
class IStringable {
public:
    virtual string toString() const = 0;
    virtual ~IStringable() = default;
};
class Printable {
public:
    void print(const IStringable& obj) { cout << obj.toString() << endl; }
};
class Book : public IStringable {
private:
    string title, author;
public:
    Book(string t, string a) : title(t), author(a) {}
    string toString() const override { return "'" + title + "' by " + author; }
};
// Q2
// Answer: Mixins/interfaces promote code reuse without strict hierarchy.
// Q3
// Answer: Java interfaces can have default methods to provide mixin-like behavior.
// Q4
// Answer: Inheritance reuses code but tight coupling. Composition and mixins give more flexibility.

// ------------------ Polymorphism ------------------
class Shape {
public:
    virtual double getArea() const = 0;
    virtual ~Shape() = default;
};
class Rectangle : public Shape {
    double w, h;
public:
    Rectangle(double width, double height) : w(width), h(height) {}
    double getArea() const override { return w * h; }
};
class Circle : public Shape {
    double r;
public:
    Circle(double radius) : r(radius) {}
    double getArea() const override { return 3.14159 * r * r; }
};
// Q2
// Answer: Compile-time polymorphism = overloading. Runtime polymorphism = overriding.
// Q3
// Answer: Abstract class = base class with pure virtuals. Interface = only abstract methods. Use based on needs.
// Q4
// Answer: Both allow polymorphic behavior, Java uses interfaces, C++ uses abstract classes.

// ------------------ Async Operations ------------------
long long calculateSum() {
    long long sum = 0;
    for (long long i = 1; i <= 1000000; ++i) sum += i; // smaller for demo
    return sum;
}
// Q2
// Answer: Async solves blocking I/O and keeps applications responsive.
// Q3
// Answer: Parallel = tasks at same time, Concurrent = tasks interleaved.
// Q4
// Answer: Future/Promise represents result of async task, allows retrieving later.

// ------------------ Exceptions ------------------
void processAge(int age) {
    if (age < 0) throw invalid_argument("Age cannot be negative.");
    cout << "Age processed successfully: " << age << endl;
}
// Q2
// Answer: try = run code, catch = handle errors, finally = cleanup. In C++ RAII handles cleanup.
// Q3
// Answer: Java distinguishes checked/unchecked. C++ does not.
// Q4
// Answer: Exceptions centralize error handling but may add overhead.

// ------------------ Main Runner ------------------
int main() {
    cout << "--- Variables Example ---" << endl;
    swapExample();

    cout << "--- Control Flow Example ---" << endl;
    fibonacci();

    cout << "--- Functions Example ---" << endl;
    cout << "madam is palindrome? " << (isPalindrome("madam") ? "true" : "false") << endl;
    cout << "hello is palindrome? " << (isPalindrome("hello") ? "true" : "false") << endl;

    cout << "--- Classes Example ---" << endl;
    BankAccount acc(100);
    acc.deposit(50);
    cout << "Balance: " << acc.getBalance() << endl;

    cout << "--- Enums Example ---" << endl;
    cout << recommendActivity(Season::AUTUMN) << endl;

    cout << "--- Inheritance Example ---" << endl;
    Car c;
    c.startEngine();
    c.drive();

    cout << "--- Mixins Example ---" << endl;
    Book b("The Hobbit", "Tolkien");
    Printable p;
    p.print(b);

    cout << "--- Polymorphism Example ---" << endl;
    vector<unique_ptr<Shape>> shapes;
    shapes.push_back(make_unique<Rectangle>(10,5));
    shapes.push_back(make_unique<Circle>(3));
    for (auto& s : shapes) cout << "Area: " << s->getArea() << endl;

    cout << "--- Async Example ---" << endl;
    future<long long> f = async(launch::async, calculateSum);
    cout << "Sum = " << f.get() << endl;

    cout << "--- Exceptions Example ---" << endl;
    try {
        processAge(-5);
    } catch (const invalid_argument& e) {
        cerr << "Error: " << e.what() << endl;
    }

    return 0;
}
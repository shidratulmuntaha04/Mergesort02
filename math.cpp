#include <pybind11/pybind11.h>

namespace py = pybind11;

// A simple C++ function
int add(int a, int b) {
    return a + b;
}

// Create Python module
PYBIND11_MODULE(math_ext, m) {
    m.doc() = "Simple math module using pybind11";
    m.def("add", &add, "Add two numbers");
}

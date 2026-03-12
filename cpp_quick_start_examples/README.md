# C++ Quick Start Examples

This folder contains one focused example file per topic.

## Study Order
1. `01_basic_program.cpp`
2. `02_variables_and_constants.cpp`
3. `03_input_output.cpp`
4. `04_conditionals_and_loops.cpp`
5. `05_functions.cpp`
6. `06_arrays_and_strings.cpp`
7. `07_vector.cpp`
8. `08_pair_and_map.cpp`
9. `09_pointers_and_references.cpp`
10. `10_class_and_object.cpp`
11. `11_templates.cpp`
12. `12_common_headers_demo.cpp`
13. `13_first_steps_practice.cpp`

## Build and Run (PowerShell)
```powershell
# Example: compile one file
g++ -std=c++17 -Wall -Wextra -g .\01_basic_program.cpp -o .\01_basic_program.exe
.\01_basic_program.exe
```

## Notes
- Build each file separately because each file has its own `main()`.
- Prefer `g++` for `.cpp` files.
- Use `-std=c++17` or newer.

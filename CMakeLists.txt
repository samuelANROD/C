cmake_minimum_required(VERSION 3.20)

project(C C)

set(CMAKE_C_STANDARD 23)

add_executable(Hello_World Hello_World/main.c)

# SINTAX AND BASIC

add_executable(arithmetic sintax_and_basic/arithmetic.c)
add_executable(input sintax_and_basic/input.c)
add_executable(variables sintax_and_basic/variables.c)
add_executable(constants sintax_and_basic/constants.c)
add_executable(conversion sintax_and_basic/conversion.c)
add_executable(operators sintax_and_basic/operators.c)

# CONTROL FLOW

add_executable(if_else control_flow/if_else.c)
add_executable(booleanos control_flow/booleanos.c)
add_executable(switch control_flow/switch.c)
add_executable(while control_flow/while.c)
add_executable(for control_flow/for.c)
add_executable(do_while control_flow/do_while.c)
add_executable(break_continue control_flow/break_continue.c)

# ARRAY 

add_executable(array arrays/array.c)
add_executable(array_loop arrays/array_loop.c)
add_executable(mult_dim arrays/mult_dim.c)

# POINTERS

add_executable(pointers pointers/pointers_basic.c)
add_executable(pointers_arrays pointers/pointers_arrays.c)
add_executable(pointers_math pointers/pointers_math.c)
add_executable(pointers_for_pointers pointers/pointers_for_pointers.c)

# FUNCTION

add_executable(functions functions/functions.c)
add_executable(parameters functions/function_parameters.c)
add_executable(declaration functions/function_declaration.c)
add_executable(fun_pointers functions/function_pointers.c)
add_executable(inline functions/inline_function.c)
add_executable(pass_by functions/pass_by_reference.c)
add_executable(recursion functions/recursion.c)
add_executable(scope functions/scope.c)
add_executable(return functions/return.c)
add_executable(ptr_ptr functions/ptr_ptr.c)

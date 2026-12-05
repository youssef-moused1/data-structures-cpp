# data-structures-cpp

Small C++ libraries and demo programs that I wrote by hand while following the C++ courses of the Programming Advices roadmap (Mohamed Abu Hadhoud). This is coursework for learning, not production code: there is no error handling beyond what the exercises needed, and there is no build system.

Each header has a matching `demo_*.cpp` file with a `main()` that exercises it. The files include each other by plain file name, so to compile a demo, put the headers it uses in the same folder (or add the other folder to the include path). `clsQueueLine.h` and its demo use `clsDate.h` from `utilities`.

## data-structures

Header files:

- `clsDblLinkedList.h`: a templated doubly linked list. Insert at the beginning, end or after a node or index, delete, find, reverse, clear, and read or update an item by index.
- `clsMyStack.h`: a stack built on `clsDblLinkedList`.
- `clsMyQueue.h`: a queue built on `clsDblLinkedList`.
- `clsDynamicArray.h`: a templated dynamic array. Resize, insert, delete, find and reverse.
- `clsMyStackArr.h`: a stack built on `clsDynamicArray`.
- `clsMyQueueArr.h`: a queue built on `clsDynamicArray`.
- `clsMyString.h`: a string holder with undo and redo, using two `std::stack` objects.
- `clsQueueLine.h`: a ticket system for a queue line at a bank. It issues tickets, tracks waiting clients and expected serve times, serves the next client and prints the line.

Demos: `demo_dbl_linked_list.cpp`, `demo_my_stack.cpp`, `demo_my_queue.cpp`, `demo_dynamic_array.cpp`, `demo_my_stack_arr.cpp`, `demo_my_queue_arr.cpp`, `demo_my_string.cpp`, `demo_queue_line.cpp`.

The stack and queue classes each exist twice, once on the linked list and once on the dynamic array, so the two versions can be compared.

## utilities

Header files:

- `clsDate.h`: a date class and date functions: validation, leap years, adding and subtracting days, weeks, months, years, decades and centuries, comparing dates, weekdays and business days.
- `clsString.h`: a string class and string functions: letter case changes, counting letters and vowels, splitting, trimming and joining words.
- `clsUtil.h`: a utility class with random numbers, random characters, words and keys, swap, array shuffling, and simple text encryption and decryption.
- `clsInputValidate.h`: reads and validates input from the console: numbers in a range, integers, doubles and dates.

Demos: `demo_date.cpp`, `demo_string.cpp`, `demo_util.cpp`, `demo_input_validate.cpp`.

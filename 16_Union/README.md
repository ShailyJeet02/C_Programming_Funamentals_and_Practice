# 📘 Union in C Language


A union in C is a user-defined data type that allows storing different types of data in the same memory location. Unlike structures, where each member has its own memory, all members of a union share a single memory space.

The size of a union is equal to the size of its largest member, because it needs to accommodate the biggest data type. At any given time, a union can hold a value for only one of its members, and assigning a new value to one member will overwrite the previous value stored in the union.
Unions are mainly used in situations where memory optimization is important, and only one data value is required at a time from multiple possible types.


🔑 Key Characteristics:

All members share the same memory location
Only one member can store a value at a time
Size is determined by the largest member
Helps in efficient memory usage


📌 Conclusion:

A union is useful when a variable may represent different data types at different times, but never simultaneously, making it an efficient choice for memory-sensitive applications.
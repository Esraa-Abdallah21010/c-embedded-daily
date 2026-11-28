# String and memory functions

My own implementations of standard C library functions.

| File | Problem | Notes |
|------|---------|-------|
| [my_memset.c](my_memset.c) | Implement `memset`: fill the first n bytes of a memory block with a byte value. | Works on bytes through an `unsigned char *`, so it fills ints byte by byte (`memset(arr, 1, ...)` does not give 1 in each int). Named `MyMemset` to avoid clashing with the standard library. Returns the original pointer, or `NULL` for a `NULL` input. |
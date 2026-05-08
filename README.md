
# Data Structure and Algorithms
Repository to store data structure implementations and study!!

## Lessons Learned:

Cache is very important for data structures. Example would be running binary search and linear search sequentially. This allows the CPU to use the cache for linear search,
which allows linear search to run alot faster because of the cache hits. Where this could matter is like linked lists vs arrays. Since arrays have contiguous blocks of memory, it allows for more cache hits. Linked lists don't have this ability because it is stored in RAM, which is not a contiguous block of memory. This means cache optimization is impossible.

# Sets and Their Properties

## 1. What is a Set?

A set is a data structure that stores unique elements.

### Properties of a Set

- Stores only unique elements.
- Duplicate elements are not stored.
- Supports searching, insertion and deletion.
- Does not store key-value pairs.
- Set implementations can have different ordering properties.

Example:

```python
nums = {20, 30, 1 everything is okay, but a minor change: how your Git repository should look is exactly as you said, but there is one change. Under LeetCode, the file 217 Contains Duplicate is okay, and README.md is also okay. I look at the file, and I look at what you have given. I will definitely copy and paste it.

Also, you have given the question link. I want solution.mp also, in which I am going to paste my code too.

Another change: I don't want that set and properties in the 20769 file. I want it to be a separate file, like 217 question and 276, same exact. I want them to need to look like that. I hope you got it, and give me a step-by-step plan for what I need to do for that. 0, 20}
print(nums)
```

Output:

```text
{10, 20, 30}
```

The duplicate 20 is stored only once.

## 2. Types of Sets in C++

C++ STL provides two important set implementations.

### A. Ordered Set – `set`

```cpp
set<int> s;

s.insert(30);
s.insert(10);
s.insert(20);
s.insert(10);
```

Output:

```text
10 20 30
```

Properties:

- Stores unique elements.
- Automatically maintains sorted order.
- Usually implemented using a balanced binary search tree (typically a Red-Black Tree).
- Search: O(log n)
- Insertion: O(log n)
- Deletion: O(log n)

### B. Unordered Set – `unordered_set`

```cpp
unordered_set<int> s;

s.insert(30);
s.insert(10);
s.insert(20);
s.insert(10);
```

The elements are unique, but their iteration order is not guaranteed.

Properties:

- Stores unique elements.
- Does not maintain sorted order.
- Implemented using a hash table.
- Average search: O(1)
- Average insertion: O(1)
- Average deletion: O(1)
- Worst-case operations: O(n)

## 3. Ordered Set vs Unordered Set

| Property             | set          | unordered_set       |
| -------------------- | ------------ | ------------------- |
| Ordering             | Sorted       | No guaranteed order |
| Implementation       | Balanced BST | Hash table          |
| Search               | O(log n)     | O(1) average        |
| Insertion            | O(log n)     | O(1) average        |
| Deletion             | O(log n)     | O(1) average        |
| Duplicates           | Not allowed  | Not allowed         |
| Worst-case operation | O(log n)     | O(n)                |

### When to use them?

**Use `set` when:**

- You need elements in sorted order.
- You need minimum and maximum elements.
- You need operations such as lower_bound and upper_bound.

**Use `unordered_set` when:**

- You only need to check whether an element exists.
- You need fast average-case insertion and lookup.
- Sorting is unnecessary.

## 4. Set vs Map in C++

### Set

A set stores only unique values.

```cpp
set<int> s;

s.insert(10);
s.insert(20);
s.insert(30);
```

Conceptually:

```text
10
20
30
```

### Map

A map stores unique keys associated with values.

```cpp
map<int, string> m;

m[1] = "Robot";
m[2] = "Sensor";
m[3] = "Motor";
```

Conceptually:

```text
1 -> Robot
2 -> Sensor
3 -> Motor
```

### Set vs Map

| Property          | Set               | Map             |
| ----------------- | ----------------- | --------------- |
| Stores            | Unique values     | Key-value pairs |
| Duplicate keys    | Not applicable    | Not allowed     |
| Access            | By element lookup | By key          |
| Ordered version   | set               | map             |
| Unordered version | unordered_set     | unordered_map   |

**Important:** Ordered `set` and `map` both generally use balanced trees and have O(log n) operations.

Similarly, `unordered_set` and `unordered_map` both generally have O(1) average-case operations.

A set is not inherently faster than a map. Their performance depends on the implementation and operation.

## 5. What Happens in Python?

Python provides a built-in `set` data structure.

```python
s = {10, 20, 30}

s.add(40)
s.add(20)

print(s)
print(20 in s)
```

Properties:

- Stores unique elements.
- Uses a hash table internally.
- Average membership check: O(1).
- Average insertion: O(1).
- Average deletion: O(1).
- Does not guarantee sorted iteration order.

### Does Python have an ordered set?

Python does not provide a built-in equivalent of C++ `std::set`.

However, Python dictionaries maintain insertion order.

A dictionary can sometimes be used to maintain unique values in insertion order:

```python
nums = [30, 10, 20, 10]

ordered_unique = dict.fromkeys(nums)

print(list(ordered_unique))
```

Output:

```text
[30, 10, 20]
```

Note: This maintains insertion order, not sorted order.

## 6. Python Set vs Dictionary

### Set

```python
s = {10, 20, 30}

print(20 in s)
```

### Dictionary

```python
d = {
    1: "Robot",
    2: "Sensor",
    3: "Motor"
}

print(d[2])
```

| Property         | Set            | Dictionary      |
| ---------------- | -------------- | --------------- |
| Stores           | Unique values  | Key-value pairs |
| Duplicate values | Allowed        | Allowed         |
| Duplicate keys   | Not applicable | Not allowed     |
| Lookup           | By element     | By key          |
| Average lookup   | O(1)           | O(1)            |

## 7. Important Complexity Summary

| Data Structure    | Search Average | Insertion Average |
| ----------------- | -------------- | ----------------- |
| C++ set           | O(log n)       | O(log n)          |
| C++ unordered_set | O(1)           | O(1)              |
| C++ map           | O(log n)       | O(log n)          |
| C++ unordered_map | O(1)           | O(1)              |
| Python set        | O(1)           | O(1)              |
| Python dict       | O(1)           | O(1)              |

*Hash-based structures can have O(n) worst-case operations.*

## 8. What I Learned

- A set stores unique elements.
- An ordered set maintains sorted order.
- An unordered set uses hashing for faster average-case operations.
- A map stores key-value pairs.
- Python's built-in set uses hashing.
- Python dictionaries maintain insertion order.
- Choosing the right data structure depends on the problem requirements.

## 9. LeetCode Application

**217. Contains Duplicate**

I used:

- C++: `unordered_set<int>`
- Python: `set()`

Reason: I only needed to check whether an element had appeared before. I did not need sorted elements or key-value pairs.

Average time complexity: O(n).

Space complexity: O(n).

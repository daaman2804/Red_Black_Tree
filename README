# Red-Black Tree in C

A complete implementation of a **Red-Black Tree** in C using structures, pointers, dynamic memory allocation, parent pointers, rotations, recoloring, and tree re-balancing.

---

## About

A **Red-Black Tree** is a self-balancing Binary Search Tree (BST).

Each node has an additional color:

- 🔴 RED
- ⚫ BLACK

The colors are used to maintain balance after **insertion** and **deletion**.

By maintaining the Red-Black Tree properties, operations such as searching, insertion, and deletion can be performed in **O(log n)** time.

---

## Red-Black Tree Properties

A Red-Black Tree follows these rules:

1. Every node is either **RED** or **BLACK**.
2. The **root is BLACK**.
3. Every `NULL` leaf is considered **BLACK**.
4. A **RED** node cannot have a RED child.
5. Every path from a node to its descendant `NULL` leaves contains the same number of BLACK nodes.

These properties prevent the tree from becoming heavily skewed.

---

## Features

This project implements:

- [x] Insertion
- [x] Deletion
- [x] Search
- [x] Find Minimum
- [x] Find Maximum
- [x] Delete Minimum
- [x] Delete Maximum
- [x] Inorder Traversal
- [x] Left Rotation
- [x] Right Rotation
- [x] Insertion Fix-up
- [x] Deletion Fix-up

---

## Data Structure

```c
typedef struct node
{
    struct node *left;
    data_t data;
    struct node *right;
    struct node *parent;
    int color;

} tree_t;
```

Each node contains:

| Member   | Description                |
| -------- | -------------------------- |
| `data`   | Stores the value           |
| `left`   | Pointer to the left child  |
| `right`  | Pointer to the right child |
| `parent` | Pointer to the parent node |
| `color`  | Stores the RED/BLACK color |

The `parent` pointer is used to navigate upward during rotations and Red-Black Tree re-balancing.

### Color Definition

```c
typedef enum
{
    RED,
    BLACK

} Color;
```

---

## Operations

### Insert

```c
int insert(tree_t **root, data_t item);
```

Inserts a new value into the tree.

After insertion, the tree is re-balanced using:

- Recoloring
- Left rotation
- Right rotation

### Delete

```c
int delete(tree_t **root, data_t item);
```

Deletes the specified value from the tree.

Deletion first follows the normal Binary Search Tree deletion process. If a BLACK node is removed, the tree may violate its Red-Black properties.

`delete_fixup()` is then used to restore the properties.

### Find Minimum

```c
int find_minimum(tree_t *root, data_t *min);
```

Finds the smallest value in the tree.

The minimum value is always located at the leftmost node.

```
    50
   /
  30
 /
10  ← Minimum
```

### Find Maximum

```c
int find_maximum(tree_t *root, data_t *max);
```

Finds the largest value in the tree.

The maximum value is always located at the rightmost node.

```
50
  \
   70
     \
      90  ← Maximum
```

### Delete Minimum

```c
int delete_minimum(tree_t **root);
```

Finds and deletes the minimum node from the tree.

### Delete Maximum

```c
int delete_maximum(tree_t **root);
```

Finds and deletes the maximum node from the tree.

---

## Tree Rotations

Rotations are used to maintain the structure and balance of the tree.

### Left Rotation

Before:

```
    X
     \
      Y
     / \
    T2 T3
```

After:

```
      Y
     / \
    X  T3
   / \
  T1 T2
```

### Right Rotation

Before:

```
      Y
     / \
    X  T3
   / \
  T1 T2
```

After:

```
    X
   / \
  T1  Y
     / \
    T2 T3
```

---

## Deletion Fix-up

Deleting a BLACK node can cause the Red-Black Tree properties to become invalid.

The deletion fix-up handles these violations through a combination of:

- Recoloring
- Left rotations
- Right rotations

The fix-up considers different cases based on the color of the deleted node, its parent, sibling, and sibling's children.

```c
void delete_fixup(tree_t **root, tree_t *x, tree_t *parent);
```

---

## Return Values

```c
#define SUCCESS    0
#define FAILURE   -1
#define DUPLICATE -2
```

| Return Value | Meaning                          |
| ------------ | -------------------------------- |
| `SUCCESS`    | Operation completed successfully |
| `FAILURE`    | Operation failed                 |
| `DUPLICATE`  | Value already exists in the tree |

---

## Time Complexity

Since a Red-Black Tree maintains approximately balanced height, its height is always O(log n).

| Operation      | Time Complexity |
| -------------- | --------------- |
| Search         | O(log n)        |
| Insert         | O(log n)        |
| Delete         | O(log n)        |
| Find Minimum   | O(log n)        |
| Find Maximum   | O(log n)        |
| Delete Minimum | O(log n)        |
| Delete Maximum | O(log n)        |
| Left Rotation  | O(1)            |
| Right Rotation | O(1)            |

---

## Technologies

- **Language:** C
- **Concepts:** Data Structures, Pointers, Structures, Dynamic Memory Allocation
- **Data Structure:** Red-Black Tree
- **Compiler:** GCC

---

## Compilation

You can build the project either with a `Makefile` or by invoking `gcc` directly.

### Option 1: Using `make`

```bash
make
```

This will compile all source files and produce the `rbt` executable.

To clean up build artifacts:

```bash
make clean
```

### Option 2: Using `gcc` directly

```bash
gcc *.c -o rbt
```

### Run the program

```bash
./rbt
```

---

## Example

Insert:

```
50 30 70 20 40 60 80
```

Inorder traversal:

```
20 30 40 50 60 70 80
```

The inorder traversal remains sorted because the Red-Black Tree maintains the Binary Search Tree property.

---

## Concepts Learned

This project demonstrates:

- Structures in C
- Pointers
- Parent pointers
- Dynamic memory allocation
- Binary Search Trees
- Tree traversal
- Tree rotations
- Recoloring
- Self-balancing trees
- Red-Black Tree insertion
- Red-Black Tree deletion
- Memory management

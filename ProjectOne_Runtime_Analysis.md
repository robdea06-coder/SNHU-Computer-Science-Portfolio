
# CS 300 Project One: Pseudocode and Runtime Analysis

## 1. Vector Pseudocode

### Load Course File
Open course file. If the file cannot open, display an error. Read each line. Split the line into course number, title, and prerequisites. Check for missing or incorrect information. Create a course object and add it to the vector. Close the file.

### Print Course Information
Ask the user for a course number. Search the vector for the course. If the course is found, print the course number, title, and prerequisites. If it is not found, display a message.

### Print Course List
Sort the vector by course number. Print each course number and title.

## 2. Hash Table Pseudocode

### Load Course File
Open course file. If the file cannot open, display an error. Read each line. Split the line into course number, title, and prerequisites. Check for formatting errors. Create a course object and insert it into the hash table using the course number. Close the file.

### Print Course Information
Ask the user for a course number. Search the hash table. If the course is found, print the course number, title, and prerequisites. Otherwise, display a message.

### Print Course List
Copy all courses from the hash table into a list. Sort the list by course number. Print each course number and title.

## 3. Binary Search Tree Pseudocode

### Load Course File
Open course file. If the file cannot open, display an error. Read each line. Split the line into course number, title, and prerequisites. Check for formatting errors. Create a course object and insert it into the binary search tree. Close the file.

### Print Course Information
Ask the user for a course number. Search the binary search tree. If the course is found, print the course number, title, and prerequisites. Otherwise, display a message.

### Print Course List
Start at the root of the tree. Visit the left side, print the current course, and then visit the right side. Continue until all courses are printed in alphanumeric order.

## 4. Menu Pseudocode

Display the menu:

1. Load course file
2. Print all courses
3. Find a course
9. Exit

Ask the user to select an option.

If the user selects 1, load the course data.

If the user selects 2, print all courses in alphanumeric order.

If the user selects 3, ask for a course number and print the course title and prerequisites.

If the user selects 9, exit the program.

If the user enters an invalid option, display an error message.

Continue displaying the menu until the user selects 9.

## 5. Runtime Analysis

Assume there are n courses in the file.

| Operation | Vector | Hash Table | Binary Search Tree |
|---|---|---|---|
| Load courses | O(n) | O(n) average | O(n log n) balanced; O(n²) worst |
| Insert course | O(1) amortized | O(1) average | O(log n) balanced; O(n) worst |
| Search course | O(n) | O(1) average | O(log n) balanced; O(n) worst |
| Print sorted list | O(n log n) | O(n log n) | O(n) |
| Memory | O(n) | O(n) | O(n) |

The vector takes O(n) time to load courses. Adding a course to the end of a vector takes O(1) amortized time. The hash table takes O(n) average time to load all courses. The binary search tree takes O(n log n) time when balanced but can take O(n²) in the worst case.

## 6. Advantages and Disadvantages

**Vector:** A vector is easy to use and organize. It is easy to sort and print courses. However, searching can take longer because each course may need to be checked.

**Hash Table:** A hash table can find courses quickly using the course number. However, the courses must be sorted before printing the complete list.

**Binary Search Tree:** A binary search tree can print courses in alphanumeric order without sorting them again. It can also find courses quickly when balanced. However, it can become unbalanced and slow down searching.

## 7. Recommendation

I recommend using a binary search tree for the ABCU advising program. It can print courses in alphanumeric order and find individual courses. This will make it easier for academic advisors to look up course information and prerequisites. A balanced tree can also help the program run efficiently.

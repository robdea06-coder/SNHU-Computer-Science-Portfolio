#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <memory>
#include <algorithm>

using namespace std;

struct Course {
    string courseNumber;
    string courseTitle;
    vector<string> prerequisites;
};

struct Node {
    Course course;
    unique_ptr<Node> left;
    unique_ptr<Node> right;

    Node(Course newCourse) {
        course = newCourse;
    }
};


class BinarySearchTree {
private:
    unique_ptr<Node> root;

    void insertNode(unique_ptr<Node>& node, Course course) {
        if (node == nullptr) {
            node = make_unique<Node>(course);
        }
        else if (course.courseNumber < node->course.courseNumber) {
            insertNode(node->left, course);
        }
        else if (course.courseNumber > node->course.courseNumber) {
            insertNode(node->right, course);
        }
    }

    Node* searchNode(Node* node, string courseNumber) {
        if (node == nullptr ||
            node->course.courseNumber == courseNumber) {
            return node;
        }

        if (courseNumber < node->course.courseNumber) {
            return searchNode(node->left.get(), courseNumber);
        }

        return searchNode(node->right.get(), courseNumber);
    }

    void printInOrder(Node* node) {
        if (node != nullptr) {
            printInOrder(node->left.get());

            cout << node->course.courseNumber << ": "
                << node->course.courseTitle << endl;

            printInOrder(node->right.get());
        }
    }

public:
    void insert(Course course) {
        insertNode(root, course);
    }

    Node* search(string courseNumber) {
        return searchNode(root.get(), courseNumber);
    }

    void printAllCourses() {
        printInOrder(root.get());
    }
};


void loadCourses(BinarySearchTree& tree) {
    string fileName;

    cout << "Enter the file name: ";
    cin >> fileName;

    ifstream file(fileName);

    if (!file.is_open()) {
        cout << "Error: Could not open file." << endl;
        return;
    }

    string line;
    int courseCount = 0;

    while (getline(file, line)) {
        stringstream ss(line);
        Course course;
        string field;

        if (!getline(ss, course.courseNumber, ',')) {
            continue;
        }

        if (!getline(ss, course.courseTitle, ',')) {
            continue;
        }

        while (getline(ss, field, ',')) {
            course.prerequisites.push_back(field);
        }

        tree.insert(course);
        courseCount++;
    }

    file.close();

    cout << courseCount << " courses loaded successfully." << endl;
}


void printCourseInformation(BinarySearchTree& tree) {
    string courseNumber;

    cout << "Enter course number: ";
    cin >> courseNumber;

    Node* course = tree.search(courseNumber);

    if (course == nullptr) {
        cout << "Course not found." << endl;
        return;
    }

    cout << "\nCourse Number: "
        << course->course.courseNumber << endl;

    cout << "Course Title: "
        << course->course.courseTitle << endl;

    cout << "Prerequisites:" << endl;

    if (course->course.prerequisites.empty()) {
        cout << "None" << endl;
    }
    else {
        for (string prerequisite : course->course.prerequisites) {
            Node* prereqCourse = tree.search(prerequisite);

            if (prereqCourse != nullptr) {
                cout << prerequisite << ": "
                    << prereqCourse->course.courseTitle << endl;
            }
            else {
                cout << prerequisite << ": Course information not found"
                    << endl;
            }
        }
    }
}


int main() {
    BinarySearchTree courseTree;
    int choice = 0;

    cout << "Welcome to the ABCU Advising Program!" << endl;

    while (choice != 9) {
        cout << "\nMenu:" << endl;
        cout << "1. Load Course Data" << endl;
        cout << "2. Print All Courses" << endl;
        cout << "3. Print Course Information" << endl;
        cout << "9. Exit" << endl;
        cout << "Enter your choice: ";

        cin >> choice;

        switch (choice) {
        case 1:
            loadCourses(courseTree);
            break;

        case 2:
            courseTree.printAllCourses();
            break;

        case 3:
            printCourseInformation(courseTree);
            break;

        case 9:
            cout << "Thank you for using the ABCU Advising Program!"
                << endl;
            break;

        default:
            cout << "Invalid choice. Please try again." << endl;
        }
    }

    return 0;
}

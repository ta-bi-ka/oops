#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>
#include <algorithm>

using namespace std;

// Grade Rule: A student can pass a course only if he/she can obtain a grade point greater than or equal to 2.0.
const float PASS_GRADE_POINT = 2.0;

// =======================================
// Course Class Definition and Implementation
// =======================================

class Course {
private:
    string name;       // name of the course
    float creditHour;  // number of credit hours assigned to this course

public:
    // Default constructor
    Course() : name(""), creditHour(0.0) {}

    // Parameterized constructor
    Course(string name, float creditHour) : name(name), creditHour(creditHour) {}

    // Getters
    string getName() const { return name; }
    float getCreditHour() const { return creditHour; }

    // Setters
    void setName(string name) { this->name = name; }
    void setCreditHour(float creditHour) { this->creditHour = creditHour; }

    // Prints the name and credit hours of the course
    void display() const {
        cout << "Course Name: " << name << ", Credit Hour: " << fixed << setprecision(2) << creditHour;
    }
};

// =======================================
// Student Class Definition
// =======================================

class Student {
private:
    string name;        // name of the student
    int id;             // ID of the student
    Course* courses;    // dynamically allocated array of courses
    int totalCourses;   // total number of courses registered
    int maxCourses;     // maximum number of courses a student can register
    float* gradePoints; // dynamically allocated array containing grade points

    // Helper function for deep copying
    void deepCopy(const Student& other) {
        name = other.name;
        id = other.id;
        totalCourses = other.totalCourses;
        maxCourses = other.maxCourses;

        // Allocate new memory
        courses = new Course[maxCourses];
        gradePoints = new float[maxCourses];

        // Deep copy data
        for (int i = 0; i < totalCourses; ++i) {
            courses[i] = other.courses[i];
            gradePoints[i] = other.gradePoints[i];
        }
    }

public:
    // Default constructor
    Student() : name(""), id(0), courses(nullptr), totalCourses(0), maxCourses(0), gradePoints(nullptr) {}

    // Parameterized constructor
    Student(string name, int id, int maxCourses) :
        name(name), id(id), totalCourses(0), maxCourses(maxCourses) {
        if (maxCourses < 0) { // Error handling for maxCourses
            cerr << "Error: maxCourses cannot be negative. Initializing with maxCourses = 0." << endl;
            this->maxCourses = 0;
        }
        courses = new Course[this->maxCourses];
        gradePoints = new float[this->maxCourses];
    }

    // Copy constructor - must perform a deep copy
    Student(const Student& other) {
        deepCopy(other);
    }

    // Destructor - must deallocate dynamically allocated memory
    ~Student() {
        delete[] courses;
        delete[] gradePoints;
    }

    // Copy assignment operator (Rule of Three/Five)
    Student& operator=(const Student& other) {
        if (this != &other) {
            // Free existing memory
            delete[] courses;
            delete[] gradePoints;
            // Deep copy
            deepCopy(other);
        }
        return *this;
    }

    // Setters
    void setName(string name) { this->name = name; }
    void setId(int id) { this->id = id; }
    void setInfo(string name, int id) {
        setName(name);
        setId(id);
    }

    // Helper to find a course index
    int findCourseIndex(Course c) const {
        for (int i = 0; i < totalCourses; ++i) {
            if (courses[i].getName() == c.getName()) {
                return i;
            }
        }
        return -1; // Not found
    }

    // Registers course c, sets gradePoint to 0
    void addCourse(Course c) {
        if (totalCourses < maxCourses) {
            courses[totalCourses] = c;
            gradePoints[totalCourses] = 0.0; // default sets the gradePoint to 0
            totalCourses++;
        } else {
            cerr << "Cannot add more courses to " << name << endl; // Sample output suggests this error message
        }
    }

    // Registers course c, sets corresponding gradePoint
    void addCourse(Course course, float gradePoint) {
        if (totalCourses < maxCourses) {
            if (gradePoint < 0.0 || gradePoint > 4.0) { // Error handling for gradePoint
                cerr << "Error: Grade point for " << course.getName() << " must be between 0.0 and 4.0. Course not added." << endl;
                return;
            }
            courses[totalCourses] = course;
            gradePoints[totalCourses] = gradePoint;
            totalCourses++;
        } else {
            cerr << "Cannot add more courses to " << name << endl; // Sample output suggests this error message
        }
    }

    // Sets the gradePoint for a particular course c
    void setGradePoint(Course c, float gradePoint) {
        int index = findCourseIndex(c);
        if (index != -1) {
            if (gradePoint >= 0.0 && gradePoint <= 4.0) { // Error handling for gradePoint
                gradePoints[index] = gradePoint;
            } else {
                cerr << "Error: Grade point for " << c.getName() << " must be between 0.0 and 4.0. Grade not updated." << endl;
            }
        } else {
            cerr << "Error: Course " << c.getName() << " not registered for " << name << "." << endl; // Error handling
        }
    }

    // Sets gradePoints for the first n courses
    void setGradePoint(float* gradePointsArray, int n) {
        if (n > totalCourses) {
            cerr << "Error: Cannot set " << n << " grade points, only " << totalCourses << " courses registered." << endl; // Error handling
            n = totalCourses;
        }

        for (int i = 0; i < n; ++i) {
            if (gradePointsArray[i] >= 0.0 && gradePointsArray[i] <= 4.0) { // Error handling for gradePoint
                gradePoints[i] = gradePointsArray[i];
            } else {
                cerr << "Error: Grade point at index " << i << " must be between 0.0 and 4.0. Grade not updated." << endl;
            }
        }
    }

    // Getters
    string getName() const { return name; } //
    int getTotalCourses() const { return totalCourses; } //

    // Computes and returns the CGPA (weighted average of grade points)
    float getCGPA() const {
        float weightedSum = 0.0;
        float totalCreditHours = 0.0;

        for (int i = 0; i < totalCourses; ++i) {
            weightedSum += gradePoints[i] * courses[i].getCreditHour();
            totalCreditHours += courses[i].getCreditHour();
        }

        if (totalCreditHours > 0.0) {
            return weightedSum / totalCreditHours;
        } else {
            return 0.0;
        }
    }

    // Returns the grade point obtained by the student in a particular course c
    float getGradePoint(Course c) const {
        int index = findCourseIndex(c);
        if (index != -1) {
            return gradePoints[index];
        } else {
            cerr << "Error: Course " << c.getName() << " not registered for " << name << "." << endl; // Error handling
            return 0.0;
        }
    }

    // Returns the total credit hours earned (only for passed courses: grade point >= 2.0)
    float getTotalCreditHours() const {
        float earnedCredits = 0.0;
        for (int i = 0; i < totalCourses; ++i) {
            if (gradePoints[i] >= PASS_GRADE_POINT) { // Check for passing grade
                earnedCredits += courses[i].getCreditHour();
            }
        }
        return earnedCredits;
    }

    // Returns the course with the highest grade point; tie broken by order of registration
    Course getMostFavoriteCourse() const {
        if (totalCourses == 0) return Course(); // Return default course if no courses
        float maxGrade = -1.0;
        int maxIndex = -1;

        for (int i = 0; i < totalCourses; ++i) {
            // Tie is broken by the order of course registration (first course with max grade wins)
            if (gradePoints[i] > maxGrade) {
                maxGrade = gradePoints[i];
                maxIndex = i;
            }
        }
        return courses[maxIndex];
    }

    // Returns the course with the lowest grade point; tie broken by order of registration
    Course getLeastFavoriteCourse() const {
        if (totalCourses == 0) return Course(); // Return default course if no courses
        float minGrade = 5.0; // Grade points are between 0 and 4.0
        int minIndex = -1;

        for (int i = 0; i < totalCourses; ++i) {
            // Tie is broken by the order of course registration (first course with min grade wins)
            if (gradePoints[i] < minGrade) {
                minGrade = gradePoints[i];
                minIndex = i;
            }
        }
        return courses[minIndex];
    }

    // Returns a list of failed courses (grade point < 2.0)
    Course* getFailedCourses(int& count) const {
        count = 0;
        // First, count failed courses
        for (int i = 0; i < totalCourses; ++i) {
            if (gradePoints[i] < PASS_GRADE_POINT) {
                count++;
            }
        }

        // Dynamically allocate an array for the failed courses
        Course* failedCoursesArray = new Course[count];
        int j = 0;
        for (int i = 0; i < totalCourses; ++i) {
            if (gradePoints[i] < PASS_GRADE_POINT) {
                failedCoursesArray[j++] = courses[i];
            }
        }
        return failedCoursesArray;
    }

    // Prints the student's information
    void display() const {
        cout << "============================================" << endl;
        cout << "Student Name: " << name << ", ID: " << id << endl;
        for (int i = 0; i < totalCourses; ++i) {
            courses[i].display();
            cout << ", gradePoint: " << fixed << setprecision(4) << gradePoints[i] << endl;
        }
        cout << "CGPA: " << fixed << setprecision(5) << getCGPA() << endl;
        cout << "Total Credit Hours Earned: " << fixed << setprecision(2) << getTotalCreditHours() << endl;
        cout << "Most Favorite Course: " << getMostFavoriteCourse().getName() << endl;
        cout << "Least Favorite Course: " << getLeastFavoriteCourse().getName() << endl;
    }
};

// =======================================
// Global Variables and Functions
// =======================================

// Global array to hold pointers to Student objects
Student* students[100]; // Assuming a max of 100 students for simplicity
// Integer variable to track the current number of students
int totalStudents = 0;

// Returns the student who obtained the highest CGPA
Student getTopper() {
    if (totalStudents == 0) return Student();

    Student topper = *students[0];
    float maxCGPA = students[0]->getCGPA();

    for (int i = 1; i < totalStudents; ++i) {
        float currentCGPA = students[i]->getCGPA();
        if (currentCGPA > maxCGPA) {
            maxCGPA = currentCGPA;
            topper = *students[i];
        }
    }
    return topper;
}

// Returns the student who obtained the highest grade point in the course c
Student getTopper(Course c) {
    Student topper;
    float maxGrade = -1.0;
    bool found = false;

    for (int i = 0; i < totalStudents; ++i) {
        float currentGrade = students[i]->getGradePoint(c);
        // Note: getGradePoint prints error message if course is not registered
        // We only consider students who have a valid grade point for the course (i.e., not the default error return of 0.0 if not registered and 0.0 is a possible grade)
        // A more robust check would be needed, but based on the sample main, 0.0 is a possible grade, so we just check for the maximum grade point.

        // Assuming a student is 'enrolled' if they are in the array and getGradePoint is called on them.
        // The problem states "among all the students in the students array who enrolled in course c"
        // Since my `getGradePoint` prints an error for non-enrolled, I will check if the course is registered first.
        int courseIndex = students[i]->findCourseIndex(c);
        if (courseIndex != -1) { // Student has enrolled in the course
            float grade = students[i]->getGradePoint(c);
            if (grade > maxGrade) {
                maxGrade = grade;
                topper = *students[i];
                found = true;
            }
        }
    }

    if (!found) {
        // Return a default student or handle error if no one is enrolled in the course
        // For simplicity and to match the sample output structure, we'll return a default Student.
        return Student();
    }
    return topper;
}


// =======================================
// Sample main() Function
// =======================================

int main() { //
    // generate courses
    const int COURSE_COUNT = 6; //
    Course courses[COURSE_COUNT] = { //
        Course("CSE107", 3), //
        Course("CSE105", 3), //
        Course("CSE108", 1.5), //
        Course("CSE106", 1.5), //
        Course("EEE164", 0.75), //
        Course("ME174", 0.75), //
    }; //
    float gradePoints[COURSE_COUNT] = {4.0, 4.0, 3.5, 3.5, 4.0, 3.25}; //

    // generate students
    Student s1 = Student("Sheldon", 1, 5); //
    students[totalStudents++] = &s1; //

    // add courses to s1
    s1.addCourse(courses[0]); //
    s1.addCourse(courses[1]); //
    s1.addCourse(courses[2]); //
    s1.addCourse(courses[3]); //
    s1.addCourse(courses[4]); //
    s1.addCourse(courses[5]); //
    // The next course add will trigger the "Cannot add more courses..." error
    s1.addCourse(courses[5]);
    s1.setGradePoint(gradePoints, s1.getTotalCourses()); //
    s1.display(); //

    Student s2 = Student("Penny", 2, 5); //
    students[totalStudents++] = &s2; //
    s2.addCourse(courses[0]); //
    s2.addCourse(courses[2]); //
    s2.addCourse(courses[5]); //
    s2.setGradePoint(gradePoints, s2.getTotalCourses()); //
    s2.setGradePoint(courses[0], 3.25); //
    s2.display(); //

    Student s3 = s2; // (Copy constructor used here)
    students[totalStudents++] = &s3; //
    s3.setName("Leonard"); //
    s3.setId(3); //
    s3.setGradePoint(gradePoints, s3.getTotalCourses());
    s3.addCourse(courses[1], 3.75); //
    s3.display(); //

    Student s4 = s3; // (Copy constructor used here)
    students[totalStudents++] = &s4; //
    s4.setInfo("Howard", 4); //
    s4.setGradePoint(gradePoints, s4.getTotalCourses()); //
    s4.addCourse(courses[3], 3.75); //
    s4.display(); //

    Student s5 = s4; // (Copy constructor used here)
    students[totalStudents++] = &s5; //
    s5.setInfo("Raj", 5); //
    s5.setGradePoint(gradePoints, s5.getTotalCourses()); //
    s5.setGradePoint(courses[0], 1.5); //
    s5.setGradePoint(courses[2], 2.0); //
    s5.setGradePoint(courses[5], 1.75); //
    s5.setGradePoint(courses[3], 3.75); //
    s5.display(); //

    int failedCount; //
    Course* failedCourses = s5.getFailedCourses(failedCount); //
    cout << "Failed Courses for " << s5.getName() << ":" << endl; //
    for (int i = 0; i < failedCount; ++i) { //
        failedCourses[i].display(); //
        cout << endl; //
    }
    delete[] failedCourses; //

    cout << "============================================" << endl; //
    Student topper = getTopper(); //
    cout << "Topper: " << topper.getName() << endl; //
    cout << "Topper CGPA: " << fixed << setprecision(5) << topper.getCGPA() << endl; //
    cout << "============================================" << endl; //

    for (int i = 0; i < COURSE_COUNT; ++i) { //
        Course c = courses[i];
        Student topperInCourse = getTopper(c); //
        cout << "Topper in " << c.getName() << ": " << topperInCourse.getName() << endl; //
        cout << "Topper in " << c.getName() << " gradePoint: " << fixed << setprecision(4) << topperInCourse.getGradePoint(c) << endl; //
        cout << "============================================" << endl; //
    } //

    return 0; //
}

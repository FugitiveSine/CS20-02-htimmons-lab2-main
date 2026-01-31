#include "ArrayList.hpp"
#include <string>
using namespace std;

void testAppendAndRemove();
void testAppendAndInsert();
void testGetElement();
void testRemoveReplaceAndClear();

int main() {
    testAppendAndRemove();
    cout << endl;
    testAppendAndInsert();
    cout << endl;
    testGetElement();
    cout << endl;
    testRemoveReplaceAndClear();
    return 0;
}

void testAppendAndRemove() {
    cout << "==== testAppendAndRemove ====" << endl;

    cout << "- Expected:" << endl;
    cout << "carrot broccoli romaine arugula" << endl;
    cout << "carrot romaine arugula" << endl;

    cout << "- Actual:" << endl;
    ArrayList<string> veg(5);
    veg.append("carrot");
    veg.append("broccoli");
    veg.append("romaine");
    veg.append("arugula");
    cout << veg << endl;
    veg.remove(1); // should remove broccoli
    cout << veg << endl;
}

void testAppendAndInsert() {
    cout << "==== testAppendAndInsert ====" << endl;

    cout << "- Expected:" << endl;
    cout << "apple banana" << endl;
    cout << "[your error message]" << endl;
    cout << "grape apple banana" << endl;
    cout << "[your error message]" << endl;


    cout << "- Actual:" << endl;
    ArrayList<string> fruits(3);
    // These appends should work fine
    fruits.append("apple");
    fruits.append("banana");
    cout << fruits << endl;
    // This is an invalid insert
    try {
        fruits.insert(-3, "orange");
    }
    catch (const string &e) {
        cout << e << endl;
    }
    // This is a valid insert
    fruits.insert(0, "grape");
    cout << fruits << endl;
    // The next append will exceed the max size
    try {
        fruits.append("kiwi");
    }
    catch (const string &e) {
        cout << e << endl;
    }
}

void testGetElement() {
    cout << "==== testGetElement ====" << endl;

    cout << "- Expected:" << endl;
    cout << "3.14159" << endl << "2.71828" << endl;
    cout << "[your error message]" << endl;
    cout << "[your error message]" << endl;

    cout << "- Actual:" << endl;
    ArrayList<float> weird_numbers; // uses the default argument
    weird_numbers.append(3.14159);
    weird_numbers.append(0.99999);
    weird_numbers.append(2.71828);
    // Get the first and third (positions 0 and 2) elements
    cout << weird_numbers.getElement(0) << endl;
    cout << weird_numbers.getElement(2) << endl;
    // Test an invalid position or two
    try {
        weird_numbers.getElement(-9);
    }
    catch (const string &e) {
        cout << e << endl;
    }
    try {
        weird_numbers.getElement(5);
    }
    catch (const string &e) {
        cout << e << endl;
    }
}

void testRemoveReplaceAndClear() {
    cout << "==== testRemoveReplaceAndClear ====" << endl;

    cout << "- Expected:" << endl;
    cout << "foo bar baz !!!" << endl;
    cout << "[your error message]" << endl;
    cout << "foo bar" << endl;
    cout << "[your error message]" << endl;
    cout << "empty after clear :)" << endl;

    cout << "- Actual:" << endl;
    ArrayList<string> myList(5);
    myList.append("foo");
    myList.append("bar");
    myList.append("baz");
    myList.append("???");
    // try replacing the last element
    myList.replace(3, "!!!");
    cout << myList << endl;
    // try an invalid replace
    try {
        myList.replace(-3, "oh no");
    }
    catch (const string &e) {
        cout << e << endl;
    }
    // remove the 3rd and last elements (position 2, and then again position 2)
    myList.remove(2);
    myList.remove(2);
    cout << myList << endl;
    // try an invalid remove
    try {
        myList.remove(4);
    }
    catch (const string &e) {
        cout << e << endl;
    }
    // clear out the list and ensure it's empty
    myList.clear();
    if (myList.isEmpty()) {
        cout << "empty after clear :)" << endl;
    }
    else {
        cout << "NOT empty after clear :(" << endl;
    }
}

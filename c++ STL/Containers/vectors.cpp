#include<iostream>
#include<vector>
using namespace std;

int main(){

// ==================================================
// VECTOR CREATION
// ==================================================

vector<int> v;
// Creates an empty vector
// { }

vector<int> a(5);
// Creates 5 elements initialized to 0
// {0,0,0,0,0}

vector<int> b(5,-3);
// Creates 5 elements initialized to -3
// {-3,-3,-3,-3,-3}

// assign(count,value)
v.assign(5,100);
// Creates: {100,100,100,100,100}



// ==================================================
// ADD ELEMENTS
// ==================================================

// push_back(value)
v.push_back(200);
// Adds element at end
// Before: {100,100,100,100,100}
// After : {100,100,100,100,100,200}

// insert(position,value)
v.insert(v.begin()+2,50);
// Inserts 50 at index 2
// Before: {100,100,100,100,100,200}
// After : {100,100,50,100,100,100,200}



// ==================================================
// REMOVE ELEMENTS
// ==================================================

// pop_back()
v.pop_back();
// Removes last element
// Before: {100,100,50,100,100,100,200}
// After : {100,100,50,100,100,100}

// erase(position)
v.erase(v.begin()+2);
// Removes element at index 2
// Before: {100,100,50,100,100,100}
// After : {100,100,100,100,100}

// clear()
v.clear();
// Removes all elements
// Before: {100,100,100,100,100}
// After : { }



// ==================================================
// ACCESS ELEMENTS
// ==================================================

vector<int> nums = {10,20,30,40,50};

// [index]
nums[2];
// Returns: 30

// at(index)
nums.at(3);
// Returns: 40

// front()
nums.front();
// Returns first element
// Returns: 10

// back()
nums.back();
// Returns last element
// Returns: 50

// data()
nums.data();
// Returns pointer to first element
// Points to: 10


//for each loop
for(int i : nums){
    cout<< i << endl;
}



// ==================================================
// ITERATORS points only
// ==================================================


//Create an iterator

vector<int>::iterator it = nums.begin();

while(it!=nums.end()){
     cout<<*it<<endl;
     it++;
}

// begin()
nums.begin();
// Points to first element
// Points to: 10

// end()
nums.end();
// Points AFTER last element
// Points after: 50

// *(nums.end()-1)
// Returns: 50

// rbegin()
nums.rbegin();
// Reverse iterator
// Points to: 50

// rend()
nums.rend();
// Points before first element

// Reverse Traversal Output:
// 50 40 30 20 10



// ==================================================
// SIZE & CAPACITY
// ==================================================

// size()
nums.size();
// Returns number of elements
// Returns: 5

// capacity()
nums.capacity();
// Returns allocated capacity
// Example: 8

// max_size()
nums.max_size();
// Returns maximum possible elements
// Very large number

// empty()
nums.empty();
// Returns:
// false (0)

// reserve(capacity)
nums.reserve(20);
// Capacity becomes at least 20
// Size remains same

// resize(size)
nums.resize(7);
// Before: {10,20,30,40,50}
// After : {10,20,30,40,50,0,0}

nums.resize(3);
// Before: {10,20,30,40,50}
// After : {10,20,30}

// shrink_to_fit()
nums.shrink_to_fit();
// Removes unused capacity
// Capacity becomes close to size



// ==================================================
// VECTOR OPERATIONS
// ==================================================

vector<int> x = {1,2,3};
vector<int> y = {10,20};

// swap(vector)
x.swap(y);

// Before:
// x = {1,2,3}
// y = {10,20}

// After:
// x = {10,20}
// y = {1,2,3}

}





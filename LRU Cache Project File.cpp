/*
Project - LRU Cache implementation
Author - Sanskar Pandey
Concepts Used - Doubly Linked List + HashMap
*/

#include <iostream>
#include <list>
#include <unordered_map>

using namespace std;

// LRU = Least Recently Used
// Recently used data is kept at the front of the list
// Least recently used data is removed from the back

class LRU_Cache{

public:

    // list stores pair of key and data
    list<pair<int,string>> L;

    // map stores key -> iterator of list
    unordered_map<int,list<pair<int,string>>::iterator> M;

    int capacity;

///////////////////////////////////////////////////////////////////

    // CONSTRUCTOR
    LRU_Cache(int cap){

        if(cap>0){
            capacity = cap;
        }
        else{
            cout<<"ERROR: LRU Capacity must be more than 0"<<endl;
            capacity = 1;
        }

        L.clear();
        M.clear();
    }

///////////////////////////////////////////////////////////////////

    int size(){
        return capacity;
    }

///////////////////////////////////////////////////////////////////

    // insert/update data in cache
    void feedin(int key , string data){

        // if key already exists
        if(M.find(key) != M.end()){

            // remove old position
            L.erase(M[key]);
        }

        // if cache full remove least recently used
        if(L.size() == capacity){

            auto last = L.back();
            M.erase(last.first);
            L.pop_back();
        }

        // insert new data at front
        L.push_front({key,data});
        M[key] = L.begin();
    }

//////////////////////////////////////////////////////////////////////////

    // get data from cache
    string gettin(int key){

        if(M.find(key) == M.end()){
            return "0";
        }

        // move accessed element to front
        auto node = *M[key];

        L.erase(M[key]);
        L.push_front(node);

        M[key] = L.begin();

        return node.second;
    }

};

//////////////////////////////////////////////////////////////////////////

int main(){

    LRU_Cache lru1(2);

    cout<<"The size of this LRU Cache is : "<<lru1.size()<<endl;

    lru1.feedin(1,"beta");
    lru1.feedin(3,"alpha");
    lru1.feedin(8,"gamma");

    cout<<lru1.gettin(1)<<endl;
    cout<<lru1.gettin(3)<<endl;
    cout<<lru1.gettin(6)<<endl;
    cout<<lru1.gettin(8)<<endl;

    return 0;
}
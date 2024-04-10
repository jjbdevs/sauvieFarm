// Farm.h
// Joshua Brown
// 04/09/24
// Program 1
// CS302-001
#include <iostream>
#include <string>
using std::string;
using namespace std;

/*
 * This is my first program in CS302! I am creating
 * an application to manage a farm at Sauvie's island
 * that has multiple farm activities. My heirarchy of
 * classes have some commonalities that are all pushed
 * to the base class. Each activity class does it's own
 * job! 
 * Joshua Brown, Program 1: CS302, 04/09/24
*/



class Activity
{
	public:
		Activity(void); //Should I have two main constructors? I saw this in lab
		Activity(string & a_name); //for the names
		~Activity(void); //destructor
		float Cost(void); //all activities have a cost
		float OpHours(void);
		int Schedule(void);
	
	protected:
		string the_name;
};




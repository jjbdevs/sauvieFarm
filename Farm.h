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
		Activity(void); //default constructor
		Activity(string & a_name); //for the names
		~Activity(void); //destructor
		

	
	protected:
		string the_name; //name of activity?
		float cost; //cost of activity
		string OpHours;//might be shared by whole farm
};

class FarmNode: public Activity
{
	public:
		FarmNode(void);//default constructor
		FarmNode(FarmNode & to_copy);//copy constructor
		~FarmNode(void);
		int set_next(FarmNode * new_next);//used to set next node, whether it be nullptr or whatever
		FarmNode *& get_next();//will return next
		bool has_next();//returns 0/1 depending on if(next)
	
	private:
		FarmNode * next;//pointer to nextnode;

};



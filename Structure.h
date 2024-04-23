// Farm.h
// Joshua Brown
// 04/09/24
// Program 1
// CS302-001
#include "Activity.h"


/*
 * This is my first program in CS302! I am creating
 * an application to manage a farm at Sauvie's island
 * that has multiple farm activities. My heirarchy of
 * classes have some commonalities that are all pushed
 * to the base class. Each activity class does it's own
 * job! 
 * Joshua Brown, Program 1: CS302, 04/09/24
*/


/*
 * class CLLNode. Derived from pettingZoo, this is a node class that has access to
 * data members from pettingZoo. This is my CLL node. The data structure will be 
 * implemented by the CLLZoo class. Since CLLzoo has a relationship with CLLNode,
 * and CLLNode "is a" pettingZoo + more, I believe this is the right structure
*/

class CLLNode: public pettingZoo
{
	public:
		CLLNode(void); //default constructor
		CLLNode(CLLNode & to_copy); //copy constructor
		CLLNode(string & aSpecies, string & aName); //both params from activity class
		
		void set_next(CLLNode * new_next); //setter for next node
		CLLNode *& get_next(void); //getter for next node
		bool has_next(void); //returns 0/1. will be useful for base cases

	private:
		CLLNode * next;
};

/*
 * class CLLZoo. this class will implement the CLL, building the list, traversing, and
 * reading facts about each animal in each node
 *    **edit 4/16/24**
 *    I want this to be a prebuilt CLL, and have the activities be more revolved
 *    around traversing and using the CLL. For that strategy, I am implementing a
 *    build function that will fill the CLL with animal names and facts about them.
 *    The activity in that case would be to traverse the list petting and reading facts
 *    about animals.
*/
class CLLZoo
{
	public:
		CLLZoo(void); //default constructor
		~CLLZoo(void);//destructor
		CLLZoo(const CLLZoo & to_copy);//copy constructor
		CLLZoo & operator=(const CLLZoo & src); //assignment operator
		int build(int size);
		int display(void) const;

		int deepCopy(const CLLZoo & to_copy); //wrapper function for deep copy
		int petAnimals(void); //traverse list and pet different types of animals
		int checkHappiness(void) const;
		int buyTickets(void) const;
	
	private:
		CLLNode * rear; //head pointer to CLL node class
		int build(CLLNode *& rear, string & species, string & name); //recursive build function	
		int display(CLLNode * rear) const;

		int deepCopy(CLLNode *& dest, CLLNode * src);
		int petAnimals(CLLNode *& rear); 
		int checkHappiness(CLLNode * rear, int &count) const;
		int destroy(CLLNode * & rear);
};

/*
 * class ARRNode. Derived from Strawberry, this "is a" strawberry + more. This is the
 * array of linked lists node, which will set, get and determine whether a node has 
 * a non-nullptr next.
*/
class ARRNode: public Strawberry
{
	public:
		ARRNode(void); //default constructor
		ARRNode(int aNum, string & aType);
		ARRNode(ARRNode & to_copy); //copy constructor
		void set_next(ARRNode * new_next); //sets the next pointer
		ARRNode *& get_next(void); //getter for next node
		bool has_next(void); //returns 0/1. will be useful for base cases

	private:
		ARRNode * next;//points to next node in list
};	

/*
 * class ARRBerry. This is my array of linked lists class, which implements the array
 * of linked lists using the head pointer to ARRNode. This will build, traverse, as well
 * as perform the activity functions that need access to the structure. Since Strawberry 
 * does not have access to the node class since it is a child, this class uses its data
 * members to do it's own job.
*/
class ARRBerry
{
	public:
		ARRBerry(void);//default constructor
		~ARRBerry(void); //destructor
		ARRBerry(const ARRBerry & to_copy);
		int build(void); //prebuilds the list
		int deepCopy(const ARRBerry & to_copy); //wrapper function for deep copy
		ARRBerry & operator=(const ARRBerry & src); //assignment operator

		int display(void) const; //display function
		int pickBerries(void); //traverse the list, different indices are different berries, client will have seperate numBerries
		float weighBasket(void) const; //traverse the list, counts the number of berries(im making them the same weight)

	private:
		ARRNode ** head;
		const int SIZE {5};	
		int basketTotal;

		int deepCopy(ARRNode *& dest, ARRNode *	src); //recursive deepCopy function
		int build(ARRNode * head[], int index, vector<string> &berries);//prebuilds the list from a vector of strings for names
		int buildHelper(ARRNode *& head, string & berryType, int numBushes); //traverses the list sending in new nodes
		
		int destroy(ARRNode * head[], int index); //recursive destroy for array traversal
		int destroy(ARRNode *& head); //recursive destroy for LLL traversal

		int display(ARRNode * head[], int index) const; //traverses the array to display
		int displayHelper(ARRNode * head) const; //traverses the lists to display
		
		int pickBerries(ARRNode * head[], int index); //traverses the array, calls pickHelper
		int pickHelper(ARRNode *& head); //traverses the lists, adds to basketSize when you want to pick berries
};

/*
 * Class menu is my application class. I'm working on it close to when the assignment
 * is due so I'm not sure that I'll properly get it implemented. 
*/
class Application
{
	public:
		int displayMenu(void);

	private:
		CLLZoo CLLobj;
		ARRBerry ARRobj;
		Dairy Dairyobj;
};








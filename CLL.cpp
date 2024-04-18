// Joshua Brown
// 04/09/24
// Program 1
// CS302-001
#include "Structure.h"

/*
 * This is my first program in CS302. The program is essentially
 * a heirarchy of classes that represent different types of farm
 * activities. Those classes have data structures that I am trying to 
 * implement to help them store their data. The purpose of this file is
 * to be a space to implement specifically my circular linked list 
 * functions.
*/

// **CLNode CLASS STUFF**
//CLLNode constructor
CLLNode::CLLNode(void): pettingZoo(), next(nullptr)
{}

//CLLNode copy constructor
CLLNode::CLLNode(CLLNode & to_copy): pettingZoo(), next(nullptr)
{}

//CLLNode parameters
CLLNode::CLLNode(string & aSpecies, string & myInfo): pettingZoo(aSpecies, myInfo), next(nullptr)
{}

//CLLnode species param only for testing build
CLLNode::CLLNode(string & aSpecies): pettingZoo(aSpecies)
{}

//CLLNode setter for next pointer
void CLLNode::set_next(CLLNode * new_next)
{
	next = new_next;
}

//CLLNode getter for next pointer
CLLNode *& CLLNode::get_next(void)
{
	return next;
}

//CLLNode checker function returns 0/1 due to boolean return type
bool CLLNode::has_next(void)
{
	return next;
}

//*CLLZoo class stuff**
//CLLZoo default constructor
CLLZoo::CLLZoo(void)
{}

//CLLZoo destructor
CLLZoo::~CLLZoo()
{}

//wrapper function for build
int CLLZoo::build(int size)
{
	if(rear)//checks if list already has memory allocated
		return 0;
	if(size == 0)
		return 0;
	vector<string> animals = {"Sheep", "Cow", "Goat", "Pig", "Rabbit"};
	int count = build(rear, animals[rand()%4]);

	build(size - 1);

	return count;
}

//recursive function for build
int CLLZoo::build(CLLNode *& rear, string & species)
{		
	if(!rear)
	{
		rear = new CLLNode(species);
		rear->set_next(this->rear->get_next());
		this->rear->set_next(rear);
		this->rear = rear;
		return 1;
	}
	return 1 + build(rear->get_next(), species);

}

//wrapper function to display CLL
int CLLZoo::display(void)
{
	if(!rear)//checks if the list is empty
		return 0;
	return display(rear);
}

//recursive function to display CLL
int CLLZoo::display(CLLNode * rear)
{
	if(rear->get_next()==this->rear)
	{
		rear->printSpecies();
		cout << endl;
		return 1;
	}
	rear->printSpecies();
	cout << endl;
	return 1 + display(rear->get_next());

}









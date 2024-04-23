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
 * to be a space to implement specifically the functions for my
 * array of linear linked lists class.
*/


//  **ARRNode Class Stuff**  
//ARRNode default constructor
ARRNode::ARRNode(void): Strawberry(), next(nullptr)
{}

ARRNode::ARRNode(int  aNum, string & aType): Strawberry(aNum, aType), next(nullptr)
{}

//ARRNode Copy Constructor
ARRNode::ARRNode(ARRNode & to_copy):  Strawberry(to_copy.numBerries, to_copy.berryType), next(nullptr)
{}


//Sets a node's next pointer with a parameter
void ARRNode::set_next(ARRNode * new_next)
{
	next = new_next;
}

//Getter for next node
ARRNode *& ARRNode::get_next(void)
{
	return next;
}

//Returns 0/1 because return type is bool
bool ARRNode::has_next(void)
{
	return next;
}


// **ARRBerry Class Stuff**
//ARRBerry default constructor
ARRBerry::ARRBerry(void): head(nullptr), basketTotal(0)
{}

//ARRBerry copy constructor
ARRBerry::ARRBerry(const ARRBerry & to_copy): head(nullptr), basketTotal(0)
{
	deepCopy(to_copy);
}

//ARRBerry destructor
ARRBerry::~ARRBerry(void)
{
	destroy(head,0);
}

//ARRBerry assignment operator
ARRBerry & ARRBerry::operator=(const ARRBerry & src)
{
	if(this == &src)
		return *this;
	
	if(head) //if head already exists
		destroy(head,0);

	deepCopy(src); //call my own copy function
	
	return *this;
}

//Wrapper function for building the list
int ARRBerry::build(void)
{
	if(head)//if the list already exists
		return 0;

	head = new ARRNode*[SIZE];
	//prebuilt list of berries to client can interact with it
	vector<string> berries = {"Strawberry", "Blueberry", "Raspberry",
				  "Cranberry", "Grape"};
	return build(head, 0, berries);
} 

//recursive build function that traverses the array
int ARRBerry::build(ARRNode * head[], int index, vector<string> & berries)
{
	if(index == SIZE)
	{
		return 1;
	}
	head[index]=nullptr;
	buildHelper(head[index], berries[index], 0);


	return build(head, ++index, berries);

}

//helper traverses the list at each index and fills it.
int ARRBerry::buildHelper(ARRNode *& head, string & berryType, int numBushes)
{
	if(numBushes == SIZE)
		return 0; //next is set to nullptr by constructor
	
	head = new ARRNode(rand()%10, berryType);//next is set to nullptr by constructor
	
	return 1 + buildHelper(head->get_next(), berryType, ++numBushes);

}

//recursive destroy function for array traversal
int ARRBerry::destroy(ARRNode * head[], int index)
{
	if(index == SIZE)  //end of array
		return 0;
	destroy(*(head+index));

	return destroy(head, ++index); //increment index
}

//recursive destroy function for LLL traversal
int ARRBerry::destroy(ARRNode *& head)
{
	if(!head) //end of the list
		return 0;

	int count = 1 + destroy(head->get_next()); //add 1 to count

	delete head;
	head = nullptr; //head becomes alias to previous head->next pointer

	return count;
}

//ARRBerry deep copy wrapper
int ARRBerry::deepCopy(const ARRBerry & to_copy)
{
	if(!to_copy.head)
		return 0;
	head = new ARRNode *[SIZE];
	int count = 0;	
	for(int i = 0; i < SIZE; ++i)
	{
		head[i] = nullptr;	
		count += deepCopy(head[i], to_copy.head[i]);
	}
	return count;
}

//ARRBerry recursive deep Copy function
int ARRBerry::deepCopy(ARRNode *& dest, ARRNode * src)
{
	if(!src) //end of source list?
		return 0;
	dest = new ARRNode(*src); //send in a new obj
	
	return 1 + deepCopy(dest->get_next(), src->get_next()); //add 1 to return and traverse
}

//ARRBerry display wrapper
int ARRBerry::display(void) const
{
	if(!head) //empty list?
		return 0;
	
	cout << "   **Displaying Array of Linked Lists**\n\n";
	return display(head, 0); //passing in 0 for the index. returns total count
} 

//ARRBerry display recursive function
int ARRBerry::display(ARRNode * head[], int index) const
{
	if(index == SIZE) //end of array
		return 0;
	head[index]->getType(); //prints type, and returns num berries
	cout << " field: Index:[" << index << "]\n"; //each indice is a berry "field"
	int count = displayHelper(head[index]);
	
	return count + display(head, ++index); //move the index forward and return count
}

//ARRBerry display helper for LLL
int ARRBerry::displayHelper(ARRNode * head) const
{
	if(!head->has_next()) //end of the list, so we don't print the '->'
	{
		int numBerries = head->getType();//prints type, returns numBerries
		cout << " bush. Total Berries:[" << numBerries << "]\n\n";
		return 1;
	}
	int numBerries = head->getType(); //prints type, returns numBerries
	cout << " bush. Total Berries:[" << numBerries << "]  ->  ";

	return 1 + displayHelper(head->get_next()); //add 1 for each node
}


// ARRBerry "pick berries". Traverses the ALL and adds to "basketSize" (see Strawberry class)
int ARRBerry::pickBerries(void)
{
	if(!head) //empty list?
		return 0;
	cout << "Picking berries!\n\n";
	return pickBerries(head,0);//passing in 0 as an index
}

//ARRBerry recursive pick berries function which traverses the array
int ARRBerry::pickBerries(ARRNode * head[], int index)
{
	if(index == SIZE) //end of array?
		return 0;
	
	cout << endl;	
	head[index]->getType(); //prints type, returns numBerries
	cout << " field: Index:[" << index << "]\n";
	int count = pickHelper(head[index]);

	return count + pickBerries(head, ++index);//add to index to traverse

}

//ARRBerry recursive pick helper which traverses the actual lists at each index
int ARRBerry::pickHelper(ARRNode *& head)
{
	if(!head)//end of the list
		return 0;

	cout << "\nThis ";	 //the following is basically output formatting because i'm getting berryType from a function
	int numBerries = head->getType();
	basketTotal += numBerries;
//	head->setBasket(numBerries);
	cout << " bush has [" << numBerries << "] berries. Great job adding them to your basket."
	     << "\nPick more? Or move to a different field. [1]:pick more [2]:next field:";
	int input {0};
	while(input != 1 && input != 2) //error checking if 1 or 2 wasn't inputted
	{	
		cin >> input;
		cin.ignore(100,'\n');
		if(input != 1 && input != 2)
			cout << "\nEnter [1]:pick more of this field, [2]:next field: ";
	}
	if(input == 2)
		return numBerries;
		
	return numBerries + pickHelper(head->get_next()); //returns total berries picked and recurses
}

//ARRBerry function to weigh the basket. I'm just going to say all berries are the same weight
float ARRBerry::weighBasket(void) const
{

	float totalWeight = basketTotal * 15;
	cout << "\nYou have " << basketTotal << " berries."
	     << "\nAt a weight of 15g each, your total weight"
	     << "\n is " << totalWeight << "grams. Or: " 
	     << totalWeight / 453.592 << " lbs.\n\n";

	return totalWeight / 453.592;

}








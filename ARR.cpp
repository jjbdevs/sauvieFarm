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
ARRNode::ARRNode(ARRNode & to_copy):  Strawberry(to_copy), next(nullptr)
{}

//ARRNode destructor
ARRNode::~ARRNode(void)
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
ARRBerry::ARRBerry(void): head(nullptr)
{}


//ARRBerry destructor
ARRBerry::~ARRBerry(void)
{}

//Wrapper function for building the list
int ARRBerry::build(void)
{
	head = new ARRNode*[SIZE];
	return build(head, 0);
} 

//recursive build function that traverses the array
int ARRBerry::build(ARRNode * head[], int index)
{
	if(index == SIZE)
		return 1;
	*(head+index)=nullptr;
	
	buildHelper(*(head+index));

	return build(head, index+1);

}
/*
 * ****STOPPED IMPLEMENTATION HERE***
 * ***DO NOT FORGET TO RESUME***
*/ 
//helper traverses the list at each index and fills it.
int ARRBerry::buildHelper(ARRNode *& head)
{
return 0;
}





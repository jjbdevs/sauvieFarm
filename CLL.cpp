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
CLLNode::CLLNode(CLLNode & to_copy): pettingZoo(to_copy.mySpecies, to_copy.myName), next(nullptr)
{}

//CLLNode parameters
CLLNode::CLLNode(string & aSpecies, string & aName): pettingZoo(aSpecies, aName), next(nullptr)
{}

//CLLNode set isHappy variable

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
CLLZoo::CLLZoo(void): rear(nullptr)
{}

//CLLZoo destructor
CLLZoo::~CLLZoo()
{
	destroy(rear->get_next());//deletes the list
}

//CLLZoo copy constructor
CLLZoo::CLLZoo(const CLLZoo & to_copy)
{
	deepCopy(to_copy); //copies to_copy.rear into this->rear
}

//CLLZoo assigment operator
CLLZoo & CLLZoo::operator=(const CLLZoo & src)
{
	if(this == &src) //if they are the same
		return *this;

	if(rear) //if rear exists we don't want to copy over it
		destroy(rear);		

	deepCopy(src); //perform a copy of src

	return *this;
}


//wrapper function for build
int CLLZoo::build(int size)
{
	if(size == 0)
		return 0;
	//prebuilding the list so client can pet animals
	vector<string> animals = {"Sheep", "Cow", "Goat", "Pig", "Rabbit"};
	vector<string> names = {"Timothy", "Samantha", "Kirby", "Andrea", "Bill",
				"Jacob", "Amy", "Anthony", "Emma", "Joshua"};
	
	build(rear, animals[rand()%5], names[size-1]);

	return build(--size);

}

//recursive function for build
int CLLZoo::build(CLLNode *& rear, string & species, string & name)
{		
	if(!rear) //if the list is empty
	{
		CLLNode * temp = new CLLNode(species, name); //send in new obj
		rear = temp;
		temp->set_next(rear);
		return 1;
	}
	if(rear->get_next()==this->rear) //if the list is not empty
	{
		CLLNode * temp = new CLLNode(species, name);//send in new obj
		temp->set_next(this->rear);
		rear->set_next(temp);
		this->rear = temp;
		return 1;
	}		
	return 1 + build(rear->get_next(), species, name);

}

//wrapper function to display CLL
int CLLZoo::display(void) const
{
	if(!rear)//checks if the list is empty
		return 0;
	cout << "Displaying CLL of animals:\n\n";
	return display(rear->get_next());
}

//recursive function to display CLL
int CLLZoo::display(CLLNode * rear) const
{
	if(rear == this->rear)//if next node is real rear
	{
		cout << "Animal Species: ";	
		rear->printSpecies(); //because species is protected
		cout << "\nAnimal Name: ";
		rear->printName(); //same with printName
		cout << endl << endl;
		return 1;
	}		
	cout << "Animal Species: ";	
	rear->printSpecies();
	cout << "\nAnimal Name: ";
	rear->printName();
	cout << endl << endl;
	return 1 + display(rear->get_next());

}

//CLLZoo wrapper function for deep copy
int CLLZoo::deepCopy(const CLLZoo & to_copy)
{
	if(!to_copy.rear) //if the source list is empty
		return 0;

	return deepCopy(rear, to_copy.rear);	
}

//CLLZoo recursive for deepCopy
int CLLZoo::deepCopy(CLLNode *& dest, CLLNode * src)
{
	if(!src)
		return 0; //default constructor already sets rear to nullptr by 

	dest = new CLLNode(*src); //send in a new CLLNode object
	return 1 + deepCopy(dest->get_next(),
			    src->get_next());
}

//CLLZoo function that the destructor calls
int CLLZoo::destroy(CLLNode * &rear) //rear->next is passed in
{
	if(rear == nullptr) //if the list is empty, get us out of here
		return 0;

	if(rear == this->rear) //the last node
	{
		delete rear;
		rear = nullptr;
		return 1;
	}
	CLLNode * temp = rear; //hold on to rear
	rear = rear->get_next(); //traverse one node
	delete temp; //delete the node where it was

	return 1 + destroy(rear); //no need to traverse, we already did
}

//CLLZoo wrapper function to pet animals
int CLLZoo::petAnimals(void)
{
	if(!rear)
		return 0;
	
	return petAnimals(rear->get_next());
}

//CLLZoo function to pet animals. This makes the animals happy
int CLLZoo::petAnimals(CLLNode *& rear)
{
	if(rear == this->rear)//if next node is real rear
	{
		rear->printSpecies(); //because species is protected
		rear->printName(); //same with printName
		cout << endl;
		return 1;
	}
	rear->set_happy(); //Sets happiness level to true
	
	cout << "\nPetting a ";
	rear->printSpecies(); //prints the current node species
	cout << "\nIt's name is ";
	rear->printName(); //prints current node's current name
	cout << endl;
	rear->printName();
	cout << " appreciates the love.\n";
	
	char again {' '}; //input var to see if user wants to continue
	cout << "Pet another animal?: (y/n) ";
	cin >> again;
	cin.ignore(100, '\n');
	if(again == 'n')
	{
		cout << "\nThe animals love when you pet them.\n"
	     	<< "You can see if the animals are happy now by\n"
             	<< "selecting that option.\n\n"; 
	
		return 0;
	}
	return 1 + petAnimals(rear->get_next());
}

//CLLZoo wrapper to check if an animal is happy
int CLLZoo::checkHappiness(void) const
{
	if(!rear)//check for empty list
		return 0;

	int count {0};//counter var for how many animals are happy
	cout << "Time to check if the animals are happy."
	     << "\nThey are usually in better spirits when"
	     << "\nthey've gotten some good pets recently.\n\n";
	checkHappiness(rear->get_next(), count);
	cout << count << " animals are happy.\n\n";
	return count;

}

//CLLZoo recursive functin to check if an animal is happy
int CLLZoo::checkHappiness(CLLNode * rear, int &count) const
{
	if(rear == this->rear)//if were at the last node
	{
		rear->printName(); 
		if(rear->get_happy()==true) //a boolean value set to true when animals are pet
		{	
			++count; //counts how many animals are "happy" (bool = true)
			cout << " is happy.\n"
		     	     << "Thanks for the pets!.\n\n";
		}
		else
		{	
			cout << " is not happy:(\n"
		     	     << "You should go back and pet them.\n\n";
		}
		return 0;
	}
	
	rear->printName(); 
	if(rear->get_happy()==true)
	{	
		++count;	
		cout << " is happy.\n"
		     << "Thanks for the pets!.\n\n";
	}
	else
	{	
		cout << " is not happy:(\n"
		     << "You should go back and pet them.\n\n";
	}
	return checkHappiness(rear->get_next(), count);	
}

//CLLZoo function to purchase tickets
int CLLZoo::buyTickets(void) const
{
	if(!rear)
	{
		cout << "No animals today\n";
		return 0;
	}
	int numTickets {0};	
	cout << "How many tickets?: ";
	cin >> numTickets;
	cin.ignore(100, '\n');
	rear->setTickets(numTickets);

	return numTickets;
}







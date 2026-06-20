#include<iostream.h>
#include<conio.h>
class Animal
{
	public:
	void eat()
	{
	cout<<"eating"<<endl;
	}
	void sleep()
	{
	cout<<"sleeping"<<endl;
	}

};
class Dog:public Animal
{
	public:
	void move()
	{
		cout<<"moving"<<endl;
	}

};
class Fish: public Animal
{
	public:
	void move()
	{
		cout<<"swimming"<<endl;
	}
};
class Snake:public Animal
{
	public:
	void move()
	{
		cout<<"crawling"<<endl;
	}
};
class Bird: public Animal
{
	public:
	void move()
	{
		cout<<"flying"<<endl;
	}
};


void main()
{
	clrscr();
	Snake s;
	s.eat();
	s.move();
	Bird b;
	b.move();
	getch();
}
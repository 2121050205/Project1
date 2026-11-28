
#include<string>
#include<iostream>
#include "point.h"
#include "circle.h"
using namespace std;

//struct Student
//{
//	string name;
//	int score;
//};
//
//struct Teacher
//{
//	string name;
//	struct Student stu[5];
//};
//
//void printTeacherInfo(Teacher* p)
//{
//	if (p == nullptr)
//	{
//		return;
//	}
//	for (int i = 0; i < 3; i++)
//	{
//		cout << "\n===== 录入第" << i + 1 << "位老师信息 =====\n"<<"姓名:";
//		cin >> p->name;
//		cout << "学生信息\n";
//		for (int j = 0; j < 5; j++)
//		{
//			cout << "\t第" << j + 1 << "个学生的姓名：";
//			cin >> p->stu[j].name;
//			cout << "\t第" << j + 1 << "个学生的成绩：";
//			cin >> p->stu[j].score;
//		}
//		p++;
//	}
//}
//int main()
//{
//	Teacher teacher[3];
//	printTeacherInfo(teacher);
//	return 0;
//}
//int* func()
//{
//    int* p = new int[10];
//
//	return p;
//}
//void test() {
//    int* p = func();
//    for (int i = 0; i < 10; i++)
//    {
//        p[i] = i + 17;
//    }
//    for (int i = 0; i < 10; i++)
//    {
//        cout << p[i] << endl;
//    }
//
//    delete[] p;
//}
//
//int main()
//{
//    test();
//    
//}、
//void func(int& a)
//{
//	cout << "这是func(int& a)的调用 "<< endl;
//}
//void func( const int& a)
//{
//	cout << "这是func(const int& a)的调用 " << endl;
//}

//class stu
//{
//public:
//	//属性
//	string name;
//	int id;
//	//行为
//	void printinfo()
//	{
//		cout << "姓名：" << name << "       学号：" << id << endl;
//	}
//};
//class cube
//{
//	//属性
//	int Length;
//	int Height;
//	int Width;
//public:
//	//方法
//	//设置高
//	void set_height(int height)
//	{
//		Height = height;
//	}
//	 
//	//获取高
//	int get_height()
//	{
//		return Height;
//	}
//	
//	//设置宽
//	void set_width(int width)
//	{
//		Width = width;
//	}
//	
//	//获取宽
//	int get_width()
//	{
//		return Width;
//	}
//
//	//设置长
//	void set_length(int length)
//	{
//		Length = length;
//	}
//
//	//获取长
//	int get_length()
//	{
//		return Length;
//	}
//	
//	int claculate_surface_area()
//	{
//		return 2 * (Length * Height + Length * Width + Height * Width);
//
//	}
//	int claculate_volume()
//	{
//		return Length * Width * Height;
//	}
//	bool  is_equal_class(cube &c)
//	{
//		if (get_height() == c.get_height() && get_length() == c.get_length() && get_width() == c.get_width())
//		{
//			return true;
//		}
//		return false;
//	}
//};
//bool is_equal(cube& c1, cube& c2)
//{
//	if (c1.get_height() == c2.get_height() && c1.get_length() == c2.get_length() && c1.get_width() == c2.get_width())
//	{
//		return true;
//	}
//	return false;
//}
//class Person
//{
//public:
//
//	Person()
//	{
//		cout << "Person的默认函数调用" << endl;
//	}
//	Person(int age, int* height)
//	{
//		cout << "Person的有参构造函数调用" << endl;
//		m_age = age;
//		m_height = new int(*height); // 深拷贝，分配新的内存并复制值
//	}
	//Person(const Person& p)
	//{
	//	cout << "Person的拷贝构造函数调用" << endl;
	//	m_age = p.m_age;
	//	m_height = new int(*p.m_height);
	//	cout << "拷贝构造函数中m_height的地址：" << m_height << endl;
	//	cout << "m_height的地址："<< p.m_height <<endl;
	//}
	//~Person()
	/*{*/
		//if (m_height != NULL)
		//{
		//	delete m_height; // 释放动态分配的内存
		//	m_height = NULL; // 避免悬空指针
		//}
//		cout << "Person的析构函数调用" << endl;
//
//	}
//
//	int m_age;
//	int* m_height;
//};
/*void test()
{*/	// 括号法
	//Person p1;
	//Person p2(10);
	//Person p3(p2);
	// 调用默认构造函数不要加括号，Person p1(); 这样是函数声明，编译器会认为这是一个函数的声明，而不是对象的定义
	//显示法
	//Person p4 = Person();
	//Person p5 = Person(10);
	//Person p6 = Person(p5);
	//Person(10);  //创建了匿名的Person对象，调用有参构造，并在创建后立即销毁该对象。
				//由于没有为该对象分配名称，因此无法在后续代码中引用它。
				// 匿名对象通常用于临时使用，或者在函数调用中传递参数时使用。
	//不要利用匿名对象来调用拷贝构造函数，编译器会认为Person p5 == Person(p5),会报错重定义
	//Person(p5);
	//cout << "test函数执行" << endl;
	//隐式转换法
	//Person p7 = 10; //调用有参构造函数
	//Person p8 = p7; //调用拷贝构造函数
//}
//void test(Person p)
//{
//	cout << "调用函数"<<endl;
//}
//Person test2()
//{
//	Person p1;
//	cout << (int*)&p1 << endl;
//	return p1;
//}
//void test3()
//{
//	Person p = test2();
//	cout << (int*)&p << endl;
//
//}
//}
//class Person
//{
//public:
//	int m_age;       //非静态成员变量，在对象上
//	//static int m_height; // 静态成员变量，不在对象上
//
//	Person(int age)  // 非静态成员函数，不在对象上
//	{
//		m_age = age;
//
//	}
//
//
//	Person& PersonAddAge(Person& p)
//	{
//
//		m_age += p.m_age;
//		return *this;
//	}
//
//	void printAge()
//	{
//		cout << "年龄：" << m_age << endl;
//	}
//
//	void printClassName()
//	{
//		cout << "Person" << endl;
//	}
//
//};

class Person
{
public:
	int m_age;       //非静态成员变量，在对象上
	//static int m_height; // 静态成员变量，不在对象上

	//Person operator+(Person& p)
	//{
	//	Person temp(0);
	//	temp.m_age = this->m_age + p.m_age;
	//	return temp;
	//}
	Person(int age)  // 非静态成员函数，不在对象上
	{
		m_age = age;
	}
	void printAge()
	{
		cout << "年龄：" << m_age << endl;
	}

	void printClassName()
	{
		cout << "Person" << endl;
	}
	Person& PersonAddAge(Person& p)
	{
		m_age += p.m_age;
		return *this;
	}

};
Person operator+(Person& p1, Person& p2)
{
	Person temp(0);
	temp.m_age = p1.m_age + p2.m_age;
	return temp;
}
//void test2()
//{
//	Person p1(10);
//	Person p2(20);
//
//	cout << "p1的年龄：" << p1.m_age << endl;
//
//	//链式编程思想
//
//	p1.PersonAddAge(p2).PersonAddAge(p2).PersonAddAge(p2);
//	
//	Person p3 = p1.PersonAddAge(p2).PersonAddAge(p2).PersonAddAge(p2);
//	
//	cout << "p1的年龄：" << p1.m_age << endl;
//	
//	cout << "p3的年龄：" << p3.m_age << endl;
//}

//class Man
//{
//public:
//	int m_age;       
//	Man()
//	{
//		cout << "Man的默认函数调用" << endl;
//	}
//	~Man()
//	{
//		cout << "Man的析构函数调用" << endl;
//	}
//protected:
//	int m_b;
//private:
//	int m_c;
//
//};
//
//class man2:public Man
//{
//public:
//	int m_c;
//	void size()
//	{
//		cout << "man2 sizeof：" << sizeof(man2) << endl;
//	}
//	man2(){
//		cout << "man2的默认函数调用" << endl;
//	}
//	~man2()
//	{
//		cout << "man2的析构函数调用" << endl;
//	}
//};

class Animal
{
public:
	
	Animal()
	{
		cout << "Animal的构造函数调用" << endl;
	}
	virtual ~Animal() = 0;
	
	//void eat()//地址早绑定，编译阶段就确定了调用哪个函数
	//virtual void eat()地址晚绑定，运行阶段才确定调用哪个函数
	//{
	//	cout << "动物吃东西" << endl; 
	//}
	//纯虚函数
	virtual void eat() = 0; //纯虚函数，抽象类
};
Animal::~Animal()
{
	cout << "Animal的析构函数调用" << endl;
}
class Dog : public Animal
{
public:
	string* m_name;
	Dog(string name)
	{
		m_name = new string(name);
		cout << "Dog的构造函数调用" << endl;
	}
	~Dog()
	{
		if (m_name != NULL)
		{
			delete m_name;
			m_name = NULL;
		}
		cout << "Dog的析构函数调用" << endl;
	}
	void eat()
	{
		cout << *m_name<<"狗吃骨头" << endl;
	}
};
void test()
{
	Animal* animal = new Dog("xiaobai");
	animal->eat();
	delete animal;
}

int main()
{
	//int a[10];
	//cout << sizeof(a) << endl << &a<<endl<<a<<endl;

	//int &b = a;
	//cout << &a <<endl<< &b;
	//int a = 10;
	//func(a);
	//stu a;
	//a.name = "小明";
	//a.id = 66666;
	//a.printinfo();

	//cube c1;
	//c1.set_length(2);
	//c1.set_width(5);
	//c1.set_height(43);

	//cout << "c1的表面积：" << c1.claculate_surface_area() << endl;

	//cout << "c1的体积：" << c1.claculate_volume() << endl;

	//cube c2;
	//c2.set_length(3);
	//c2.set_width(5);
	//c2.set_height(43);

	//bool ret = is_equal(c1, c2);
	//if (ret)
	//{
	//	cout << "全局函数判断：两个立方体是相等的" << endl;
	//}
	//cout << "全局函数判断：两个立方体是不相等的" << endl;

	//bool ret2 = c1.is_equal_class(c1);
	//if (ret)
	//{
	//	cout << "成员函数判断：两个立方体是相等的" << endl;
	//}
	//cout << "成员函数判断：两个立方体是不相等的" << endl;
	//point a,center;
	//a.set_x(2);
	//a.set_y(3);
	//center.set_x(3);
	//center.set_y(5);
	//
	//circle b;aa
	//b.set_radius(5);
	//b.set_center(center);
	//b.is_point_in_circle(a);
	// 
	// 
	//Person p1(10);
	//Person p2(p1);
	
	//int Person::m_height = 10;// 静态成员变量初始化
	//void test()
	//{
	//	Person p1;
	//	p1.m_age = 10;
	//	Person::m_height = 18; // 通过类名访问静态成员变量
	//	cout << "p1的年龄：" << p1.m_age << endl;
	//	cout << "静态成员变量m_height：" << Person::m_height << endl;
	//}
	//int height = 180;
	//Person p1(1,&height);
	//Person p2(p1); //调用拷贝构造函数
	////cout << p2.m_age << endl;
	////return 0;
	//cout << p1.m_age<<endl<<*p1.m_height<<endl;
	//cout << p2.m_age << endl << *p2.m_height << endl;
	//cout << "p1中m_height的地址：" << p1.m_height << endl;
	//cout << "p2中m_height的地址：" << p2.m_height << endl;
	//Person * p1 = NULL;
	//p1->printClassName();
	//p1->printAge();

	//成员函数进行运算符重载
	//Person p1(10);
	//Person p2(20);
	//Person p3 = p1 + p2;
	//p3.printAge();
	//Person p4 = p1.PersonAddAge(p2);
	//p4.printAge();

	//int a = 10; 
	//cout << ++(a++) << endl;
	//cout << a << endl;
	/*man2 man;*/
	
	test();

}
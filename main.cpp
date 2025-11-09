// Базовый уровень
// Преобразовать односвязный список в шаблонный класс(узел)
// Продвинутый уровень
// 1. Преобразовать односвязный список в шаблонный класс(узел)
// 2. Добавить в класс "Односвязный список" следующие функции :
// вставка элемента в заданную позицию,
// удаление элемента по заданной позиции,
// поиск заданного элемента(функция возвращает позицию найденного элемента в случае успеха или NULL в случае неудачи).

#include <iostream>
using namespace std;

template<typename T>
struct Element
{
	T data;
	Element* next;
	Element(T dt) : data(dt), next(nullptr){}
};

template<typename T>
class List
{
	Element<T>* head;
	Element<T>* tail;
	int count;

public:
	List();
	~List();
	void Add(T data);
	void Del();
	void DelAll();
	void Print();
	int GetCount();
};

template<typename T>
List<T>::List()
{
	head = tail = NULL;
	count = 0;
}

template<typename T>
List<T>::~List()
{
	DelAll();
}

template<typename T>
void List<T>::Add(T data)
{
	Element<T>* temp = new Element<T>(data);
	if (head != NULL)
	{
		tail->next = temp;
		tail = temp;
	}
	else
	{
		head = tail = temp;
	}
	count++;
}

template<typename T>
void List<T>::Del()
{
	Element<T>* temp = head;
	head = head->next;
	delete temp;
	count--;
}

template<typename T>
void List<T>::DelAll()
{
	while (head != 0)
		Del();
}

template<typename T>
void List<T>::Print()
{
	Element<T>* temp = head;
	while (temp!=nullptr)
	{
		cout << temp->data << " ";
		temp = temp->next;
	}
	cout << "\n\n";
}

template<typename T>
int List<T>::GetCount()
{
	return count;
}

int main()
{
	List <char> obj1;
	char s[] = "Hello world!\n";
	cout << s << endl;
	int len = strlen(s);
	for (size_t i = 0; i < len; i++)
	{
		obj1.Add(s[i]);
	}
	obj1.Print();
}

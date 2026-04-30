// Óðîê 176. ×èñò³ â³ðòóàëüí³ ôóíêö³¿, ²íòåðôåéñè òà Àáñòðàêòí³ êëàñè


// Àáñòðàêòí³ ôóíêö³¿ ³ êëàñè

class Parent
{
public:
    const char* sayHi() { return "Hi"; } // çâè÷àéíà íåâ³ðòóàëüíà ôóíêö³ÿ

    virtual const char* getName() { return "Parent"; } // çâè÷àéíà â³ðòóàëüíà ôóíêö³ÿ

    virtual int getValue() = 0; // ÷èñòà â³ðòóàëüíà ôóíêö³ÿ

    int doSomething() = 0; // ïîìèëêà êîìï³ëÿö³¿: çàáîðîíåíî ïðèñâîþâàòè íåâ³ðòóàëüíèì ôóíêö³ÿì çíà÷åííÿ 0
};

//Òàêèì ÷èíîì, ìè ïîâ³äîìëÿºìî êîìï³ëÿòîðó: «Ðåàë³çàö³ºþ ö³º¿ ôóíêö³¿ çàéìóòüñÿ äî÷³ðí³ êëàñè».




int main()
{
    Parent parent; // ìè íå ìîæåìî ñòâîðþâàòè îá'ºêòè àáñòðàêòíîãî êëàñó, àëå çàðàäè åêñïåðèìåíòó óÿâ³òü, ùî öå ìîæëèâî
    parent.getValue(); // ÿêèé ðåçóëüòàò âèêîíàííÿ öüîãî ðÿäêà êîäó?
}
// Îñê³ëüêè ìè íå âèçíà÷àëè ìåòîä getValue(), òî ÿêèé ðåçóëüòàò âèêîíàííÿ parent.getValue() ?






//Ïðèêëàä ÷èñòî¿ â³ðòóàëüíî¿ ôóíêö³¿


#include <iostream>
#include <string>

class Animal
{
protected:
    std::string m_name;

    // Ìè çðîáèëè öåé êîíñòðóêòîð protected, òîìó ùî íå õî÷åìî, ùîá êîðèñòóâà÷³ ìîãëè ñòâîðþâàòè îá'ºêòè êëàñó Animal íàïðÿìó,
    // àëå õî÷åìî, ùîá öÿ ìîæëèâ³ñòü çàëèøàëàñÿ â äî÷³ðí³õ êëàñàõ
    Animal(std::string name)
        : m_name(name)
    {
    }

public:
    std::string getName() { return m_name; }
    virtual const char* speak() { return "???"; }
};

class Cat : public Animal
{
public:
    Cat(std::string name)
        : Animal(name)
    {
    }

    virtual const char* speak() { return "Meow"; }
};

class Dog : public Animal
{
public:
    Dog(std::string name)
        : Animal(name)
    {
    }

    virtual const char* speak() { return "Woof"; }
};

//
//
//
//

class Lion : public Animal
{
public:
    Lion(std::string name)
        : Animal(name)
    {
    }

    // Ìè çàáóëè ïåðåâèçíà÷èòè ìåòîä speak()
};

int main()
{
    Lion lion("John");
    std::cout << lion.getName() << " says " << lion.speak() << '\n';
}
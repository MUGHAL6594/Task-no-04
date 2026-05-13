#ifndef PERSON_H
#define PERSON_H

#include <string>
#include <vector>
#include <iostream>

class Person {
public:
    Person();
    Person(const std::string& firstName,
           const std::string& surname,
           const std::vector<int>& homework,
           int exam);
    Person(const Person& other);
    Person& operator=(const Person& other);
    ~Person();

    std::string getFirstName()  const { return firstName_; }
    std::string getSurname()    const { return surname_;   }
    int         getExam()       const { return exam_;      }
    const std::vector<int>& getHomework() const { return homework_; }

    double calcAverage()  const;
    double calcMedian()   const;

    friend std::istream& operator>>(std::istream& in,  Person& p);
    friend std::ostream& operator<<(std::ostream& out, const Person& p);

    void randomize(int numHomework = 5);

private:
    std::string       firstName_;
    std::string       surname_;
    std::vector<int>  homework_;
    int               exam_;

    double hwAverage() const;
    double hwMedian()  const;
};

#endif // PERSON_H

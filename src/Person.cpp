#include "../include/Person.h"
#include <numeric>
#include <algorithm>
#include <iomanip>
#include <random>
#include <sstream>

Person::Person() : firstName_(""), surname_(""), exam_(0) {}

Person::Person(const std::string& firstName, const std::string& surname, const std::vector<int>& homework, int exam)
    : firstName_(firstName), surname_(surname), homework_(homework), exam_(exam) {}

Person::Person(const Person& other) 
    : firstName_(other.firstName_), surname_(other.surname_), homework_(other.homework_), exam_(other.exam_) {}

Person& Person::operator=(const Person& other) {
    if (this != &other) {
        firstName_ = other.firstName_;
        surname_ = other.surname_;
        homework_ = other.homework_;
        exam_ = other.exam_;
    }
    return *this;
}

Person::~Person() {}

double Person::hwAverage() const {
    if (homework_.empty()) return 0.0;
    double sum = std::accumulate(homework_.begin(), homework_.end(), 0.0);
    return sum / homework_.size();
}

double Person::hwMedian() const {
    if (homework_.empty()) return 0.0;
    std::vector<int> sortedHw = homework_;
    std::sort(sortedHw.begin(), sortedHw.end());
    size_t size = sortedHw.size();
    if (size % 2 == 0) return (sortedHw[size/2 - 1] + sortedHw[size/2]) / 2.0;
    else return sortedHw[size/2];
}

double Person::calcAverage() const {
    return hwAverage() * 0.4 + exam_ * 0.6;
}

double Person::calcMedian() const {
    return hwMedian() * 0.4 + exam_ * 0.6;
}

std::istream& operator>>(std::istream& in, Person& p) {
    std::string line;
    if (!std::getline(in, line) || line.empty()) return in;
    
    std::stringstream ss(line);
    if (!(ss >> p.firstName_ >> p.surname_)) return in;
    
    p.homework_.clear();
    int val;
    while (ss >> val) {
        p.homework_.push_back(val);
    }
    
    if (!p.homework_.empty()) {
        p.exam_ = p.homework_.back();
        p.homework_.pop_back();
    }
    return in;
}

std::ostream& operator<<(std::ostream& out, const Person& p) {
    out << std::left << std::setw(15) << p.firstName_ 
        << std::setw(15) << p.surname_ 
        << std::fixed << std::setprecision(2) << p.calcAverage();
    return out;
}

void Person::randomize(int numHomework) {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, 10);
    homework_.clear();
    for (int i = 0; i < numHomework; ++i) homework_.push_back(dis(gen));
    exam_ = dis(gen);
}

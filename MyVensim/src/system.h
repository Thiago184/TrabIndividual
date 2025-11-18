#ifndef SYSTEM_H
#define SYSTEM_H

class System {
private:
    double value;

public:
    System();
    System(double);
    System(const System&);
    System& operator=(const System&);
    ~System();

    void setValue(double);
    double getValue() const;
};

#endif // SYSTEM_H

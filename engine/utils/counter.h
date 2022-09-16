#ifndef COUNTER_H
#define COUNTER_H

class Counter
{
private:
    int startTime = 0;
    int endTime;
public:
    bool isCounted = false;

    Counter(int endTime)
    {
        this->endTime = endTime;
    }

    void count()
    {
        if (startTime < endTime)
            startTime++;
        else
            isCounted = true;
    }

    void reset()
    {
        startTime = 0;
        isCounted = false;
    }
};

#endif

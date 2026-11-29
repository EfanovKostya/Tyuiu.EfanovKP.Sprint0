#pragma once

class ISprint0Task2V0
{
public:
    virtual ~ISprint0Task2V0() {}
    virtual int Add(int a, int b) = 0;
};

class Service : public ISprint0Task2V0
{
public:
    int Add(int a, int b) override;
};
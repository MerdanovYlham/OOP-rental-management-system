#ifndef CONFIG_H
#define CONFIG_H

class Config
{
private:
    static Config *instance;

    Config() {}

public:
    static Config *getInstance();
};

#endif
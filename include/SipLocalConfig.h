#ifndef _SIPLOCAL_CONFIG_H
#define _SIPLOCAL_CONFIG_H

#include "ConfReader.h"
#include "Common.h"

class SipLocalConfig
{
private:
    /* data */
    ConfReader reader;
    string localIp;
    int localPort;
    string sipIp;
    int sipPort;
    string subnodeIp;
    int subnodePort;
    int subnodePotocal;
    int subNodeAuth;

public:
    SipLocalConfig();
    ~SipLocalConfig();
    int ReadConf();
};





#endif
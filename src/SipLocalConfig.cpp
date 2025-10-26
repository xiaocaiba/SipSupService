#include "SipLocalConfig.h"

#define CONFIGFILE_PATH "../../conf/SipSubService.conf"
#define LOCAL_SECTION "localserver"
#define SIP_SECTION "sipserver"

static const string keyLocalIp = "local_ip";
static const string keyLocalPort = "local_port";
static const string keySipId = "sip_id";
static const string keySipIp = "sip_ip";
static const string keySipPort = "sip_port";
static const std::string keyRtpPortBegin = "rtp_port_begin";
static const std::string keyRtpPortEnd = "rtp_port_end";

static const string keySupNodeNum = "supnode_num";
static const string keySupNodeId = "sip_supnode_id";
static const string keySupNodeIp = "sip_supnode_ip";
static const string keySupNodePort = "sip_supnode_port";
static const string keySupNodePoto = "sip_supnode_poto";
static const string keySupNodeExpires = "sip_supnode_expires";
static const string keySupNodeAuth = "sip_supnode_auth";
static const string keySupNodeUsr = "sip_supnode_usr";
static const string keySupNodePwd = "sip_supnode_pwd";
static const string keySupNodeRealm = "sip_supnode_realm";
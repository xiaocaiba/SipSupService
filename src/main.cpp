#include<stdio.h>
#include<stdlib.h>
#include<iostream>
#include<signal.h>
#include<unistd.h>
#include<sys/stat.h>
#include<sys/types.h>

#include<pjlib-util.h>
#include<pjmedia.h>
#include<pjsip.h>
#include<pjsip_ua.h>
#include<pjsip/sip_auth.h>
#include "rtpsourcedata.h"
#include "rtpsession.h"
#include "rtptcptransmitter.h"
#include "rtpudpv4transmitter.h"
#include "rtpsessionparams.h"
#include "rtperrors.h"
#include "rtplibraryversion.h"
#include "rtcpsrpacket.h"

#include <event2/event.h>
#include <event2/listener.h>
#include <event2/bufferevent.h>
#include <event2/buffer.h>
#include <event2/thread.h>
#include "Common.h"

class SetGlogLevel
{
public:
    SetGlogLevel(const int type)
    {
        // 确保日志目录存在
        if (access(LOG_DIR, F_OK) != 0) {
            mkdir(LOG_DIR, 0755);
        }
        //将日志重定向到文件中
        google::InitGoogleLogging(LOG_FILE_NAME);
        //设置输出到控制台的Log等级
        FLAGS_stderrthreshold = type;
        //带颜色输出
        FLAGS_colorlogtostderr = true;
        //实时输出
        FLAGS_logbufsecs = 0;
        //设置log存放目录
        FLAGS_log_dir = LOG_DIR;
        //设置单个log文件最大size
        FLAGS_max_log_size = GLOG_MAX_SIZE;
        //将log为警告和错误的等级设置为不需要写相应等级命名的文件
        google::SetLogDestination(google::GLOG_WARNING, "");
        google::SetLogDestination(google::GLOG_ERROR, "");
        //在log输出时屏蔽SIGPIPE信号，就是频闭终止信号
        signal(SIGPIPE, SIG_IGN);
    }
    ~SetGlogLevel()
    {
        //关闭glog日志库
        google::ShutdownGoogleLogging();
    }

};
int main()
{
    SetGlogLevel glog(0);
    LOG(INFO) << "1111111111";
    LOG(WARNING) << "222222222222";
    LOG(ERROR) << "333333333333";
    cout << "hello mr.good`s first production cpp project" << endl;
    return 0;
}


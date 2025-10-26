# # 设置最低 CMake 版本要求
cmake_minimum_required(VERSION 3.10)

# # 设置项目名称
# project(SipSupService)

# #设置编译后的可执行文件
# SET(EXE_NAME  SipSupService)
# #判断当前使用的操作系统
# MESSAGE(STATUS "operation system is ${CMAKE_SYSTEM}")
# #在编译选项中开启所有警告和添加C++ 11支持
# SET(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -std=gnu++11")
# #开启调试
# ADD_DEFINITIONS(-g)
# #ADD_DEFINITIONS(-DGLOG_NO_ABBREVIATED_SEVERITIES)
# #指定需要编译的源文件路径
# AUX_SOURCE_DIRECTORY(${CMAKE_SOURCE_DIR}/../src SRC)


# #INCLUDE_DIRECTORIES(${CMAKE_SOURCE_DIR}/../third_party/include)
# #INCLUDE_DIRECTORIES(${CMAKE_SOURCE_DIR}/../include)
# # 指定库文件路径
# #LINK_DIRECTORIES(${CMAKE_SOURCE_DIR}/../third_party/lib)

# # 使用 pkg-config 查找 glog 和 gflags
# find_package(PkgConfig REQUIRED)
# pkg_check_modules(GLOG REQUIRED libglog)
# pkg_check_modules(GFLAGS REQUIRED gflags)

# # 添加包含目录
# INCLUDE_DIRECTORIES(${GLOG_INCLUDE_DIRS})
# INCLUDE_DIRECTORIES(${GFLAGS_INCLUDE_DIRS})

# # 添加链接库目录
# LINK_DIRECTORIES(${GLOG_LIBRARY_DIRS})
# LINK_DIRECTORIES(${GFLAGS_LIBRARY_DIRS})



# ADD_EXECUTABLE(${EXE_NAME} ${SRC})

# # # 链接第三方库
# # TARGET_LINK_LIBRARIES(${EXE_NAME} 
# #     ${CMAKE_CURRENT_SOURCE_DIR}/../third_party/lib/libglog.a
# #     ${CMAKE_CURRENT_SOURCE_DIR}/../third_party/lib/libgflags.a
# #     pthread
# # )
# # TARGET_LINK_LIBRARIES(${EXE_NAME} libglog.a)
# # TARGET_LINK_LIBRARIES(${EXE_NAME} -lpthread libgflags.a)

# # 链接系统库
# # 链接系统库
# TARGET_LINK_LIBRARIES(${EXE_NAME} ${GLOG_LIBRARIES} ${GFLAGS_LIBRARIES})


#设置编译后的可执行名称并指定变量�?
SET(EXE_NAME SipSubService)
#判断当前使用的操作系�?
MESSAGE(STATUS "operation system is ${CMAKE_SYSTEM}")
#在编译选项中开启所有警告和添加c++11支持
SET(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -std=gnu++0x")
#在编译时使用-g选项添加调试信息  编译后的程序可以使用gdb调试
SET(CMAKE_EXE_LINKER_FLAGS " -no-pie")
ADD_DEFINITIONS(-g)
ADD_DEFINITIONS(-D_GLIBCXX_USE_CXX11_ABI=0)
#指定需要编译的源文件路径，并指定相应的变量�?
AUX_SOURCE_DIRECTORY(../src SRC)
INCLUDE_DIRECTORIES(../include)
INCLUDE_DIRECTORIES(../third_party/include)
INCLUDE_DIRECTORIES(../third_party/include/pjsip)
INCLUDE_DIRECTORIES(../third_party/include/jrtplib3)
INCLUDE_DIRECTORIES(../third_party/include/jthread)
INCLUDE_DIRECTORIES(../third_party/include/tinyxml2)
INCLUDE_DIRECTORIES(../third_party/include/libevent)
INCLUDE_DIRECTORIES(../third_party/include/mpege)

#添加需要链接的库文件路�?
LINK_DIRECTORIES(../third_party/lib)

ADD_EXECUTABLE(${EXE_NAME} ${SRC})

TARGET_LINK_LIBRARIES(${EXE_NAME} libglog.a)
TARGET_LINK_LIBRARIES(${EXE_NAME} -lpthread libgflags.a)
TARGET_LINK_LIBRARIES(${EXE_NAME} -lpjsua2-x86_64-unknown-linux-gnu -lpjsua-x86_64-unknown-linux-gnu -lpjsip-ua-x86_64-unknown-linux-gnu -lpjsip-simple-x86_64-unknown-linux-gnu -lpjsip-x86_64-unknown-linux-gnu -lpjmedia-codec-x86_64-unknown-linux-gnu -lpjmedia-videodev-x86_64-unknown-linux-gnu -lpjmedia-audiodev-x86_64-unknown-linux-gnu -lpjmedia-x86_64-unknown-linux-gnu -lpjnath-x86_64-unknown-linux-gnu -lpjlib-util-x86_64-unknown-linux-gnu -lsrtp-x86_64-unknown-linux-gnu -lresample-x86_64-unknown-linux-gnu -lgsmcodec-x86_64-unknown-linux-gnu -lspeex-x86_64-unknown-linux-gnu -lilbccodec-x86_64-unknown-linux-gnu -lg7221codec-x86_64-unknown-linux-gnu -lyuv-x86_64-unknown-linux-gnu -lwebrtc-x86_64-unknown-linux-gnu -lpj-x86_64-unknown-linux-gnu -lpjsdp-x86_64-unknown-linux-gnu -lssl -lcrypto -lm -lrt -lpthread )
TARGET_LINK_LIBRARIES(${EXE_NAME} libjrtp.a libjthread.a)
TARGET_LINK_LIBRARIES(${EXE_NAME} libtinyxml2.a)
TARGET_LINK_LIBRARIES(${EXE_NAME} libjsoncpp.a)
TARGET_LINK_LIBRARIES(${EXE_NAME} libevent.a libevent_pthreads.a)
#TARGET_LINK_LIBRARIES(${EXE_NAME} libmpeg.a)
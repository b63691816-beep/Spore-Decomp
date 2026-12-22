#pragma once
// Extracted nested type (Fix #41): EA::Internet::FTPClient::Job
#include "eastl/fixed_string_char_128_1_.h"
#include "EA/Sockets/IPAddress.h"
#include "EA/IO/Path/PathString.h"
#include "EA/Internet/FTPClientLowLevel.h"

namespace EA {
namespace Internet {

class FTPClient_Job
    {
    public:
        unsigned int mId;  // 0x0
        void * mpCustomData;  // 0x4
        int mResult;  // 0x8  -- EA::Internet::FTPClient::JobResult (enum, forward-declared only, underlying int)
        EA::Internet::FTPClientLowLevel::BusyState mJobType;  // 0xc
        bool8 mbAsynchronous;  // 0x10
        eastl::fixed_string_char_128_1_ msServerAddress;  // 0x14
        EA::Sockets::IPAddress mAddressServer;  // 0xa8
        unsigned short mnServerPort;  // 0xc4
        eastl::fixed_string_char_128_1_ msUserName;  // 0xc8
        eastl::fixed_string_char_128_1_ msUserPassword;  // 0x15c
        eastl::fixed_string_char_128_1_ msUserAccount;  // 0x1f0
        EA::IO::Path::PathString msArgument1;  // 0x284
        EA::IO::Path::PathString msArgument2;  // 0x358
        unsigned int mStartTimeSeconds;  // 0x42c
        EA::Internet::FTPClientLowLevel mFTPClientLowLevel;  // 0x430
        FTPClient_Job(const EA::Internet::FTPClient_Job *);
        FTPClient_Job();
        ~FTPClient_Job();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

}
}

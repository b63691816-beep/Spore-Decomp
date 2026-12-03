#pragma once
// Extracted nested type (Fix #41): EA::Internet::HTTPClient::Job
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPRequest_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPResponse_.h"

namespace EA {
namespace Internet {

class HTTPClient_Job
    {
    public:
        unsigned int mId;  // 0x0
        int mResult;  // 0x4  -- EA::Internet::HTTPClient::JobResult (enum, forward-declared only, underlying int)
        int mStartTimeSeconds;  // 0x8
        int mTimeoutTimeSeconds;  // 0xc
        unsigned int mnTryCount;  // 0x10
        unsigned int mPercentComplete;  // 0x14
        unsigned int mnRedirectionCount;  // 0x18
        eastl::basic_string_char_eastl__allocator_ msOriginalSource;  // 0x1c
        EA::COM::AutoRefCount_EA__Internet__HTTPRequest_ mpRequest;  // 0x2c
        bool8 mCloseRequest;  // 0x30
        EA::COM::AutoRefCount_EA__Internet__HTTPResponse_ mpResponse;  // 0x34
        void * mpCustomData;  // 0x38
        uint64 mnDownloadBodySize;  // 0x40
        uint64 mnUploadBodySize;  // 0x48
        HTTPClient_Job(const EA::Internet::HTTPClient_Job *);
        HTTPClient_Job();
        ~HTTPClient_Job();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

}
}

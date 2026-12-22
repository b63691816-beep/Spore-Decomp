#pragma once
// Extracted from SP::cTestSystem (Fix#41: nested-type-of-owner used by
// eastl::list container included before the nested class is defined in
// the owner's own body).
#include "EA/Stopwatch.h"
namespace EA { namespace UnitTest { class Test; }}
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "SP/cTestSystem_cRunningTestInfo_cUserData.h"

namespace SP {
    class cTestSystem_cRunningTestInfo
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        EA::UnitTest::Test * mpTest;  // 0x8
        int mRunStamp;  // 0xc
        int mResult;  // 0x10
        bool8 mbFinished;  // 0x14
        bool8 mbStarted;  // 0x15
        eastl::basic_string_char_eastl__allocator_ mTestName;  // 0x18
        eastl::basic_string_char_eastl__allocator_ mArguments;  // 0x28
        int64 mTimeStartedInSeconds;  // 0x38
        eastl::basic_string_wchar_t_eastl__allocator_ mTestDirectoryName;  // 0x40
        SP::cTestSystem_cRunningTestInfo_cUserData * mpUserData;  // 0x50
        cTestSystem_cRunningTestInfo(const SP::cTestSystem_cRunningTestInfo *);
        cTestSystem_cRunningTestInfo();
        virtual ~cTestSystem_cRunningTestInfo();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}

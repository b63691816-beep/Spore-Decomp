#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3da57, size=0x9c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSystemInfo
    {
    public:
        eastl::basic_string_char_eastl__allocator_ mComputerName;  // 0x0
        eastl::basic_string_char_eastl__allocator_ mUserName;  // 0x10
        eastl::basic_string_char_eastl__allocator_ mPlatform;  // 0x20
        eastl::basic_string_char_eastl__allocator_ mOSName;  // 0x30
        eastl::basic_string_char_eastl__allocator_ mOSVersion;  // 0x40
        eastl::basic_string_char_eastl__allocator_ mCPU;  // 0x50
        eastl::basic_string_char_eastl__allocator_ mAppVersion;  // 0x60
        eastl::basic_string_char_eastl__allocator_ mAppPath;  // 0x70
        float mCPUSpeed;  // 0x80
        int mCPUCount;  // 0x84
        bool8 mCPUHyperthreading;  // 0x88
        bool8 mCPUPentium4;  // 0x89
        float mPhysicalMemory;  // 0x8c
        float mUsablePhysicalMemory;  // 0x90
        float mVirtualMemory;  // 0x94
        float mUsableVirtualMemory;  // 0x98
        cSystemInfo(const SP::cSystemInfo *);
        cSystemInfo();
        ~cSystemInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSystemInfo) == 0x9c, "SP::cSystemInfo size mismatch vs pre-release PDB");
}

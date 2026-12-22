#pragma once
// Extracted from SP::SP::cMemoryTracer (nested class) to break circular include.
// SP/cMemoryTracer.h includes an eastl container of this type before cMemoryTracer is fully parsed.
// The `using cBlockInfo = SP::cMemoryTracer_cBlockInfo;` alias in SP/cMemoryTracer.h preserves the original nested-name spelling.
namespace SP {
    class cMemoryTracer_cBlockInfo
    {
    public:
        static const unsigned int kNameBufSize;  // static const/member (value not captured)
        uint64 mSequence;  // 0x0
        unsigned int mAddress;  // 0x8
        unsigned int mTotalBytes;  // 0xc
        unsigned int mUserBytes;  // 0x10
        const char * mpFileName;  // 0x14
        int mLineNumber;  // 0x18
        char mName[48];  // 0x1c
        const void * mVTablePtr;  // 0x4c
        cMemoryTracer_cBlockInfo();
    };
}

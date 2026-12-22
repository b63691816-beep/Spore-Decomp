#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1dec2, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlayModePhoto;
}

namespace SP {
    class cWriteJobInfo : public EA::COM::IUnknown32, public EA::RefCountTemplate_int_
    {
    public:
        SP::cPlayModePhoto * mPhoto;  // 0xc
        unsigned int mEndMsgID;  // 0x10
        unsigned int mWidth;  // 0x14
        unsigned int mHeight;  // 0x18
        unsigned int mBPP;  // 0x1c
        unsigned char * mPixelBuf;  // 0x20
        bool8 mAlpha;  // 0x24
        cWriteJobInfo(const SP::cWriteJobInfo *);
        cWriteJobInfo();
        virtual ~cWriteJobInfo();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cWriteJobInfo) == 0x28, "SP::cWriteJobInfo size mismatch vs pre-release PDB");
}

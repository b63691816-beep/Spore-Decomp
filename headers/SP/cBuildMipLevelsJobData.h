#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cJob; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_EA__Messaging__IMessageRC_.h"
#include "EA/AutoRefCount_SP__cImageDataVectorRC_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b195, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBuildMipLevelsJobData : public EA::COM::IUnknown32, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        EA::AutoRefCount_SP__cImageDataVectorRC_ mMipLevels;  // 0xc
        unsigned int mMessageID;  // 0x10
        EA::AutoRefCount_EA__Messaging__IMessageRC_ mMessage;  // 0x14
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void BuildMipLevel(int);
        bool8 RunJob(SP::cJob *);
        cBuildMipLevelsJobData(const SP::cBuildMipLevelsJobData *);
        cBuildMipLevelsJobData();
        virtual ~cBuildMipLevelsJobData();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBuildMipLevelsJobData) == 0x18, "SP::cBuildMipLevelsJobData size mismatch vs pre-release PDB");
}

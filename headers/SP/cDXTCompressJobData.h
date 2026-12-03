#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cJob; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_EA__Messaging__IMessageRC_.h"
#include "EA/AutoRefCount_SP__cImageDataRaw_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b1bd, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDXTCompressJobData : public EA::COM::IUnknown32, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        EA::AutoRefCount_SP__cImageDataRaw_ mSource;  // 0xc
        EA::AutoRefCount_SP__cImageDataRaw_ mOutput;  // 0x10
        int mMode;  // 0x14
        int mQuality;  // 0x18
        int mBlockSize;  // 0x1c
        unsigned int mMessageID;  // 0x20
        EA::AutoRefCount_EA__Messaging__IMessageRC_ mMessage;  // 0x24
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        int DXTCompressRow(int);
        bool8 RunJob(SP::cJob *);
        cDXTCompressJobData(const SP::cDXTCompressJobData *);
        cDXTCompressJobData();
        virtual ~cDXTCompressJobData();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDXTCompressJobData) == 0x28, "SP::cDXTCompressJobData size mismatch vs pre-release PDB");
}

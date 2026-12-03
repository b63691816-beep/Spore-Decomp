#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cJob; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_EA__IO__IStream_.h"
#include "EA/AutoRefCount_EA__ResourceMan__Record_.h"
#include "EA/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "EA/AutoRefCount_SP__cCellFactoryBinary_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x199ba, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cThingWithReferences : public EA::COM::IUnknown32, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        bool8 LoadSimple(SP::cJob *);
        bool8 PreStream(SP::cJob *);
        bool8 FinalJob(SP::cJob *);
        EA::AutoRefCount_SP__cCellFactoryBinary_ mFactory;  // 0xc
        EA::AutoRefCount_EA__ResourceMan__Record_ mRecord;  // 0x10
        EA::AutoRefCount_EA__ResourceMan__Resource_ mResource;  // 0x14
        unsigned int mType;  // 0x18
        EA::ResourceMan::Key mKey;  // 0x1c
        EA::AutoRefCount_EA__IO__IStream_ mStream;  // 0x28
        bool8 mResult;  // 0x2c
        cThingWithReferences(const SP::cThingWithReferences *);
        cThingWithReferences();
        virtual ~cThingWithReferences();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cThingWithReferences) == 0x30, "SP::cThingWithReferences size mismatch vs pre-release PDB");
}

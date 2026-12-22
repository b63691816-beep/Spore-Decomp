#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x33685, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTakeShapshotCommandData : public EA::COM::IUnknown32, private EA::RefCountVTemplate_int_
    {
    public:
        cTakeShapshotCommandData(const SP::cTakeShapshotCommandData *);
        cTakeShapshotCommandData();
        virtual ~cTakeShapshotCommandData();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTakeShapshotCommandData) == 0xc, "SP::cTakeShapshotCommandData size mismatch vs pre-release PDB");
}

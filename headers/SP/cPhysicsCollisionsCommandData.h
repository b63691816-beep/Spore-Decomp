#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x33656, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPhysicsCollisionsCommandData : public EA::COM::IUnknown32, private EA::RefCountVTemplate_int_
    {
    public:
        unsigned int mObjectGUID;  // 0xc
        bool8 mbCollisionsEnabled;  // 0x10
        cPhysicsCollisionsCommandData(const SP::cPhysicsCollisionsCommandData *);
        cPhysicsCollisionsCommandData();
        virtual ~cPhysicsCollisionsCommandData();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPhysicsCollisionsCommandData) == 0x14, "SP::cPhysicsCollisionsCommandData size mismatch vs pre-release PDB");
}

#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x334b0, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cAddObjectCommandData : public EA::COM::IUnknown32, private EA::RefCountVTemplate_int_
    {
    public:
        unsigned int mObjectGUID;  // 0xc
        unsigned int mPositionType;  // 0x10
        unsigned int mPositionData;  // 0x14
        unsigned int mOffsetType;  // 0x18
        cSPVector3 mPosition;  // 0x1c
        unsigned int mFacingType;  // 0x28
        unsigned int mFacingPositionData;  // 0x2c
        cSPVector3 mFacingPosition;  // 0x30
        cAddObjectCommandData(const SP::cAddObjectCommandData *);
        cAddObjectCommandData();
        virtual ~cAddObjectCommandData();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAddObjectCommandData) == 0x3c, "SP::cAddObjectCommandData size mismatch vs pre-release PDB");
}

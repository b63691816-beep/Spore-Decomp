#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x33525, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cMoveActorCommandData : public EA::COM::IUnknown32, private EA::RefCountVTemplate_int_
    {
    public:
        unsigned int mActorGUID;  // 0xc
        cSPVector3 mPosition;  // 0x10
        cSPVector3 mFacingPosition;  // 0x1c
        float mStopDistance;  // 0x28
        unsigned int mPositionType;  // 0x2c
        unsigned int mPositionData;  // 0x30
        unsigned int mFacingType;  // 0x34
        unsigned int mFacingPositionData;  // 0x38
        bool8 mNoWait;  // 0x3c
        bool8 mSnap;  // 0x3d
        unsigned int mOffsetType;  // 0x40
        cSPVector3 mCachedPosition;  // 0x44
        cMoveActorCommandData(const SP::cMoveActorCommandData *);
        cMoveActorCommandData();
        virtual ~cMoveActorCommandData();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMoveActorCommandData) == 0x50, "SP::cMoveActorCommandData size mismatch vs pre-release PDB");
}

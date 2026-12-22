#pragma once
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1eb08, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cPlayModePath : public EA::RefCountVTemplate_int_
    {
    public:
        cPlayModePath(const SP::cPlayModePath *);
        cPlayModePath();
        virtual ~cPlayModePath();
        virtual int AddRef();
        virtual int Release();
        cSPVector3 mTargetPosition;  // 0x8
        cSPVector3 mTeleportPosition;  // 0x14
        float mSpeed;  // 0x20
        float mReachedRadius;  // 0x24
        unsigned char mType;  // 0x28
        unsigned char mCount;  // 0x29
        unsigned char mPriority;  // 0x2a
        unsigned char mTeleportRoomID;  // 0x2b
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlayModePath) == 0x2c, "SP::cPlayModePath size mismatch vs pre-release PDB");
}

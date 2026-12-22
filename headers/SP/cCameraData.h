#pragma once
#include "SP/tCinematicCameraMode.h"
#include "EA/COM/IRefCount.h"
#include "EA/RefCountTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x331c3, size=0x6c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum tCinematicCameraMode;
}
class cSPVector3;

namespace SP {
    class cCameraData : public EA::RefCountTemplate_int_, public EA::COM::IRefCount
    {
    public:
        cCameraData(const SP::cCameraData *);
        cCameraData();
        virtual ~cCameraData();
        virtual int AddRef();
        virtual int Release();
        float offset;  // 0xc
        unsigned int targetID;  // 0x10
        cSPVector3 lookAtOffset;  // 0x14
        cSPVector3 extraLookAtOffset;  // 0x20
        bool8 follow;  // 0x2c
        bool8 orient;  // 0x2d
        bool8 useFootprint;  // 0x2e
        bool8 useRadius;  // 0x2f
        unsigned int radiusTargetID;  // 0x30
        bool8 wait;  // 0x34
        bool8 snap;  // 0x35
        bool8 ease;  // 0x36
        SP::tCinematicCameraMode cameraMode;  // 0x38
        float heading;  // 0x3c
        float pitch;  // 0x40
        float roll;  // 0x44
        float fov;  // 0x48
        float duration;  // 0x4c
        bool8 active;  // 0x50
        bool8 sphere;  // 0x51
        float nearClip;  // 0x54
        float farClip;  // 0x58
        unsigned short viewFlags;  // 0x5c
        cSPVector3 position;  // 0x60
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCameraData) == 0x6c, "SP::cCameraData size mismatch vs pre-release PDB");
}

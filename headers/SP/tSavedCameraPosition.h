#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4c53c, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class tSavedCameraPosition
    {
    public:
        bool8 mValid;  // 0x0
        int mCurrentZoomLevel;  // 0x4
        float mDistance;  // 0x8
        int mCurrentOrientation;  // 0xc
        float mHeading;  // 0x10
        float mNearClip;  // 0x14
        float mFarClip;  // 0x18
        float mFOV;  // 0x1c
        float mPitchParam;  // 0x20
        cSPVector3 mSubjectPosition;  // 0x24
        int mFloorLevel;  // 0x30
        int mWallMode;  // 0x34
        tSavedCameraPosition(const SP::tSavedCameraPosition *);
        tSavedCameraPosition();
    };

    static_assert(sizeof(tSavedCameraPosition) == 0x38, "SP::tSavedCameraPosition size mismatch vs pre-release PDB");
}

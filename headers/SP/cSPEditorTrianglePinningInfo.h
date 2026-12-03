#pragma once
namespace SP { class cIModelTriangle; }
#include "EA/AutoRefCount_SP__cIModelTriangle_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x36673, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorBlock;
}
class cSPMatrix3;
class cSPVector3;

namespace SP {
    class cSPEditorTrianglePinningInfo
    {
    public:
        SP::cSPEditorBlock * mTriangleOwner;  // 0x0
        EA::AutoRefCount_SP__cIModelTriangle_ mTriangle;  // 0x4
        cSPVector3 mPositionOffset;  // 0x8
        cSPVector3 mBarycentricCoordinate;  // 0x14
        cSPMatrix3 mPinningOrientationOffset;  // 0x20
        int mTriangleIndex;  // 0x44
        bool8 mUseHull;  // 0x48
        cSPEditorTrianglePinningInfo(const SP::cSPEditorTrianglePinningInfo *);
        cSPEditorTrianglePinningInfo();
        ~cSPEditorTrianglePinningInfo();
        void Shutdown();
        void Init(SP::cSPEditorBlock *, SP::cIModelTriangle *, cSPVector3, cSPVector3 *, cSPMatrix3 *);
        void GetPositionAndOrientation(cSPVector3 *, cSPMatrix3 *);
        bool8 SetParentTriangle(SP::cSPEditorBlock *, int, bool8);
        void DebugDraw();
        cSPVector3 GetBarycentricPosition();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorTrianglePinningInfo) == 0x4c, "SP::cSPEditorTrianglePinningInfo size mismatch vs pre-release PDB");
}

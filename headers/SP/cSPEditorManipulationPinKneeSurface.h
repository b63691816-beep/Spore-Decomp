#pragma once
#include "cSPVector3.h"
namespace SP { class cDebugDraw; }
namespace SP { class cSPEditorBlock; }
// Generated from App1.pdb TPI stream - type_index=0x37612, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cSPEditorManipulationPinKneeSurface
    {
    public:
        cSPEditorManipulationPinKneeSurface(const SP::cSPEditorManipulationPinKneeSurface *);
        cSPEditorManipulationPinKneeSurface(cSPVector3, cSPVector3);
        ~cSPEditorManipulationPinKneeSurface();
        void AddPlane(cSPVector3, cSPVector3, bool8);
        void AddSphere(cSPVector3, float);
        void AddCapsule(cSPVector3, float, cSPVector3, float);
        void DoAddPlane(cSPVector3, cSPVector3);
        void DoAddSphere(cSPVector3, float);
        void DoAddCapsule(cSPVector3, float, cSPVector3, float);
        bool8 HasHit();
        cSPVector3 GetHit();
        const cSPVector3 * GetRayDirection();
        const cSPVector3 * GetRayOrigin();
        void MakePinKneeSurface(SP::cSPEditorBlock *, SP::cSPEditorBlock *, cSPVector3, cSPVector3);
        void DrawPinKneeSurface(SP::cDebugDraw *, SP::cSPEditorBlock *, SP::cSPEditorBlock *, cSPVector3, cSPVector3);
    private:
        void MakePinKneeSurfaceWithChild(SP::cSPEditorBlock *, SP::cSPEditorBlock *);
        void DrawPinKneeSurfaceWithChild(SP::cDebugDraw *, SP::cSPEditorBlock *, SP::cSPEditorBlock *);
        void OnHit(cSPVector3);
        cSPVector3 mRayOrigin;  // 0x0
        cSPVector3 mRayDirection;  // 0xc
        bool8 mHasHit;  // 0x18
        cSPVector3 mHit;  // 0x1c
        float mHitDistToRayOrigin;  // 0x28
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorManipulationPinKneeSurface) == 0x2c, "SP::cSPEditorManipulationPinKneeSurface size mismatch vs pre-release PDB");
}

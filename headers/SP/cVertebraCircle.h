#pragma once
#include "cSPVector2.h"
#include "SP/eIntersectionType.h"
#include "SP/cCircle.h"
namespace SP { class CircleIntersection; }
namespace SP { class cSPEditorBlock; }
#include "eastl/vector_SP__CircleIntersection_eastl__sp_vector_allocator_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x3be6d, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCircle;
}

namespace SP {
    class cVertebraCircle
    {
    public:
        cVertebraCircle(const SP::cVertebraCircle *);
        cVertebraCircle(unsigned int, SP::cSPEditorBlock *);
        cVertebraCircle();
        unsigned int GetId();
        float GetRadius();
        cSPVector2 GetCenter();
        void AddIntersection(const cSPVector2 *, SP::eIntersectionType, SP::cVertebraCircle *);
        void AddIntersectionCircle(SP::cVertebraCircle *);
        void AddIntersectionSpine(const cSPVector2 *, const cSPVector2 *, SP::cVertebraCircle *);
        float FindFirstIntersection(cSPVector2 *, bool8, SP::CircleIntersection * *);
        void DrawCircle(const cSPColorRGB *);
        void DrawIx();
    private:
        unsigned int mId;  // 0x0
        SP::cCircle mCircle;  // 0x4
        eastl::vector_SP__CircleIntersection_eastl__sp_vector_allocator_ mIxList;  // 0x10
    public:
        ~cVertebraCircle();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cVertebraCircle) == 0x20, "SP::cVertebraCircle size mismatch vs pre-release PDB");
}

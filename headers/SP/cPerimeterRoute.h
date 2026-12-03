#pragma once
#include "cSPVector2.h"
#include "eastl/vector_SP__IPerimeterStep___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3bd6f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPerimeterRoute
    {
    public:
        cPerimeterRoute(const SP::cPerimeterRoute *);
        cPerimeterRoute();
        ~cPerimeterRoute();
        void AddArc(cSPVector2 *, float, cSPVector2 *, float);
        void AddLine(cSPVector2 *, cSPVector2 *);
        float GetLength();
        cSPVector2 GetPoint(float);
        int GetNumSteps();
        void Draw();
    private:
        eastl::vector_SP__IPerimeterStep___eastl__sp_vector_allocator_ mSteps;  // 0x0
        float mLength;  // 0x10
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPerimeterRoute) == 0x14, "SP::cPerimeterRoute size mismatch vs pre-release PDB");
}

#pragma once
#include "cSPVector2.h"
#include "eastl/vector_cSPVector2_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4549d, size=0x10010
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cChartDump
    {
    public:
        cChartDump(const SP::cChartDump *);
        cChartDump();
        void AddBoundaryTCs(const cSPVector2 *);
        void Dump(const char *);
        void DrawLine2D(int, int, int, int, float, float);
    protected:
        eastl::vector_cSPVector2_eastl__sp_vector_allocator_ mBoundaryTCs;  // 0x0
        unsigned char mBuffer[65536];  // 0x10  (was [256][65536] in PDB dump: 2nd dim was bytes; real size 0x10000)
    public:
        ~cChartDump();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cChartDump) == 0x10010, "SP::cChartDump size mismatch vs pre-release PDB");
}

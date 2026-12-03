#pragma once
namespace SP { class cMaterial; }
namespace SP { class cRenderStats; }
namespace eastl { class vector_cSPVector3_eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cStaticBuffer_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_cSPVector3_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2c941, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cNationalBoundaryRibbon : public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        void AddQuads(const cSPVector3 *, const cSPVector3 *, int, int);
        void RebuildGeometry();
        void DrawBoundary(const cSPVector3 *, const cSPVector3 *, int, unsigned int);
        void Render(SP::cMaterial *, SP::cRenderStats *);
        bool8 GetBoundaryPointsForZone(int, eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *);
    protected:
        EA::AutoRefCount_SP__cStaticBuffer_ mDrawBuffer;  // 0x8
        eastl::vector_eastl__vector_cSPVector3_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ mInteriorPointArrays;  // 0xc
        eastl::vector_eastl__vector_cSPVector3_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ mExteriorPointArrays;  // 0x1c
        eastl::vector_int_eastl__sp_vector_allocator_ mPoliticalZoneIdxs;  // 0x2c
    public:
        cNationalBoundaryRibbon(const SP::cNationalBoundaryRibbon *);
        cNationalBoundaryRibbon();
        virtual ~cNationalBoundaryRibbon();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cNationalBoundaryRibbon) == 0x3c, "SP::cNationalBoundaryRibbon size mismatch vs pre-release PDB");
}

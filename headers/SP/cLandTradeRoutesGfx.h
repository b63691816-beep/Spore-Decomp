#pragma once
#include "cSPVector2.h"
namespace SP { class cRenderStats; }
namespace eastl { class vector_cSPVector3_eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cStaticBuffer_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2c9f9, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLandTradeRoutesGfx : public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        class cLocalVertex
        {
        public:
            cSPVector3 point;  // 0x0
            cSPVector3 normal;  // 0xc
            unsigned int color;  // 0x18
            cSPVector2 tex;  // 0x1c
            cLocalVertex(const SP::cLandTradeRoutesGfx::cLocalVertex *);
            cLocalVertex();
        };
        void Reset();
        void Begin();
        void AddTradeRibbon(const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *, unsigned int);
        void End();
        void Render(SP::cRenderStats *);
    protected:
        EA::AutoRefCount_SP__cStaticBuffer_ mDrawBuffer;  // 0x8
    public:
        cLandTradeRoutesGfx(const SP::cLandTradeRoutesGfx *);
        cLandTradeRoutesGfx();
        virtual ~cLandTradeRoutesGfx();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLandTradeRoutesGfx) == 0xc, "SP::cLandTradeRoutesGfx size mismatch vs pre-release PDB");
}

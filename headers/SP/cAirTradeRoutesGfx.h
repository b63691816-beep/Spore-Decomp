#pragma once
#include "cSPVector2.h"
namespace SP { class cRenderStats; }
#include "EA/AutoRefCount_SP__cStaticBuffer_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2c967, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAirTradeRoutesGfx : public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        class cLocalVertex
        {
        public:
            cSPVector3 point;  // 0x0
            cSPVector3 normal;  // 0xc
            unsigned int color;  // 0x18
            cSPVector2 tex;  // 0x1c
            cLocalVertex(const SP::cAirTradeRoutesGfx::cLocalVertex *);
            cLocalVertex();
        };
        void Reset();
        void Begin();
        void AddTradeRibbon(const cSPVector3 *, const cSPVector3 *, unsigned int);
        void End();
        void Render(SP::cRenderStats *);
    protected:
        EA::AutoRefCount_SP__cStaticBuffer_ mDrawBuffer;  // 0x8
    public:
        cAirTradeRoutesGfx(const SP::cAirTradeRoutesGfx *);
        cAirTradeRoutesGfx();
        virtual ~cAirTradeRoutesGfx();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAirTradeRoutesGfx) == 0xc, "SP::cAirTradeRoutesGfx size mismatch vs pre-release PDB");
}

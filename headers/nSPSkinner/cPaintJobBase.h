#pragma once
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "SP/cILayer.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x39019, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintJobBase : public SP::cILayer, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        cPaintJobBase(const nSPSkinner::cPaintJobBase *);
        cPaintJobBase();
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        virtual void Start();
    protected:
        virtual bool8 Render() = 0;
        const bool8 mComplete;  // 0xc
    public:
        virtual ~cPaintJobBase();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPaintJobBase) == 0x10, "nSPSkinner::cPaintJobBase size mismatch vs pre-release PDB");
}

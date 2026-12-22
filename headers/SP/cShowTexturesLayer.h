#pragma once
namespace SP { class cRenderStats; }
namespace SP { class cTextureInstance; }
namespace SP { class cViewer; }
#include "SP/cILayer.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xf820, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShowTexturesLayer : public SP::cILayer, public EA::RefCountTemplate_int_
    {
    public:
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        void AddTexture(SP::cTextureInstance *);
        void RemoveTexture(SP::cTextureInstance *);
    protected:
        eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ mTextures;  // 0xc
    public:
        cShowTexturesLayer(const SP::cShowTexturesLayer *);
        cShowTexturesLayer();
        virtual ~cShowTexturesLayer();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cShowTexturesLayer) == 0x1c, "SP::cShowTexturesLayer size mismatch vs pre-release PDB");
}

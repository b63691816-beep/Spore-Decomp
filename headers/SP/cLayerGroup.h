#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "SP/cLayerGroup_cLayerInfo.h"
namespace SP { class cILayer; }
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "SP/cILayer.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xf7bc, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_SP__cLayerGroup__cLayerInfo_eastl__sp_vector_allocator_.h"
namespace SP {
class cLayerGroup : public SP::cILayer, public EA::RefCountTemplate_int_
    {
    public:
        typedef SP::cLayerGroup_cLayerInfo cLayerInfo;
        cLayerGroup(const SP::cLayerGroup *);
        cLayerGroup();
        virtual ~cLayerGroup();
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        SP::cILayer * GetLayer(unsigned int, unsigned int *);
        void SetLayer(SP::cILayer *, unsigned int, unsigned int);
    protected:
        eastl::vector_SP__cLayerGroup__cLayerInfo_eastl__sp_vector_allocator_ mLayers;  // 0xc
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cLayerGroup) == 0x1c, "SP::cLayerGroup size mismatch vs pre-release PDB");
}

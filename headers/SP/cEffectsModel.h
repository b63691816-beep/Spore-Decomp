#pragma once
#include "EA/Swarm/cBoundingBox.h"
#include "SP/cEffectsModel_tDispatchData.h"
namespace EA { namespace ResourceMan { class IAsyncRequest; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace SP { class cMaterial; }
namespace SP { class cMaterialInfo; }
namespace SP { class cRenderStats; }
namespace rw { namespace graphics { class CompiledState; }}
namespace rw { namespace graphics { class Mesh; }}
#include "EA/AutoRefCount_EA__ResourceMan__IAsyncRequest_.h"
#include "EA/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/fixed_vector_EA__AutoRefCount_EA__ResourceMan__Resource__4_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x45e97, size=0x90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cBoundingBox;
    }
}

    #include "eastl/fixed_vector_SP__cEffectsModel__tDispatchData_4_1_.h"
namespace SP {
class cEffectsModel : public EA::RefCountTemplate_int_
    {
    public:
        typedef SP::cEffectsModel_tDispatchData tDispatchData;
        cEffectsModel(const SP::cEffectsModel *);
        cEffectsModel(int, rw::graphics::Mesh * *, SP::cMaterial * *, const EA::Swarm::cBoundingBox *);
        cEffectsModel();
        void Clear();
        void Dispatch(SP::cRenderStats *);
        void DispatchWithAdditionalMaterial(SP::cMaterial *, SP::cRenderStats *);
        void DispatchWithAdditionalMaterial(rw::graphics::CompiledState *, SP::cRenderStats *);
        void UpdateStats(SP::cRenderStats *, int);
        const SP::cEffectsModel::tDispatchData * IteratorBegin();
        const SP::cEffectsModel::tDispatchData * IteratorEnd();
        void UpdateFromResource(EA::ResourceMan::Resource *);
        void BackgroundLoad(EA::ResourceMan::IAsyncRequest *);
        bool8 BackgroundLoadUpdate();
        const EA::Swarm::cBoundingBox * GetBoundingBox();
        float GetBoundingRadius();
    protected:
        void AddMesh(rw::graphics::Mesh *, SP::cMaterial *, SP::cMaterialInfo *);
        void AddMesh(rw::graphics::Mesh *, SP::cMaterial *);
        void AddMeshes(int, rw::graphics::Mesh * *, SP::cMaterial * *);
        void AddResourceReference(EA::ResourceMan::Resource *);
        eastl::fixed_vector_SP__cEffectsModel__tDispatchData_4_1_ mDispatchData;  // 0x8
        EA::Swarm::cBoundingBox mBoundingBox;  // 0x4c
        float mBoundingRadius;  // 0x64
        EA::AutoRefCount_EA__ResourceMan__IAsyncRequest_ mAsyncRequest;  // 0x68
        eastl::fixed_vector_EA__AutoRefCount_EA__ResourceMan__Resource__4_1_ mResourceRefs;  // 0x6c
    public:
        virtual ~cEffectsModel();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cEffectsModel) == 0x90, "SP::cEffectsModel size mismatch vs pre-release PDB");
}

#pragma once
#include "EA/Swarm/cResourceInfoBase.h"
#include "EA/Swarm/tBufferFormat.h"
namespace EA { namespace Swarm { class cICollection; }}
namespace EA { namespace Swarm { class cIResourceInfo; }}
namespace EA { namespace Swarm { class cMaterialDescription; }}
namespace SP { class cEffectMaterial; }
namespace SP { class cEffectsModel; }
namespace SP { class cIImageData; }
namespace SP { class cTextureInstance; }
#include "EA/Swarm/cResourcesBase.h"
#include "SP/cEffectsResourceInfo.h"
#include "SP/cIEffectMaterialManager.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_SP__cEffectMaterial_eastl__hash_unsigned_int__eastl__equal_to_unsign_1f457740.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/vector_SP__cIImageData___eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x45e71, size=0xf8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEffectsResources : public EA::Swarm::cResourcesBase, public SP::cEffectsResourceInfo, public SP::cIEffectMaterialManager
    {
    public:
        cEffectsResources(const SP::cEffectsResources *);
        cEffectsResources();
        virtual ~cEffectsResources();
        virtual int AddRef();
        virtual int Release();
        bool8 Init();
        bool8 Shutdown();
        virtual EA::Swarm::cIResourceInfo * ResourceInfo();
        virtual void InvalidateResources();
        virtual bool8 CreateImageData(tFXResourceType, uint64, int *);
        virtual int GetImageData(int, int *, int *, void * *);
        virtual void ReleaseImageData(int);
        virtual bool8 AddMaterial(uint64, const EA::Swarm::cMaterialDescription *);
        virtual EA::Swarm::tBufferFormat GetPreferredMaterialFormat(uint64, EA::Swarm::tBufferFormat);
        virtual EA::Swarm::cICollection * GetCollection(uint64);
        SP::cTextureInstance * GetTexture(uint64);
        bool8 GetImageDataFromResource(uint64, SP::cIImageData * *, tFXResourceType);
        bool8 GetModel(uint64, SP::cEffectsModel * *);
        virtual bool8 HasEffectMaterial(unsigned int);
        SP::cEffectMaterial * GetEffectMaterial(uint64);
    protected:
        eastl::vector_SP__cIImageData___eastl__sp_vector_allocator_ mImageDatas;  // 0xb8
        eastl::vector_int_eastl__sp_vector_allocator_ mFreeImageDataIDs;  // 0xc8
        eastl::hash_map_unsigned_int_SP__cEffectMaterial_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mEffectMaterials;  // 0xd8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEffectsResources) == 0xf8, "SP::cEffectsResources size mismatch vs pre-release PDB");
}

#pragma once
#include "EA/Swarm/tBufferFormat.h"
namespace EA { namespace Swarm { class cICollection; }}
namespace EA { namespace Swarm { class cIMap; }}
namespace EA { namespace Swarm { class cIResourceInfo; }}
namespace EA { namespace Swarm { class cISurface; }}
namespace EA { namespace Swarm { class cMaterialDescription; }}
#include "EA/Swarm/cIResources.h"
#include "EA/AutoRefCount_EA__Swarm__cIMap_.h"
#include "EA/AutoRefCount_EA__Swarm__cISurface_.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/hash_map_unsigned___int64_EA__AutoRefCount_EA__Swarm__cIMap__eastl__hash_unsigned___int64__5c34e3cb.h"
#include "eastl/hash_map_unsigned___int64_EA__AutoRefCount_EA__Swarm__cISurface__eastl__hash_unsigned___in_903015b4.h"
#include "eastl/hash_unsigned___int64_.h"
// Generated from App1.pdb TPI stream - type_index=0x45d03, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cResourcesBase : public EA::Swarm::cIResources
        {
        public:
            virtual ~cResourcesBase();
            virtual EA::Swarm::cIResourceInfo * ResourceInfo();
            virtual void InvalidateResources();
            virtual bool8 CreateImageData(tFXResourceType, uint64, int *);
            virtual int GetImageData(int, int *, int *, void * *);
            virtual void ReleaseImageData(int);
            virtual EA::Swarm::cICollection * CreateCollection();
            virtual bool8 WriteCollection(uint64, EA::Swarm::cICollection *);
            virtual EA::Swarm::cICollection * GetCollection(uint64);
            virtual int GetParamType(uint64, uint64);
            virtual bool8 AddMaterial(uint64, const EA::Swarm::cMaterialDescription *);
            virtual EA::Swarm::tBufferFormat GetPreferredMaterialFormat(uint64, EA::Swarm::tBufferFormat);
            virtual void RegisterSurface(uint64, EA::Swarm::cISurface *);
            virtual EA::Swarm::cISurface * GetSurface(uint64);
            virtual void RegisterMap(uint64, EA::Swarm::cIMap *);
            virtual EA::Swarm::cIMap * GetMap(uint64);
        protected:
            eastl::hash_map_unsigned___int64_EA__AutoRefCount_EA__Swarm__cISurface__eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mSurfaces;  // 0x4
            eastl::hash_map_unsigned___int64_EA__AutoRefCount_EA__Swarm__cIMap__eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mMaps;  // 0x24
        public:
            cResourcesBase(const EA::Swarm::cResourcesBase *);
            cResourcesBase();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cResourcesBase) == 0x44, "EA::Swarm::cResourcesBase size mismatch vs pre-release PDB");
    }
}

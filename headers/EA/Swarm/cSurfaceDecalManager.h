#pragma once
#include "EA/Swarm/tBufferFormat.h"
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/tDecalType.h"
#include "EA/Swarm/cSurfaceInfo.h"
namespace EA { namespace Swarm { class cDecal; }}
namespace EA { namespace Swarm { class cIRenderer; }}
namespace EA { namespace Swarm { class cISurface; }}
namespace EA { namespace Swarm { class cTransform; }}
#include "EA/Swarm/cIDecalManager.h"
#include "EA/AutoRefCount_EA__Swarm__cIRenderer_.h"
#include "EA/AutoRefCount_EA__Swarm__cISurface_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/bitset_2_.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/hash_map_unsigned___int64_EA__Swarm__cQuadSet___eastl__hash_unsigned___int64__eastl__equal_c4a13ef0.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/intrusive_list_EA__Swarm__cDecalInternal_.h"
#include "eastl/intrusive_list_EA__Swarm__cQuadSet_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x58159, size=0xa8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cSurfaceInfo;
    }
}

namespace EA {
    namespace Swarm {
        class cSurfaceDecalManager : public EA::Swarm::cIDecalManager, public EA::RefCountTemplate_int_
        {
        public:
        enum tFlags {
                kFlagAlign = 0,
                kFlagIgnoreOrientation = 1,
                kMaxFlags = 2,
            };
            cSurfaceDecalManager(const EA::Swarm::cSurfaceDecalManager *);
            cSurfaceDecalManager();
            virtual ~cSurfaceDecalManager();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual EA::Swarm::cDecal * AddDecal(EA::Swarm::tDecalType, const EA::Swarm::cIRenderer::cDrawInfo *, const EA::Swarm::cTransform *, float);
            virtual void DecalUpdated(EA::Swarm::cDecal *);
            virtual void RemoveDecal(EA::Swarm::cDecal *);
            virtual void Update();
            virtual const char * GetStatsString();
            void SetSurface(EA::Swarm::cISurface *);
            void SetFlag(EA::Swarm::cSurfaceDecalManager::tFlags, bool8);
            EA::Swarm::cSurfaceInfo * GetSurfaceInfo();
            void AddToRenderer(EA::Swarm::cIRenderer *);
            void RemoveFromRenderer();
        protected:
            eastl::bitset_2_ mFlags;  // 0xc
            EA::AutoRefCount_EA__Swarm__cISurface_ mSurface;  // 0x10
            EA::AutoRefCount_EA__Swarm__cIRenderer_ mRenderer;  // 0x14
            EA::Swarm::cSurfaceInfo mSurfaceInfo;  // 0x18
            eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mSurfaceData;  // 0x68
            eastl::hash_map_unsigned___int64_EA__Swarm__cQuadSet___eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mTextureToQuadSets;  // 0x78
            eastl::intrusive_list_EA__Swarm__cQuadSet_ mQuadSets;  // 0x98
            eastl::intrusive_list_EA__Swarm__cDecalInternal_ mDecals;  // 0xa0
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSurfaceDecalManager) == 0xa8, "EA::Swarm::cSurfaceDecalManager size mismatch vs pre-release PDB");
    }
}

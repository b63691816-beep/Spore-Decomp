#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/tWorldState.h"
#include "EA/Stopwatch.h"
#include "EA/Swarm/cComponentStats.h"
#include "EA/Swarm/cGlobalParams.h"
#include "EA/Swarm/tTimelineType.h"
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace Swarm { class cDescription; }}
namespace EA { namespace Swarm { class cICollection; }}
namespace EA { namespace Swarm { class cIDecalManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace EA { namespace Swarm { class cIMap; }}
namespace EA { namespace Swarm { class cIRenderer; }}
namespace EA { namespace Swarm { class cIResources; }}
namespace EA { namespace Swarm { class cISurface; }}
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace EA { namespace Swarm { class cProperties; }}
namespace EA { namespace Swarm { class cSurfaceInfo; }}
namespace EA { namespace Swarm { class cVisualEffectDescription; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/AutoRefCount_EA__Swarm__cCollection_.h"
#include "EA/AutoRefCount_EA__Swarm__cEffectsWorld_.h"
#include "EA/AutoRefCount_EA__Swarm__cIDecalManager_.h"
#include "EA/AutoRefCount_EA__Swarm__cIEffectsWorld_.h"
#include "EA/AutoRefCount_EA__Swarm__cIRenderer_.h"
#include "EA/AutoRefCount_EA__Swarm__cIResourceInfo_.h"
#include "EA/AutoRefCount_EA__Swarm__cIResources_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_EA__Swarm__cEffectsWorld__eastl__hash_unsigned_int__56545086.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x36908, size=0x288
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace EA {
    namespace Swarm {
        class cComponentStats;
    }
}
namespace EA {
    namespace Swarm {
        class cGlobalParams;
    }
}
namespace EA {
    namespace Swarm {
        enum tTimelineType;
    }
}

namespace EA {
    namespace Swarm {
        class cEffectsManager : public EA::Swarm::cIEffectsManager, public EA::RefCountTemplate_int_
        {
        public:
        enum __unnamed {
                kVersion = 1,
            };
            cEffectsManager(const EA::Swarm::cEffectsManager *);
            cEffectsManager();
            virtual ~cEffectsManager();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void SetResources(EA::Swarm::cIResources *);
            virtual EA::Swarm::cIResources * Resources();
            virtual void SetRenderer(EA::Swarm::cIRenderer *);
            virtual EA::Swarm::cIRenderer * Renderer();
            virtual void SetDecalManager(EA::Swarm::cIDecalManager *, int);
            virtual EA::Swarm::cIDecalManager * DecalManager(int);
            virtual bool8 HasVisualEffect(uint64);
            virtual bool8 HasVisualEffect(const char *);
            virtual bool8 CreateVisualEffect(uint64, EA::Swarm::cIVisualEffect * *);
            virtual bool8 CreateVisualEffect(const char *, EA::Swarm::cIVisualEffect * *);
            virtual void SetState(EA::Swarm::tWorldState);
            virtual EA::Swarm::tWorldState State();
            virtual void SetCurrentLOD(float, int);
            virtual void SetDefaultTimeline(EA::Swarm::tTimelineType);
            virtual void DoUpdate(float, float);
            virtual void DoUpdate(unsigned int, unsigned int);
            virtual void ResetState();
            virtual EA::Swarm::cIEffectsWorld * CreateWorld(unsigned int, const char *);
            virtual bool8 RemoveWorld(unsigned int);
            virtual EA::Swarm::cIEffectsWorld * World(unsigned int);
            virtual void SetDefaultWorld(EA::Swarm::cIEffectsWorld *);
            virtual EA::Swarm::cIEffectsWorld * DefaultWorld();
            virtual bool8 AddCollection(EA::Swarm::cICollection *);
            virtual bool8 RemoveCollection(EA::Swarm::cICollection *);
            virtual EA::Swarm::cDescription * GetComponentDescription(int, int, int);
            virtual EA::Swarm::cDescription * GetAuxiliaryDescription(int, int, int);
            virtual void RegisterSurface(uint64, EA::Swarm::cISurface *);
            virtual EA::Swarm::cISurface * Surface(uint64);
            virtual void RegisterSurfaceName(const char *, uint64, void (__near_c *)(EA::ArgScript::cIParser *, EA::ArgScript::cArguments *, EA::Swarm::cSurfaceInfo *));
            virtual bool8 SurfaceInfo(const char *, uint64 *, void (__near_c *)(EA::ArgScript::cIParser *, EA::ArgScript::cArguments *, EA::Swarm::cSurfaceInfo *));
            virtual void RegisterMap(uint64, EA::Swarm::cIMap *);
            virtual EA::Swarm::cIMap * Map(uint64);
            virtual void RegisterMapName(const char *, uint64);
            virtual uint64 MapID(const char *);
            virtual void SetAppFlag(int, bool8);
            virtual bool8 AppFlag(int);
            virtual EA::Swarm::cGlobalParams * GlobalParams();
            virtual const EA::Swarm::cGlobalParams * GlobalParams() const;
            virtual void UpdateProperties(EA::Swarm::cProperties *);
            virtual const char * GetStatsString();
            virtual const EA::Swarm::cComponentStats * Stats();
            virtual void GetActiveEffectInfo(eastl::vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_ *, const char *, EA::Swarm::cIEffectsManager::tInfoLevel);
            virtual bool8 GetEffectInfo(EA::Swarm::cIEffectsManager_cEffectInfo *, const char *);
            virtual void GetEffectInfo(eastl::vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_ *, const char *);
            virtual bool8 OpenEffectFile(const EA::Swarm::cIEffectsManager_cEffectInfo *);
            virtual bool8 GetEffectDebugName(uint64, eastl::basic_string_char_eastl__allocator_ *);
            int FindEffectDescID(uint64);
            int FindEffectDescID(const char *);
            const EA::Swarm::cVisualEffectDescription * EffectDesc(int);
            EA::Swarm::cDescription * ComponentDescriptionFromDescRec(int, int);
            EA::Swarm::cIEffectsWorld * GetWorldByName(const char *);
            virtual void GetWorldIDs(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *);
        protected:
            void KillOrphanedEffects();
            bool8 ParseEffectsFiles();
            void UpdateParticleDensity();
            void ListActiveEffects();
            bool8 mInitialized;  // 0xc
            EA::Stopwatch mTimer;  // 0x10
            float mDampedSimTimeInMS;  // 0x28
            EA::AutoRefCount_EA__Swarm__cCollection_ mCollections[16];  // 0x2c  (was [64] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_EA__Swarm__cCollection_)=4)
            EA::AutoRefCount_EA__Swarm__cIRenderer_ mRenderer;  // 0x6c
            EA::AutoRefCount_EA__Swarm__cIResources_ mResources;  // 0x70
            EA::AutoRefCount_EA__Swarm__cIResourceInfo_ mResourceInfo;  // 0x74
            EA::Swarm::tTimelineType mDefaultTimeline;  // 0x78
            EA::Swarm::cIVisualEffect::tTransitionType mLODChangeTransition;  // 0x7c
            float mMaxTimeDelta;  // 0x80
            int mMaxSamples;  // 0x84
            float mParticleDensityTarget;  // 0x88
            float mParticleDamping;  // 0x8c
            float mLODOffset;  // 0x90
            float mLODDistanceScale;  // 0x94
            unsigned int mCurrentAppFlags;  // 0x98
            int mNumActiveParticles;  // 0x9c
            int mNumActiveEffects;  // 0xa0
            EA::Swarm::cComponentStats mComponentStats;  // 0xa4
            eastl::basic_string_char_eastl__allocator_ mStatsString;  // 0xf0
            EA::Swarm::cGlobalParams mGlobalParams;  // 0x100
            EA::AutoRefCount_EA__Swarm__cIDecalManager_ mDecalManager;  // 0x220
            EA::AutoRefCount_EA__Swarm__cIDecalManager_ mDecalManagerForType[12];  // 0x224  (was [48] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_EA__Swarm__cIDecalManager_)=4)
            eastl::hash_map_unsigned_int_EA__AutoRefCount_EA__Swarm__cEffectsWorld__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mIDToWorldMap;  // 0x254
            EA::AutoRefCount_EA__Swarm__cIEffectsWorld_ mDefaultWorld;  // 0x274
            eastl::basic_string_char_eastl__allocator_ mLCName;  // 0x278
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEffectsManager) == 0x288, "EA::Swarm::cEffectsManager size mismatch vs pre-release PDB");
    }
}

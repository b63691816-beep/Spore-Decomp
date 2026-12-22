#pragma once
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/AutoRefCount_EA__Swarm__cIComponent_.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "eastl/sp_vector_allocator.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cVisualEffect.h"
#include "EA/Swarm/cVisualEffectDescription.h"
#include "EA/Stopwatch.h"
#include "EA/Swarm/tTimelineType.h"
#include "EA/Swarm/tWorldState.h"
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cEffectParams; }}
namespace EA { namespace Swarm { class cIComponent; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIRenderer; }}
namespace EA { namespace Swarm { class cITextureParticleRenderer; }}
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace EA { namespace Swarm { class cVisualEffect; }}
namespace eastl { class vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_; }
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cITextureParticleStreamer.h"
#include "EA/AutoRefCount_EA__Swarm__cIRenderer_.h"
#include "EA/AutoRefCount_EA__Swarm__cVisualEffect_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cVisualEffect__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3693b, size=0xc8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace EA {
    namespace Swarm {
        class cEffectsManager;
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
        enum tWorldState;
    }
}

namespace EA {
    namespace Swarm {
        class cEffectsWorld : public EA::Swarm::cIEffectsWorld, public EA::RefCountTemplate_int_, public EA::Swarm::cITextureParticleStreamer
        {
        public:
            cEffectsWorld(const EA::Swarm::cEffectsWorld *);
            cEffectsWorld(EA::Swarm::cEffectsManager *, EA::Swarm::cGlobalParams *);
            virtual ~cEffectsWorld();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 CreateVisualEffect(uint64, EA::Swarm::cIVisualEffect * *);
            virtual bool8 CreateVisualEffect(const char *, EA::Swarm::cIVisualEffect * *);
            virtual void SetState(EA::Swarm::tWorldState);
            virtual EA::Swarm::tWorldState GetState();
            virtual void SetCurrentLOD(float, int);
            virtual void SetDefaultTimeline(EA::Swarm::tTimelineType);
            virtual void SetRenderer(EA::Swarm::cIRenderer *);
            virtual EA::Swarm::cIRenderer * GetRenderer();
            virtual void SetParamUpdateFlags(unsigned int);
            virtual unsigned int GetParamUpdateFlags();
            virtual EA::Swarm::cGlobalParams * GetGlobalParams();
            virtual EA::Swarm::cIEffectsManager * GetManager();
            virtual void KillAllEffects();
            virtual void KillOrphanedEffects();
            virtual void ManualUpdate(float, float, EA::Swarm::cComponentStats *);
            virtual void ResetState();
            virtual void GetActiveEffectInfo(eastl::vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_ *, const char *, EA::Swarm::cIEffectsManager::tInfoLevel);
            virtual void ApplyToActiveEffects(void (__near_c *)(EA::Swarm::cIVisualEffect *, void *), void *, EA::Swarm::cIEffectsManager::tInfoLevel);
            virtual void DoUpdate(float, float, EA::Swarm::cComponentStats *);
            EA::Swarm::cVisualEffect * CreateInternalEffect(uint64, EA::Swarm::cEffectParams *);
            EA::Swarm::cVisualEffect * CreateInternalEffect(int, int, EA::Swarm::cEffectParams *);
            void UpdateVisualEffect(EA::Swarm::cVisualEffect *, int, EA::Swarm::cIVisualEffect::tTransitionType);
            void InvalidateVisualEffect(EA::Swarm::cVisualEffect *);
            void ResetVisualEffectDescription(EA::Swarm::cVisualEffect *);
            void CreateComponentFromDescription(const EA::Swarm::cVisualEffectDescription::cDescriptionRec *, EA::Swarm::cVisualEffect::cComponentRec *, EA::Swarm::cIComponent * *, EA::Swarm::cEffectParams *, unsigned int);
            void UpdateComponentLODs(const EA::Swarm::cVisualEffectDescription::cDescriptionRec *, EA::Swarm::cVisualEffect::cComponentRec *, int);
            void InvalidateActiveVisualEffects(int);
            void ResetActiveVisualEffects(int);
            void RecreateActiveVisualEffects(int);
            void ActivateNewVisualEffects(EA::Swarm::cIVisualEffect::tTransitionType);
            void DeactivateUnusedVisualEffects();
            void ShutdownAllActiveEffects();
            void UpdateGlobalParams();
            void ToggleDebugDrawEffects();
            virtual void StreamTextureParticles(EA::Swarm::cITextureParticleRenderer *);
        protected:
            EA::Swarm::cVisualEffect * NewVisualEffect();
            bool8 mInitialized;  // 0x10
            unsigned int mParamUpdateFlags;  // 0x14
            eastl::basic_string_char_eastl__allocator_ mDebugName;  // 0x18
            EA::Stopwatch mTimer;  // 0x28
            EA::Swarm::cEffectsManager * mManager;  // 0x40
            EA::Swarm::cGlobalParams * mGlobalParams;  // 0x44
            EA::AutoRefCount_EA__Swarm__cIRenderer_ mRenderer;  // 0x48
            EA::Swarm::tWorldState mState;  // 0x4c
            bool8 mDelayEffectActivation;  // 0x50
            EA::Swarm::tTimelineType mDefaultTimeline;  // 0x54
            unsigned int mLastAppFlags;  // 0x58
            eastl::vector_EA__AutoRefCount_EA__Swarm__cVisualEffect__eastl__sp_vector_allocator_ mVisualEffects;  // 0x5c
            eastl::vector_int_eastl__sp_vector_allocator_ mNewVisualEffects;  // 0x6c
            eastl::vector_int_eastl__sp_vector_allocator_ mActiveVisualEffects;  // 0x7c
            eastl::vector_int_eastl__sp_vector_allocator_ mFreeVisualEffects;  // 0x8c
            int mCurrentDiscreteLOD;  // 0x9c
            int mLastDiscreteLOD;  // 0xa0
            float mCurrentLOD;  // 0xa4
            int mNumActiveParticles;  // 0xa8
            int mNumActiveEffects;  // 0xac
            eastl::basic_string_char_eastl__allocator_ mLCName;  // 0xb0
            bool8 mShowingEffects;  // 0xc0
            int mShowEffectsSet;  // 0xc4
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEffectsWorld) == 0xc8, "EA::Swarm::cEffectsWorld size mismatch vs pre-release PDB");
    }
}

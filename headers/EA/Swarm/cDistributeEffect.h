#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIModelParticleRenderer; }}
namespace EA { namespace Swarm { class cITextureParticleRenderer; }}
namespace eastl { class vector_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_; }
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cComponentBase.h"
#include "EA/Swarm/cIModelParticleStreamer.h"
#include "EA/Swarm/cITextureParticleStreamer.h"
#include "EA/AutoRefCount_EA__Swarm__cIMap_.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "eastl/bitset_11_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x25257, size=0x188
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cDistributeDescription;
    }
}
namespace EA {
    namespace Swarm {
        class cEffectParams;
    }
}
namespace EA {
    namespace Swarm {
        class cGlobalParams;
    }
}
namespace EA {
    namespace Swarm {
        class cIEffectsWorld;
    }
}
namespace EA {
    namespace Swarm {
        class cSubdivOwner;
    }
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}

namespace EA {
    namespace Swarm {
        class cDistributeEffect : public EA::Swarm::cComponentBase, public EA::Swarm::cITextureParticleStreamer, public EA::Swarm::cIModelParticleStreamer
        {
        public:
        enum tFlags {
                kFlagActive = 0,
                kFlagHidden = 1,
                kFlagHasEffect = 2,
                kFlagIsSubdiv = 3,
                kFlagIsSubdivSphere = 4,
                kFlagIsSubdivSphereCube = 5,
                kFlagSurfaceStateDataValid = 6,
                kFlagEmitMapInWorldSpace = 7,
                kFlagColorMapInWorldSpace = 8,
                kFlagPinMapInWorldSpace = 9,
                kFlagManualUpdates = 10,
                kMaxFlags = 11,
            };
        enum tDistributeMessageFlags {
                kFlagEmitModCountChange = 1,
            };
            cDistributeEffect(const EA::Swarm::cDistributeEffect *);
            cDistributeEffect(EA::Swarm::cDistributeDescription *, int);
            virtual ~cDistributeEffect();
            virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
            virtual void Shutdown();
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual bool8 IsRunning();
            virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
            virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
            virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
            virtual bool8 SetIntParams(EA::Swarm::cIVisualEffect::tIntParamType, const int *, int);
            virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
            virtual void SetIsVisible(bool8);
            virtual void StreamTextureParticles(EA::Swarm::cITextureParticleRenderer *);
            virtual void StreamModelParticles(EA::Swarm::cIModelParticleRenderer *);
            void SetSampleAlpha(int, float);
        protected:
            int UpdateSamples(int);
            void ClearSamples(bool8);
            void CreateSubdivSamples(eastl::vector_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_ *);
            void CreateSamples2D(int, int, int);
            void CreateClusteredSamples2D(int, int, int);
            void CreateClusteredMatchingSamples2D(int, int, int);
            void CreateSamples3D(int, int, int);
            void PinSamplesToSurface(int, int);
            void UpdateTransforms(int, int);
            void UpdateColors(int, int);
            bool8 RejectMapSample(rw::math::fpu::Vector3Template_float_0_ *, int, int);
            void PinMapSample(rw::math::fpu::Vector3Template_float_0_ *);
            void CreateRenderSet();
            void ReleaseRenderSet();
        public:
            EA::Swarm::cDistributeDescription * mDesc;  // 0x14
            int mCollectionIndex;  // 0x18
            EA::Swarm::cIEffectsWorld * mWorld;  // 0x1c
            EA::Swarm::cGlobalParams * mGlobalParams;  // 0x20
            EA::Swarm::cEffectParams * mChildParams;  // 0x24
            eastl::bitset_11_ mFlags;  // 0x28
            EA::Swarm::cTransform mSourceTransform;  // 0x2c
            EA::Swarm::cTransform mRigidTransform;  // 0x64
            int mRenderCount;  // 0x9c
            rw::math::fpu::Vector2Template_float_0_ mParamAltitudeRange;  // 0xa0
            eastl::vector_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_ mRenderSamples;  // 0xa8
            eastl::vector_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_ mSamples;  // 0xb8
            int mCurrentSampleCount;  // 0xc8
            int mTargetSampleCount;  // 0xcc
            eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mEffects;  // 0xd0
            int mSetID;  // 0xe0
            uint64 mOverrideID;  // 0xe8
            unsigned char mCurrentFormat;  // 0xf0
            unsigned char mOffsets[5];  // 0xf1
            rw::math::fpu::Vector3Template_float_0_ mSubdivOffset;  // 0xf8
            rw::math::fpu::Vector3Template_float_0_ mSubdivScale;  // 0x104
            EA::Swarm::cSubdivOwner * mSubdivOwner;  // 0x110
            eastl::vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_ mSurfaceRecs;  // 0x114
            eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mSurfaceStateData;  // 0x124
            eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mSurfaceSampleData;  // 0x134
            int mSampleDataSize;  // 0x144
            EA::AutoRefCount_EA__Swarm__cIMap_ mEmitMap;  // 0x148
            EA::AutoRefCount_EA__Swarm__cIMap_ mColorMap;  // 0x14c
            EA::AutoRefCount_EA__Swarm__cIMap_ mPinMap;  // 0x150
            unsigned int mMapModCount;  // 0x154
            float mUpdateTime;  // 0x158
            rw::math::fpu::Vector3Template_float_0_ mColorScale;  // 0x15c
            float mCurrentAlphaScale;  // 0x168
            float mAlphaScale;  // 0x16c
            rw::math::fpu::Vector2Template_float_0_ mLODAlphaScale;  // 0x170
            float mSizeScale;  // 0x178
            unsigned int mSeqID;  // 0x17c
            unsigned int mSeqCount;  // 0x180
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cDistributeEffect) == 0x188, "EA::Swarm::cDistributeEffect size mismatch vs pre-release PDB");
    }
}

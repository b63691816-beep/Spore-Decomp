#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIComponent_.h"
#include "eastl/bitset_8_.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cIBone; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cComponentBase.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/AutoRefCount_EA__Swarm__cIBone_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/bitset_13_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x245fd, size=0x190
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
        class cTransform;
    }
}
namespace EA {
    namespace Swarm {
        class cVisualEffectDescription;
    }
}

namespace EA {
namespace Swarm {
class cVisualEffect : public EA::Swarm::cIVisualEffect, public EA::Swarm::cComponentBase
        {
        public:
        enum tFlags {
                kFlagPaused = 0,
                kFlagHidden = 1,
                kFlagTransformsDirty = 2,
                kFlagDescStateWasSet = 3,
                kFlagCursorActivated = 4,
                kFlagIsChild = 5,
                kFlagIsInternal = 6,
                kFlagHasBeenPositioned = 7,
                kFlagNeedsPriming = 8,
                kFlagIsRunning = 9,
                kFlagDelayedStopActive = 10,
                kFlagLODDistances = 11,
                kFlagTimestepPreroll = 12,
                kMaxFlags = 13,
            };
        class cComponentRec
            {
            public:
                EA::Swarm::cTransform mLocalXform;  // 0x0
                EA::AutoRefCount_EA__Swarm__cIComponent_ mComponent;  // 0x38
                unsigned int mDescRecIndex;  // 0x3c
                float mTimeScale;  // 0x40
                eastl::bitset_8_ mFlags;  // 0x44
                eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mStateDescIndices;  // 0x48
                cComponentRec(const EA::Swarm::cVisualEffect::cComponentRec *);
                cComponentRec();
                ~cComponentRec();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
            cVisualEffect(const EA::Swarm::cVisualEffect *);
            cVisualEffect();
            virtual int AddRef();
            virtual int Release();
            virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
            virtual void Shutdown();
            virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
            virtual bool8 IsRunning();
            virtual void SetRigidTransform(const EA::Swarm::cTransform *);
            virtual void SetSourceTransform(const EA::Swarm::cTransform *);
            virtual void GetRigidTransform(EA::Swarm::cTransform *);
            virtual void GetSourceTransform(EA::Swarm::cTransform *);
            virtual void SetBone(EA::Swarm::cIBone *, EA::Swarm::cIVisualEffect::tBoneType);
            virtual EA::Swarm::cIBone * GetBone(EA::Swarm::cIVisualEffect::tBoneType);
            virtual void SetIsPaused(bool8);
            virtual void SetIsHidden(bool8);
            virtual bool8 GetIsPaused();
            virtual bool8 GetIsHidden();
            virtual void SetSeed(unsigned int);
            virtual bool8 SetVectorParams(EA::Swarm::cIVisualEffect::tFloatParamType, const rw::math::fpu::Vector3Template_float_0_ *, int);
            virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
            virtual bool8 SetIntParams(EA::Swarm::cIVisualEffect::tIntParamType, const int *, int);
            virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
            virtual const rw::math::fpu::Vector3Template_float_0_ * GetVectorParams(EA::Swarm::cIVisualEffect::tFloatParamType, int *);
            virtual const float * GetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, int *);
            virtual const int * GetIntParams(EA::Swarm::cIVisualEffect::tIntParamType, int *);
            virtual EA::COM::IUnknown32 * GetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType);
            virtual uint64 GetEffectID();
            virtual void SetNotifyMessage(unsigned int, unsigned int);
            virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
            virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
            virtual void SetIsVisible(bool8);
            int RefCount();
            void UpdateTransforms();
            void SetDescription(const EA::Swarm::cVisualEffectDescription *);
            void UpdateDescription(const EA::Swarm::cVisualEffectDescription *);
            void ApplyParams();
            bool8 CheckIfStopped();
            void SetLODParams(const float *, int);
            void SelectDescriptionState(int);
            void ApplyCursorControl(const rw::math::fpu::Vector3Template_float_0_ *);
            void PrerollEffect(float, EA::Swarm::cComponentStats *);
            int mRefCount;  // 0x10
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x14
            float mSimTime;  // 0x24
            uint64 mEffectID;  // 0x28
            int mDescID;  // 0x30
            EA::Swarm::cIVisualEffect::tTransitionType mStartTransition;  // 0x34
            const EA::Swarm::cVisualEffectDescription * mDesc;  // 0x38
            eastl::bitset_13_ mFlags;  // 0x3c
            rw::math::fpu::Vector3Template_float_0_ mWorldPosition;  // 0x40
            rw::math::fpu::Vector3Template_float_0_ mWorldUp;  // 0x4c
            int mCurrentLOD;  // 0x58
            float mCurrentLODLerp;  // 0x5c
            rw::math::fpu::Vector2Template_float_0_ mCurrentRange;  // 0x60
            float mLODDistanceScale;  // 0x68
            unsigned int mNotifyMessageID;  // 0x6c
            unsigned int mNotifyMessageUserData;  // 0x70
            EA::Swarm::cTransform mRigidTransform;  // 0x74
            EA::Swarm::cTransform mSourceTransform;  // 0xac
            EA::Swarm::cTransform mCmptRigidTransform;  // 0xe4
            EA::Swarm::cTransform mCmptSourceTransform;  // 0x11c
            unsigned char mComponentRecs[0x10];  // 0x154 (opaque: eastl::vector_EA__Swarm__cVisualEffect__cComponentRec_eastl__sp_vector_allocator_ - circular self-referencing-nested-vector, same shape as EA::Swarm::cCollection)
            EA::AutoRefCount_EA__Swarm__cIBone_ mRigidBone;  // 0x164
            unsigned int mRigidBoneModCount;  // 0x168
            EA::AutoRefCount_EA__Swarm__cIBone_ mSourceBone;  // 0x16c
            unsigned int mSourceBoneModCount;  // 0x170
            rw::math::fpu::Vector2Template_float_0_ mLODSizeScale;  // 0x174
            float mSizeScaleLOD;  // 0x17c
            EA::Swarm::cIEffectsWorld * mWorld;  // 0x180
            EA::Swarm::cGlobalParams * mGlobalParams;  // 0x184
            EA::Swarm::cEffectParams * mParams;  // 0x188
            unsigned int mSeed;  // 0x18c
            virtual ~cVisualEffect();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cVisualEffect) == 0x190, "EA::Swarm::cVisualEffect size mismatch vs pre-release PDB");
    }
}

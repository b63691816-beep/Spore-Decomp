#pragma once
#include "EA/Swarm/cTransform.h"
#include "eastl/bitset_8_.h"
#include "eastl/bitset_22_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x24258, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// Fix: mLODScales (in nested cDescriptionRec) and mDescriptionRecs
// fields are opaque byte buffers, not their real flattened vector_
// wrapper types - same circular-self-referencing-nested-vector shape
// as EA::Swarm::cCollection (that file's vector-header fix notes have
// the full explanation). Buffer sizes match real EASTL VectorBase
// layout (0x10 bytes) so class size/offsets stay correct.

namespace EA {
namespace Swarm {
class cVisualEffectDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 1,
                kMinVersion = 1,
            };
        enum tEffectFlags {
                kFlagViewRelative = 0,
                kFlagCameraFacing = 1,
                kFlagInCameraSpace = 2,
                kFlagInCameraSpaceRigid = 3,
                kFlagNoAutoStop = 4,
                kFlagHardStopAlways = 5,
                kFlagRigidAlways = 6,
                kFlagNoParamPropagation = 7,
                kFlagApplyCursor = 8,
                kFlagIgnoreScale = 9,
                kFlagIgnoreOrientation = 10,
                kFlagOrientationZPole = 11,
                kFlagGameTime = 12,
                kFlagRealTime = 13,
                kFlagDetach = 14,
                kFlagScreenSizeRange = 15,
                kFlagNoSmoothStepClamp = 16,
                kFlagCursorRadioButton = 17,
                kFlagCursorToggleButton = 18,
                kFlagExtendedLOD = 19,
                kFlagHardLODTransition = 20,
                kFlagSoftLODTransition = 21,
                kMaxEffectFlags = 22,
            };
        enum tDRFlags {
                kDRIgnoreStatus = 0,
                kDRChainComponent = 1,
                kDREndChainComponent = 2,
                kDRStateComponent = 3,
                kDREndStateComponent = 4,
                kDRIgnoreParams = 5,
                kDRFlagZombie = 6,
                kDRFlagZombieLODPin0 = 7,
                kMaxDRFlags = 8,
            };
        class cLODScales
            {
            public:
                float mEmitScale;  // 0x0
                float mSizeScale;  // 0x4
                float mAlphaScale;  // 0x8
            };
        class cDescriptionRec
            {
            public:
                cDescriptionRec(const EA::Swarm::cVisualEffectDescription::cDescriptionRec *);
                cDescriptionRec();
                tFXComponentType mCmptType;  // 0x0
                eastl::bitset_8_ mFlags;  // 0x4
                EA::Swarm::cTransform mLocalXform;  // 0x8
                unsigned char mLODBegin;  // 0x40
                unsigned char mLODEnd;  // 0x41
                // opaque: eastl::vector_EA__Swarm__cVisualEffectDescription__cLODScales_eastl__sp_vector_allocator_ (see fix note at cVisualEffectDescription.h top)
                unsigned char mLODScales[0x10];  // 0x44
                float mEmitScaleBegin;  // 0x54
                float mEmitScaleEnd;  // 0x58
                float mSizeScaleBegin;  // 0x5c
                float mSizeScaleEnd;  // 0x60
                float mAlphaScaleBegin;  // 0x64
                float mAlphaScaleEnd;  // 0x68
                unsigned int mAppFlags;  // 0x6c
                unsigned int mAppFlagsMask;  // 0x70
                unsigned short mSelectionGroup;  // 0x74
                unsigned short mSelectionChance;  // 0x76
                float mTimeScale;  // 0x78
                int mDescIndex;  // 0x7c
                ~cDescriptionRec();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        enum __unnamed {
                kFXLODMin = 1,
                kFXLODMax = 255,
            };
            eastl::bitset_22_ mFlags;  // 0x0
            unsigned int mComponentAppFlagsMask;  // 0x4
            unsigned int mNotifyMessageID;  // 0x8
            rw::math::fpu::Vector2Template_float_0_ mScreenSizeRange;  // 0xc
            float mCursorActiveDistance;  // 0x14
            unsigned char mCursorButton;  // 0x18
            eastl::vector_float_eastl__sp_vector_allocator_ mLODDistances;  // 0x1c
            rw::math::fpu::Vector3Template_float_0_ mExtendedLODWeights;  // 0x2c
            float mTimestepPreroll;  // 0x38
            unsigned int mSeed;  // 0x3c
            // opaque: eastl::vector_EA__Swarm__cVisualEffectDescription__cDescriptionRec_eastl__sp_vector_allocator_ (see fix note at file top - circular self-referencing nested-vector, same shape as cCollection)
            unsigned char mDescriptionRecs[0x10];  // 0x40
            cVisualEffectDescription(const EA::Swarm::cVisualEffectDescription *);
            cVisualEffectDescription();
            ~cVisualEffectDescription();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cVisualEffectDescription) == 0x50, "EA::Swarm::cVisualEffectDescription size mismatch vs pre-release PDB");
    }
}

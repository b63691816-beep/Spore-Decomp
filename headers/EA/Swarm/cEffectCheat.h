#pragma once
#include "EA/ArgScript/tHelpType.h"
#include "EA/ArgScript/cArgumentSpec.h"
namespace EA { namespace ArgScript { class cArguments; }}
#include "EA/ArgScript/cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x5d709, size=0x160
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArgumentSpec;
    }
}
namespace EA {
    namespace Swarm {
        class cEffectsManager;
    }
}

namespace EA {
    namespace Swarm {
        class cEffectCheat : public EA::ArgScript::cCommandStateT_EA__ArgScript__cNullState_EA__ArgScript__cCommandBase_
        {
        public:
        enum tFlags {
                kHasPosition = 0,
                kPositionHasHeight = 1,
                kHasScale = 2,
                kStart = 3,
                kStop = 4,
                kSoft = 5,
                kHard = 6,
                kClear = 7,
                kEdit = 8,
                kModelOverride = 9,
                kTextureOverride = 10,
                kSetFrame = 11,
                kSetState = 12,
                kSetFloatParams = 13,
                kSetPaused = 14,
                kSetHidden = 15,
                kSetSeed = 16,
                kMaxFlags = 17,
            };
            cEffectCheat(EA::Swarm::cEffectsManager *);
            virtual const char * Description(EA::ArgScript::tHelpType);
            virtual void Execute(EA::ArgScript::cArguments *);
            EA::Swarm::cEffectsManager * mManager;  // 0x10
            eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mTestEffects;  // 0x14
            EA::ArgScript::cArgumentSpec mArgSpec;  // 0x24
            const char * mWorldName;  // 0xd4
            const char * mEffectName;  // 0xd8
            const char * mModel;  // 0xdc
            const char * mTexture;  // 0xe0
            rw::math::fpu::Vector3Template_float_0_ mPosition;  // 0xe4
            float mScale;  // 0xf0
            int mID;  // 0xf4
            int mFrame;  // 0xf8
            int mStateIndex;  // 0xfc
            bool8 mHidden;  // 0x100
            bool8 mPaused;  // 0x101
            int mSeed;  // 0x104
            int mOverrideSet;  // 0x108
            rw::math::fpu::Vector4Template_float_0_ mColour;  // 0x10c
            eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ mOverrideNames;  // 0x11c
            eastl::vector_int_eastl__sp_vector_allocator_ mOverrideSets;  // 0x12c
            eastl::vector_float_eastl__sp_vector_allocator_ mOverrideRanges;  // 0x13c
            int mFloatParam;  // 0x14c
            eastl::vector_float_eastl__sp_vector_allocator_ mFloatParams;  // 0x150
            virtual ~cEffectCheat();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEffectCheat) == 0x160, "EA::Swarm::cEffectCheat size mismatch vs pre-release PDB");
    }
}

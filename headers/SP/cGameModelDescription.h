#pragma once
#include "eastl/set_int_eastl__less_int__eastl__allocator_.h"
#include "SP/cGameModelDescription_cSplitController.h"
#include "SP/cGameModelDescription_cModelSplitter.h"
#include "SP/cGameModelDescription_cAnimationCurve.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "EA/Swarm/cTransform.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "EA/ArgScript/cState.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/bitset_32_.h"
#include "eastl/bitset_5_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4bf57, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_SP__cGameModelDescription__cAnimationCurve_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cGameModelDescription__cModelSplitter_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cGameModelDescription__cSplitController_eastl__sp_vector_allocator_.h"
namespace SP {
class cGameModelDescription : public EA::Swarm::cDescription, public EA::ArgScript::cState
    {
    public:
        enum tVersionNumber {
            kVersion = 7,
            kMinVersion = 7,
        };
        enum tFlags {
            kFlagHasColour = 0,
            kFlagHasAlpha = 1,
            kFlagSendMessage = 2,
            kFlagPersist = 3,
            kFlagFixedSize = 4,
            kMaxFlags = 5,
        };
        typedef SP::cGameModelDescription_cSplitController cSplitController;
        typedef SP::cGameModelDescription_cModelSplitter cModelSplitter;
        typedef SP::cGameModelDescription_cAnimationCurve cAnimationCurve;
        enum __unnamed {
            kStateID = -340204252,
        };
        eastl::bitset_5_ mFlags;  // 0xc
        float mSize;  // 0x10
        rw::math::fpu::Vector3Template_float_0_ mColour;  // 0x14
        float mAlpha;  // 0x20
        unsigned int mInstanceID;  // 0x24
        unsigned int mGroupID;  // 0x28
        unsigned int mWorldID;  // 0x2c
        eastl::vector_SP__cGameModelDescription__cAnimationCurve_eastl__sp_vector_allocator_ mAnimationCurves;  // 0x30
        eastl::vector_SP__cGameModelDescription__cModelSplitter_eastl__sp_vector_allocator_ mModelSplitters;  // 0x40
        eastl::vector_SP__cGameModelDescription__cSplitController_eastl__sp_vector_allocator_ mSplitControllers;  // 0x50
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mGroups;  // 0x60
        eastl::bitset_32_ mFlagsToSet;  // 0x70
        unsigned char mPickLevel;  // 0x74
        unsigned char mOverrideSet;  // 0x75
        cGameModelDescription(const SP::cGameModelDescription *);
        cGameModelDescription();
        virtual ~cGameModelDescription();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cGameModelDescription) == 0x78, "SP::cGameModelDescription size mismatch vs pre-release PDB");
}

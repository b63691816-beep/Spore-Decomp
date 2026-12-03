#pragma once
#include "EA/Swarm/cDescription.h"
// Generated from App1.pdb TPI stream - type_index=0x45d2f, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// Fix: mParams is an opaque byte buffer, not its real flattened
// vector_ wrapper type - circular self-referencing-nested-vector, same
// shape as EA::Swarm::cCollection (see that file's vector-header fix
// notes for the full explanation). cParam::__unnamed (mValue field) is
// a nested anonymous union/struct never PDB-recorded with a body -
// declared here as an opaque buffer sized to fit before mNumValues at
// offset 0x10 (i.e. 0x8 bytes, matching the 0x8-0x10 gap) - PURE
// GEOMETRIC ASSUMPTION, flag if the real union layout ever matters.

namespace EA {
namespace Swarm {
class cMaterialDescription : public EA::Swarm::cDescription
        {
        public:
        enum tVersionNumber {
                kVersion = 0,
                kMinVersion = 0,
            };
        enum tParamType {
                kParamFloat = 0,
                kParamInt = 1,
                kParamBool = 2,
                kParamFloatArray = 3,
                kParamIntArray = 4,
                kParamBoolArray = 5,
                kParamTextureID = 6,
                kMaxParams = 7,
            };
        class cParam
            {
            public:
                uint64 mParameterID;  // 0x0
                unsigned char mValue[0x8];  // 0x8 (opaque: EA::Swarm::cMaterialDescription::cParam::__unnamed - see fix note at file top)
                short mNumValues;  // 0x10
                char mParamType;  // 0x12
                char mDummy;  // 0x13
                cParam();
            };
            uint64 mMaterialID;  // 0x8
            uint64 mShaderID;  // 0x10
            unsigned char mParams[0x10];  // 0x18 (opaque: eastl::vector_EA__Swarm__cMaterialDescription__cParam_eastl__sp_vector_allocator_ - see fix note at file top)
            cMaterialDescription(const EA::Swarm::cMaterialDescription *);
            cMaterialDescription();
            virtual ~cMaterialDescription();
            void Clear();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cMaterialDescription) == 0x28, "EA::Swarm::cMaterialDescription size mismatch vs pre-release PDB");
    }
}

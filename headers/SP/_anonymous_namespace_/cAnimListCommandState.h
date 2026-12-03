#pragma once
#include "SP/cAnimationData.h"
namespace eastl { class map_unsigned_int_SP__cAnimationData_eastl__less_unsigned_int__eastl__allocator_; }
#include "EA/ArgScript/cState.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_SP__cAnimationData_eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x59ef4, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAnimationData;
}

namespace SP {
    namespace {
        class cAnimListCommandState : public EA::ArgScript::cState
        {
        public:
        enum __unnamed {
                kStateID = 36865282,
            };
            cAnimListCommandState(const cAnimListCommandState *);
            cAnimListCommandState(eastl::map_unsigned_int_SP__cAnimationData_eastl__less_unsigned_int__eastl__allocator_ *);
            ~cAnimListCommandState();
            eastl::map_unsigned_int_SP__cAnimationData_eastl__less_unsigned_int__eastl__allocator_ * mAnimStateData;  // 0x4
            SP::cAnimationData mCurrentData;  // 0x8
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAnimListCommandState) == 0x3c, "SP::cAnimListCommandState size mismatch vs pre-release PDB");
    }
}

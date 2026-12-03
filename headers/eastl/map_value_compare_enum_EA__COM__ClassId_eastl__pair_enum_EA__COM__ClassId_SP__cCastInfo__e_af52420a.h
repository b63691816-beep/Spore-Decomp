#pragma once
#include "EA/COM/ClassId.h"
namespace EA { namespace COM { enum ClassId; }}
namespace eastl { class less_enum_EA__COM__ClassId_; }
namespace eastl { class pair_enum_EA__COM__ClassId_SP__cCastInfo_; }
#include "eastl/binary_function_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__pair_enum_EA__COM__d98b79ec.h"
#include "eastl/less_enum_EA__COM__ClassId_.h"
#include "eastl/pair_enum_EA__COM__ClassId_SP__cCastInfo_.h"
// Generated from App1.pdb TPI stream - type_index=0x1fb15, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_value_compare_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__less_enum_EA__COM__ClassId___ : public eastl::binary_function_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__bool_
    {
    public:
        eastl::less_enum_EA__COM__ClassId_ c;  // 0x0
        map_value_compare_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__less_enum_EA__COM__ClassId___(const eastl::less_enum_EA__COM__ClassId_ *);
        bool8 operator()(const EA::COM::ClassId *, const EA::COM::ClassId *);
        bool8 operator()(const EA::COM::ClassId *, const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
        bool8 operator()(const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *, const EA::COM::ClassId *);
        bool8 operator()(const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *, const eastl::pair_enum_EA__COM__ClassId_SP__cCastInfo_ *);
    };

    static_assert(sizeof(map_value_compare_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__less_enum_EA__COM__ClassId___) == 0x1, "eastl::map_value_compare_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_SP__cCastInfo__eastl__less_enum_EA__COM__ClassId___ size mismatch vs pre-release PDB");
}

#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class less_EA__ResourceMan__Key_; }
namespace eastl { class pair_EA__ResourceMan__Key_bool_; }
#include "eastl/binary_function_eastl__pair_EA__ResourceMan__Key_bool__eastl__pair_EA__ResourceMan__Key_bool__bool_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/pair_EA__ResourceMan__Key_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x17508, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_value_compare_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_bool__eastl__less_EA__ResourceMan__Key___ : public eastl::binary_function_eastl__pair_EA__ResourceMan__Key_bool__eastl__pair_EA__ResourceMan__Key_bool__bool_
    {
    public:
        eastl::less_EA__ResourceMan__Key_ c;  // 0x0
        map_value_compare_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_bool__eastl__less_EA__ResourceMan__Key___(const eastl::less_EA__ResourceMan__Key_ *);
        bool8 operator()(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
        bool8 operator()(const EA::ResourceMan::Key *, const eastl::pair_EA__ResourceMan__Key_bool_ *);
        bool8 operator()(const eastl::pair_EA__ResourceMan__Key_bool_ *, const EA::ResourceMan::Key *);
        bool8 operator()(const eastl::pair_EA__ResourceMan__Key_bool_ *, const eastl::pair_EA__ResourceMan__Key_bool_ *);
    };

    static_assert(sizeof(map_value_compare_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_bool__eastl__less_EA__ResourceMan__Key___) == 0x1, "eastl::map_value_compare_EA__ResourceMan__Key_eastl__pair_EA__ResourceMan__Key_bool__eastl__less_EA__ResourceMan__Key___ size mismatch vs pre-release PDB");
}

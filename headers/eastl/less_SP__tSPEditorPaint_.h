#pragma once
namespace SP { class tSPEditorPaint; }
#include "eastl/binary_function_SP__tSPEditorPaint_SP__tSPEditorPaint_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x3804d, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_SP__tSPEditorPaint_ : public eastl::binary_function_SP__tSPEditorPaint_SP__tSPEditorPaint_bool_
    {
    public:
        bool8 operator()(const SP::tSPEditorPaint *, const SP::tSPEditorPaint *);
    };

    static_assert(sizeof(less_SP__tSPEditorPaint_) == 0x1, "eastl::less_SP__tSPEditorPaint_ size mismatch vs pre-release PDB");
}

#pragma once
namespace rw { namespace oldanimation { class remapDataPtr; }}
// Generated from App1.pdb TPI stream - type_index=0x5f7ef, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class RwPtrReinterpretCast_unsigned_int_
    {
    public:
        RwPtrReinterpretCast_unsigned_int_(rw::oldanimation::remapDataPtr *);
        operator unsigned int *();
    private:
        unsigned int * m_ptr;  // 0x0
    };

    static_assert(sizeof(RwPtrReinterpretCast_unsigned_int_) == 0x4, "rw::RwPtrReinterpretCast_unsigned_int_ size mismatch vs pre-release PDB");
}

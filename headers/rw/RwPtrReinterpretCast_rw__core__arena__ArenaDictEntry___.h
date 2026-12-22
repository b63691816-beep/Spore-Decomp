#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f61c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaDictEntry;
        }
    }
}

namespace rw {
    class RwPtrReinterpretCast_rw__core__arena__ArenaDictEntry___
    {
    public:
        RwPtrReinterpretCast_rw__core__arena__ArenaDictEntry___(void *);
        operator rw::core::arena::ArenaDictEntry **();
    private:
        rw::core::arena::ArenaDictEntry * * m_ptr;  // 0x0
    };

    static_assert(sizeof(RwPtrReinterpretCast_rw__core__arena__ArenaDictEntry___) == 0x4, "rw::RwPtrReinterpretCast_rw__core__arena__ArenaDictEntry___ size mismatch vs pre-release PDB");
}

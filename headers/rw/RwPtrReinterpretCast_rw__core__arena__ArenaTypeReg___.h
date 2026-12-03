#pragma once
namespace rw { namespace core { namespace arena { class ArenaSectionTypes; }}}
// Generated from App1.pdb TPI stream - type_index=0x5f614, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaTypeReg;
        }
    }
}

namespace rw {
    class RwPtrReinterpretCast_rw__core__arena__ArenaTypeReg___
    {
    public:
        RwPtrReinterpretCast_rw__core__arena__ArenaTypeReg___(rw::core::arena::ArenaSectionTypes *);
        operator rw::core::arena::ArenaTypeReg **();
    private:
        rw::core::arena::ArenaTypeReg * * m_ptr;  // 0x0
    };

    static_assert(sizeof(RwPtrReinterpretCast_rw__core__arena__ArenaTypeReg___) == 0x4, "rw::RwPtrReinterpretCast_rw__core__arena__ArenaTypeReg___ size mismatch vs pre-release PDB");
}

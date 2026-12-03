#pragma once
namespace rw { namespace core { namespace arena { class ArenaDictEntry; }}}
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class ArenaSectionTypes; }}}
// Generated from App1.pdb TPI stream - type_index=0x5463, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace atom {
            class FixupAtoms;
        }
    }
}
namespace rw {
    namespace core {
        namespace atom {
            class StaticAtomTable;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class FixupContextImpl
            {
            public:
                FixupContextImpl();
                void Serialize(rw::core::arena::ArenaDictEntry *);
                unsigned short FixupAtom(unsigned short);
                void SetArenaLocalAtomTable(const rw::core::atom::StaticAtomTable *);
                void SetFixupCallback(rw::core::atom::FixupAtoms *);
            protected:
                unsigned int * m_isFixupOk;  // 0x0
                const rw::core::atom::StaticAtomTable * m_fixupAtomTable;  // 0x4
                rw::core::atom::FixupAtoms * fixupAtomCallback;  // 0x8
            private:
                rw::core::arena::ArenaSectionTypes * Types();
                rw::core::arena::ArenaIterator * Iterator();
            };

            static_assert(sizeof(FixupContextImpl) == 0xc, "rw::core::arena::FixupContextImpl size mismatch vs pre-release PDB");
        }
    }
}

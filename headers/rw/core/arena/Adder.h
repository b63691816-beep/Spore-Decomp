#pragma once
namespace rw { class BaseResourceDescriptor; }
// Generated from App1.pdb TPI stream - type_index=0x5f5b8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class ArenaDictEntry;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class Adder
            {
            public:
                Adder(const rw::core::arena::Adder *);
                Adder(rw::core::arena::ArenaDictEntry *, unsigned int *, rw::core::arena::ArenaDictEntry *);
                void Add(void * *, const rw::BaseResourceDescriptor *, unsigned int);
                unsigned int GetLastIndex();
            private:
                rw::core::arena::ArenaDictEntry * m_entry;  // 0x0
                unsigned int * m_index;  // 0x4
                rw::core::arena::ArenaDictEntry * m_endEntry;  // 0x8
                unsigned int m_lastIndex;  // 0xc
            };

            static_assert(sizeof(Adder) == 0x10, "rw::core::arena::Adder size mismatch vs pre-release PDB");
        }
    }
}

#pragma once
namespace rw { namespace core { namespace arena { class ArenaDictEntry; }}}
namespace rw { namespace core { namespace arena { class ArenaSectionManifest; }}}
namespace rw { namespace core { namespace arena { class RefixContextImpl; }}}
// Generated from App1.pdb TPI stream - type_index=0x5385, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace arena {
            class Arena;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaIterator;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaSectionExternalArenas;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaSectionSubreferences;
        }
    }
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaSectionTypes;
        }
    }
}
namespace rw {
    namespace core {
        namespace atom {
            class DynamicAtomTable;
        }
    }
}
namespace rw {
    namespace core {
        namespace atom {
            class UnfixRefixAtoms;
        }
    }
}

namespace rw {
    namespace core {
        namespace arena {
            class UnfixContextImpl
            {
            public:
                UnfixContextImpl(rw::core::arena::Arena *, rw::core::arena::ArenaSectionManifest *, rw::core::atom::DynamicAtomTable *, rw::core::atom::UnfixRefixAtoms *);
                void Serialize(rw::core::arena::ArenaDictEntry *);
                void Serialize(const void * *);
                void AddOffset(unsigned int);
                unsigned int ObjectTypeIdToIndex(unsigned int);
                unsigned int ConvertExistingObjectToId(void * *);
                unsigned short UnfixAtom(unsigned short);
            protected:
                rw::core::arena::RefixContextImpl * RefixContext();
            public:
                rw::core::arena::Arena * m_arena;  // 0x0
                rw::core::arena::ArenaSectionTypes * m_types;  // 0x4
                rw::core::arena::ArenaSectionExternalArenas * m_externalArenas;  // 0x8
                rw::core::arena::ArenaSectionSubreferences * m_subrefs;  // 0xc
                rw::core::atom::DynamicAtomTable * m_unfixAtomTable;  // 0x10
                rw::core::atom::UnfixRefixAtoms * m_unfixAtomCallback;  // 0x14
                void * m_baseObjectPtr;  // 0x18
                rw::core::arena::ArenaIterator * iterator;  // 0x1c
            private:
                rw::core::arena::ArenaSectionTypes * Types();
                rw::core::arena::ArenaSectionExternalArenas * ExternalArenas();
                void UpdateArenaSubreferencesLinks();
                unsigned int AddSubref(const void *, unsigned int, unsigned int);
                unsigned int FindBaseObject(rw::core::arena::Arena *, const void *, unsigned int *);
                unsigned int FindExistingSubObject(const void *, unsigned int *);
                unsigned int FindNewSubObject(rw::core::arena::Arena *, const void *, unsigned int *, unsigned int *);
                rw::core::arena::ArenaSectionSubreferences * Subrefs();
            };

            static_assert(sizeof(UnfixContextImpl) == 0x20, "rw::core::arena::UnfixContextImpl size mismatch vs pre-release PDB");
        }
    }
}

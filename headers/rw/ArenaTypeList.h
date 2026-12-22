#pragma once
namespace rw { class FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___; }
#include "eastl/less_unsigned_int_.h"
#include "rw/FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___.h"
#include "rw/MemoryDumpTraits_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x448d5, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class ArenaTypeList
    {
    public:
        void AddType(const rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ *);
        void AddType(const RwVector<unsigned int> *);
        void AddType(unsigned int);
        void GetTypes(RwVector<unsigned int> *);
    private:
        RwSet<unsigned int,eastl::less_unsigned_int_ > m_uniqueTypes;  // 0x0
    public:
        ArenaTypeList(const rw::ArenaTypeList *);
        ArenaTypeList();
        ~ArenaTypeList();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ArenaTypeList) == 0xc, "rw::ArenaTypeList size mismatch vs pre-release PDB");
}

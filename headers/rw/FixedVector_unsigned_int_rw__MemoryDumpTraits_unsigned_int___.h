#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x448bd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___
    {
    public:
        static rw::ResourceDescriptor GetResourceDescriptor(unsigned int);
        static rw::ResourceDescriptor GetResourceDescriptor(const unsigned int *, const unsigned int *);
        static rw::ResourceDescriptor GetResourceDescriptor(const rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ *);
        static rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ * Initialize(const rw::Resource *, unsigned int);
        static rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ * Initialize(const rw::Resource *, const unsigned int *, const unsigned int *);
        void Release();
        unsigned int GetNumEntries();
        const unsigned int * operator[](unsigned int) const;
        unsigned int * operator[](unsigned int);
        const unsigned int * At(unsigned int) const;
        unsigned int * At(unsigned int);
        const unsigned int * Begin() const;
        unsigned int * Begin();
        const unsigned int * End() const;
        unsigned int * End();
        static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
        static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
        static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        static void Destruct(void *);
    private:
        FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___(unsigned int);
        FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___(const unsigned int *, const unsigned int *);
        FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___(const rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ *);
        ~FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___();
        unsigned int m_size;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___) == 0x4, "rw::FixedVector_unsigned_int_rw__MemoryDumpTraits_unsigned_int___ size mismatch vs pre-release PDB");
}

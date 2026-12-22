#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x565a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class BitTable
    {
    public:
        unsigned int m_rows;  // 0x0
        unsigned int m_columns;  // 0x4
        unsigned int m_arraySize;  // 0x8
        unsigned int m_array[1];  // 0xc  (was [4] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        BitTable(unsigned int, unsigned int);
        static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, unsigned int);
        static rw::BitTable * Initialize(void *, unsigned int, unsigned int);
        static rw::BitTable * Initialize(const rw::Resource *, unsigned int, unsigned int);
        static unsigned int GetSize(unsigned int, unsigned int);
        static unsigned int GetAlignment(unsigned int, unsigned int);
        static void Release(rw::BitTable *);
        void SetBit(unsigned int, unsigned int);
        void ClearBit(unsigned int, unsigned int);
        void SetBitValue(unsigned int, unsigned int, unsigned int, unsigned int);
        void ClearTable();
        unsigned int GetBit(unsigned int, unsigned int);
        unsigned int GetRowCount();
        unsigned int GetColumnCount();
        static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
        static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
        static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        static void RegisterArenaReadCallbacks();
        static void RegisterArenaWriteCallbacks();
    };

    static_assert(sizeof(BitTable) == 0x10, "rw::BitTable size mismatch vs pre-release PDB");
}

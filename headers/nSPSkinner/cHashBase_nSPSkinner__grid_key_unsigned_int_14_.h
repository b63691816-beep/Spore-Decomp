#pragma once
#include "nSPSkinner/cHashBase_nSPSkinner__grid_key_unsigned_int_14__entry.h"
#include "nSPSkinner/grid_key.h"
// Generated from App1.pdb TPI stream - type_index=0x34f27, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_nSPSkinner__cHashBase_nSPSkinner__grid_key_unsigned_int_14___entry_eastl__sp_vector_13077746.h"
namespace nSPSkinner {
class cHashBase_nSPSkinner__grid_key_unsigned_int_14_
    {
    public:
        enum tDoNotInitialize {
            kDoNotInitialize = 0,
        };
        typedef nSPSkinner::cHashBase_nSPSkinner__grid_key_unsigned_int_14__entry entry;
        static const unsigned int hash_bits;  // static const/member (value not captured)
        static const unsigned int hash_size;  // static const/member (value not captured)
        static const unsigned int hash_mask;  // static const/member (value not captured)
        static const unsigned int hash_none;  // static const/member (value not captured)
        eastl::vector_nSPSkinner__cHashBase_nSPSkinner__grid_key_unsigned_int_14___entry_eastl__sp_vector_allocator_ mEntries;  // 0x0
        cHashBase_nSPSkinner__grid_key_unsigned_int_14_(const nSPSkinner::cHashBase_nSPSkinner__grid_key_unsigned_int_14_ *);
        cHashBase_nSPSkinner__grid_key_unsigned_int_14_(nSPSkinner::cHashBase_nSPSkinner__grid_key_unsigned_int_14_::tDoNotInitialize);
        cHashBase_nSPSkinner__grid_key_unsigned_int_14_();
        void Clear();
        unsigned int FindSlot(nSPSkinner::grid_key);
        bool8 Find(nSPSkinner::grid_key, unsigned int *, unsigned int *);
        void Insert(nSPSkinner::grid_key, unsigned int, unsigned int);
        ~cHashBase_nSPSkinner__grid_key_unsigned_int_14_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cHashBase_nSPSkinner__grid_key_unsigned_int_14_) == 0x10, "nSPSkinner::cHashBase_nSPSkinner__grid_key_unsigned_int_14_ size mismatch vs pre-release PDB");
}

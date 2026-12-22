#pragma once
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15__entry.h"
#include "nSPSkinner/edge_key.h"
// Generated from App1.pdb TPI stream - type_index=0x34e61, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_nSPSkinner__cHashBase_nSPSkinner__edge_key_unsigned_int_15___entry_eastl__sp_vector_c7c52385.h"
namespace nSPSkinner {
class cHashBase_nSPSkinner__edge_key_unsigned_int_15_
    {
    public:
        enum tDoNotInitialize {
            kDoNotInitialize = 0,
        };
        typedef nSPSkinner::cHashBase_nSPSkinner__edge_key_unsigned_int_15__entry entry;
        static const unsigned int hash_bits;  // static const/member (value not captured)
        static const unsigned int hash_size;  // static const/member (value not captured)
        static const unsigned int hash_mask;  // static const/member (value not captured)
        static const unsigned int hash_none;  // static const/member (value not captured)
        eastl::vector_nSPSkinner__cHashBase_nSPSkinner__edge_key_unsigned_int_15___entry_eastl__sp_vector_allocator_ mEntries;  // 0x0
        cHashBase_nSPSkinner__edge_key_unsigned_int_15_(const nSPSkinner::cHashBase_nSPSkinner__edge_key_unsigned_int_15_ *);
        cHashBase_nSPSkinner__edge_key_unsigned_int_15_(nSPSkinner::cHashBase_nSPSkinner__edge_key_unsigned_int_15_::tDoNotInitialize);
        cHashBase_nSPSkinner__edge_key_unsigned_int_15_();
        void Clear();
        unsigned int FindSlot(nSPSkinner::edge_key);
        bool8 Find(nSPSkinner::edge_key, unsigned int *, unsigned int *);
        void Insert(nSPSkinner::edge_key, unsigned int, unsigned int);
        ~cHashBase_nSPSkinner__edge_key_unsigned_int_15_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cHashBase_nSPSkinner__edge_key_unsigned_int_15_) == 0x10, "nSPSkinner::cHashBase_nSPSkinner__edge_key_unsigned_int_15_ size mismatch vs pre-release PDB");
}

#pragma once
#include "nSPSkinner/cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15__entry.h"
#include "nSPSkinner/eval_value_pair.h"
#include "nSPSkinner/grid_key.h"
namespace nSPSkinner { class eval_value_pair; }
// Generated from App1.pdb TPI stream - type_index=0x3503a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_nSPSkinner__cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15___entry_e_7b7d11a4.h"
namespace nSPSkinner {
class cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_
    {
    public:
        enum tDoNotInitialize {
            kDoNotInitialize = 0,
        };
        typedef nSPSkinner::cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15__entry entry;
        static const unsigned int hash_bits;  // static const/member (value not captured)
        static const unsigned int hash_size;  // static const/member (value not captured)
        static const unsigned int hash_mask;  // static const/member (value not captured)
        static const unsigned int hash_none;  // static const/member (value not captured)
        eastl::vector_nSPSkinner__cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15___entry_eastl__sp_vector_allocator_ mEntries;  // 0x0
        cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_(const nSPSkinner::cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_ *);
        cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_(nSPSkinner::cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_::tDoNotInitialize);
        cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_();
        void Clear();
        unsigned int FindSlot(nSPSkinner::grid_key);
        bool8 Find(nSPSkinner::grid_key, nSPSkinner::eval_value_pair *, unsigned int *);
        void Insert(nSPSkinner::grid_key, nSPSkinner::eval_value_pair, unsigned int);
        ~cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_) == 0x10, "nSPSkinner::cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_ size mismatch vs pre-release PDB");
}

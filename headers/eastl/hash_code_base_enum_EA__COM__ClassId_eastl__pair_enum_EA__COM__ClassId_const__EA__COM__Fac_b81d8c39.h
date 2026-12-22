#pragma once
#include "EA/COM/FactoryRegistry_FactoryInfo2.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/ClassIdHash.h"
#include "eastl/mod_range_hashing.h"
namespace EA { namespace COM { enum ClassId; }}
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_enum_EA__COM__ClassId_; }
namespace eastl { class hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_; }
namespace eastl { class use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo___; }
#include "eastl/equal_to_enum_EA__COM__ClassId_.h"
#include "eastl/hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_.h"
#include "eastl/pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo_.h"
#include "eastl/use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo___.h"
// Generated from App1.pdb TPI stream - type_index=0x46a2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class ClassIdHash;
    }
}
namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo___ mExtractKey;  // 0x0
        eastl::equal_to_enum_EA__COM__ClassId_ mEqual;  // 0x1
        EA::COM::ClassIdHash m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        EA::COM::ClassIdHash hash_function();
        eastl::equal_to_enum_EA__COM__ClassId_ equal_function();
    protected:
        hash_code_base_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo___ *, const eastl::equal_to_enum_EA__COM__ClassId_ *, const EA::COM::ClassIdHash *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const EA::COM::ClassId *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ *, unsigned int);
        unsigned int bucket_index(const EA::COM::ClassId *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const EA::COM::ClassId *, unsigned int, eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ *);
        void copy_code(eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ *, const eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ *);
        void set_code(eastl::hash_node_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_enum_EA__COM__ClassId_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo__eastl__use_first_eastl__pair_enum_EA__COM__ClassId_const__EA__COM__FactoryRegistry__FactoryInfo____eastl__equal_to_enum_EA__COM__ClassId__EA__COM__ClassIdHash_eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}

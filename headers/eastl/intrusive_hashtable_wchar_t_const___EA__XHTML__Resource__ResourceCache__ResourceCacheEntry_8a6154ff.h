#pragma once
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/XHTML/Resource/ResourceCache_ResourceCacheEntry.h"
namespace eastl { class hash_wchar_t_const___; }
namespace eastl { class str_equal_to_wchar_t_const___; }
#include "eastl/hash_wchar_t_const___.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "eastl/intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_.h"
#include "eastl/pair_eastl__intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCache_72deb7ee.h"
#include "eastl/str_equal_to_wchar_t_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x536d1, size=0x10c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_hashtable_wchar_t_const___EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_eastl__hash_wchar_t_const____eastl__str_equal_to_wchar_t_const____64_0_1_
    {
    public:
        static const unsigned int kBucketCount;  // static const/member (value not captured)
    protected:
        EA::XHTML::Resource::ResourceCache_ResourceCacheEntry * mBucketArray[65];  // 0x0  (was [260] in PDB dump: dim was bytes, sizeof(EA::XHTML::Resource::ResourceCache_ResourceCacheEntry *)=4)
        unsigned int mnElementCount;  // 0x104
        eastl::hash_wchar_t_const___ mHash;  // 0x108
        eastl::str_equal_to_wchar_t_const___ mEqual;  // 0x109
    public:
        intrusive_hashtable_wchar_t_const___EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_eastl__hash_wchar_t_const____eastl__str_equal_to_wchar_t_const____64_0_1_(const eastl::hash_wchar_t_const___ *, const eastl::str_equal_to_wchar_t_const___ *);
        void swap(eastl::intrusive_hashtable_wchar_t_const___EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_eastl__hash_wchar_t_const____eastl__str_equal_to_wchar_t_const____64_0_1_ *);
        eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_ begin();
        eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_ end();
        unsigned int size();
        bool8 empty();
        unsigned int bucket_count();
        unsigned int bucket_size(unsigned int);
        unsigned int bucket(const wchar_t * *);
        float load_factor();
        eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_ find(const wchar_t * *);
        unsigned int count(const wchar_t * *);
        eastl::pair<eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_,eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_ > equal_range(const wchar_t * *);
        eastl::pair_eastl__intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0__bool_ insert(eastl::intrusive_hashtable_iterator<EA::XHTML::Resource::ResourceCache_ResourceCacheEntry,1>, EA::XHTML::Resource::ResourceCache_ResourceCacheEntry *);
        eastl::pair_eastl__intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0__bool_ insert(EA::XHTML::Resource::ResourceCache_ResourceCacheEntry *);
        unsigned int erase(const wchar_t * *);
        eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_ erase(eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_, eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_);
        eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_ erase(eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_);
        void clear();
        bool8 validate();
        int validate_iterator(eastl::intrusive_hashtable_iterator<EA::XHTML::Resource::ResourceCache_ResourceCacheEntry,1>);
    protected:
        eastl::intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0_ DoInsertValue(EA::XHTML::Resource::ResourceCache_ResourceCacheEntry *, eastl::integral_constant_bool_0_);
        eastl::pair_eastl__intrusive_hashtable_iterator_EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_0__bool_ DoInsertValue(EA::XHTML::Resource::ResourceCache_ResourceCacheEntry *, eastl::integral_constant_bool_1_);
        EA::XHTML::Resource::ResourceCache_ResourceCacheEntry * DoFindNode(EA::XHTML::Resource::ResourceCache_ResourceCacheEntry *, const wchar_t * *);
    };

    static_assert(sizeof(intrusive_hashtable_wchar_t_const___EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_eastl__hash_wchar_t_const____eastl__str_equal_to_wchar_t_const____64_0_1_) == 0x10c, "eastl::intrusive_hashtable_wchar_t_const___EA__XHTML__Resource__ResourceCache__ResourceCacheEntry_eastl__hash_wchar_t_const____eastl__str_equal_to_wchar_t_const____64_0_1_ size mismatch vs pre-release PDB");
}

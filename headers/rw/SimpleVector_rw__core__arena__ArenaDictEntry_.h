#pragma once
#include "rw/Resource.h"
// Generated from App1.pdb TPI stream - type_index=0x5514, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class IResourceAllocator;
}
namespace rw {
    class Resource;
}
namespace rw {
    namespace core {
        namespace arena {
            class ArenaDictEntry;
        }
    }
}

namespace rw {
    class SimpleVector_rw__core__arena__ArenaDictEntry_
    {
    public:
        SimpleVector_rw__core__arena__ArenaDictEntry_(const rw::SimpleVector_rw__core__arena__ArenaDictEntry_ *);
        SimpleVector_rw__core__arena__ArenaDictEntry_(unsigned int);
        SimpleVector_rw__core__arena__ArenaDictEntry_(rw::IResourceAllocator *, unsigned int);
        ~SimpleVector_rw__core__arena__ArenaDictEntry_();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void clear();
        void resize(unsigned int);
        void reserve(unsigned int);
        rw::core::arena::ArenaDictEntry * operator[](unsigned int);
        const rw::core::arena::ArenaDictEntry * operator[](unsigned int) const;
        rw::core::arena::ArenaDictEntry * data();
        const rw::core::arena::ArenaDictEntry * data() const;
        void push_back(const rw::core::arena::ArenaDictEntry *);
    private:
        rw::IResourceAllocator * m_allocator;  // 0x0
        rw::Resource m_storage;  // 0x4
        rw::core::arena::ArenaDictEntry * m_elements;  // 0x14
        unsigned int m_capacity;  // 0x18
        unsigned int m_size;  // 0x1c
        static const unsigned int INITIAL_CAPACITY;  // static const/member (value not captured)
        static const float GROWTH_FACTOR;  // static const/member (value not captured)
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SimpleVector_rw__core__arena__ArenaDictEntry_) == 0x20, "rw::SimpleVector_rw__core__arena__ArenaDictEntry_ size mismatch vs pre-release PDB");
}

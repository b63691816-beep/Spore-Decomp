#pragma once
#include "rw/Resource.h"
// Generated from App1.pdb TPI stream - type_index=0x54fa, size=0x20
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
            class ArenaSectionSubreferencesRecord;
        }
    }
}

namespace rw {
    class SimpleVector_rw__core__arena__ArenaSectionSubreferencesRecord_
    {
    public:
        SimpleVector_rw__core__arena__ArenaSectionSubreferencesRecord_(const rw::SimpleVector_rw__core__arena__ArenaSectionSubreferencesRecord_ *);
        SimpleVector_rw__core__arena__ArenaSectionSubreferencesRecord_(unsigned int);
        SimpleVector_rw__core__arena__ArenaSectionSubreferencesRecord_(rw::IResourceAllocator *, unsigned int);
        ~SimpleVector_rw__core__arena__ArenaSectionSubreferencesRecord_();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void clear();
        void resize(unsigned int);
        void reserve(unsigned int);
        rw::core::arena::ArenaSectionSubreferencesRecord * operator[](unsigned int);
        const rw::core::arena::ArenaSectionSubreferencesRecord * operator[](unsigned int) const;
        rw::core::arena::ArenaSectionSubreferencesRecord * data();
        const rw::core::arena::ArenaSectionSubreferencesRecord * data() const;
        void push_back(const rw::core::arena::ArenaSectionSubreferencesRecord *);
    private:
        rw::IResourceAllocator * m_allocator;  // 0x0
        rw::Resource m_storage;  // 0x4
        rw::core::arena::ArenaSectionSubreferencesRecord * m_elements;  // 0x14
        unsigned int m_capacity;  // 0x18
        unsigned int m_size;  // 0x1c
        static const unsigned int INITIAL_CAPACITY;  // static const/member (value not captured)
        static const float GROWTH_FACTOR;  // static const/member (value not captured)
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SimpleVector_rw__core__arena__ArenaSectionSubreferencesRecord_) == 0x20, "rw::SimpleVector_rw__core__arena__ArenaSectionSubreferencesRecord_ size mismatch vs pre-release PDB");
}

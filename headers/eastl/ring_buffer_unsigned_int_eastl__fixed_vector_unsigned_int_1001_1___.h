#pragma once
namespace eastl { class fixed_vector_unsigned_int_1001_1_; }
#include "eastl/fixed_vector_unsigned_int_1001_1_.h"
// Generated from App1.pdb TPI stream - type_index=0xab79, size=0xfc4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ring_buffer_unsigned_int_eastl__fixed_vector_unsigned_int_1001_1___
    {
    public:
        eastl::fixed_vector_unsigned_int_1001_1_ c;  // 0x0
    protected:
        unsigned int * mBegin;  // 0xfb8
        unsigned int * mEnd;  // 0xfbc
        unsigned int mSize;  // 0xfc0
    public:
        ring_buffer_unsigned_int_eastl__fixed_vector_unsigned_int_1001_1___(const eastl::ring_buffer_unsigned_int_eastl__fixed_vector_unsigned_int_1001_1___ *);
        ring_buffer_unsigned_int_eastl__fixed_vector_unsigned_int_1001_1___(const eastl::fixed_vector_unsigned_int_1001_1_ *);
        ring_buffer_unsigned_int_eastl__fixed_vector_unsigned_int_1001_1___(unsigned int);
        void swap(eastl::ring_buffer_unsigned_int_eastl__fixed_vector_unsigned_int_1001_1___ *);
        eastl::ring_buffer_iterator<unsigned int,unsigned int const *,unsigned int const &,eastl::fixed_vector_unsigned_int_1001_1_ > begin() const;
        eastl::ring_buffer_iterator<unsigned int,unsigned int *,unsigned int &,eastl::fixed_vector_unsigned_int_1001_1_ > begin();
        eastl::ring_buffer_iterator<unsigned int,unsigned int const *,unsigned int const &,eastl::fixed_vector_unsigned_int_1001_1_ > end() const;
        eastl::ring_buffer_iterator<unsigned int,unsigned int *,unsigned int &,eastl::fixed_vector_unsigned_int_1001_1_ > end();
        eastl::reverse_iterator<eastl::ring_buffer_iterator<unsigned int,unsigned int const *,unsigned int const &,eastl::fixed_vector_unsigned_int_1001_1_ > > rbegin() const;
        eastl::reverse_iterator<eastl::ring_buffer_iterator<unsigned int,unsigned int *,unsigned int &,eastl::fixed_vector_unsigned_int_1001_1_ > > rbegin();
        eastl::reverse_iterator<eastl::ring_buffer_iterator<unsigned int,unsigned int const *,unsigned int const &,eastl::fixed_vector_unsigned_int_1001_1_ > > rend() const;
        eastl::reverse_iterator<eastl::ring_buffer_iterator<unsigned int,unsigned int *,unsigned int &,eastl::fixed_vector_unsigned_int_1001_1_ > > rend();
        bool8 empty();
        bool8 full();
        unsigned int size();
        void resize(unsigned int);
        unsigned int capacity();
        void reserve(unsigned int);
        const unsigned int * front() const;
        unsigned int * front();
        const unsigned int * back() const;
        unsigned int * back();
        void push_back();
        void push_back(const unsigned int *);
        void pop_back();
        void push_front();
        void push_front(const unsigned int *);
        void pop_front();
        const unsigned int * operator[](unsigned int) const;
        unsigned int * operator[](unsigned int);
        void insert(eastl::ring_buffer_iterator<unsigned int,unsigned int *,unsigned int &,eastl::fixed_vector_unsigned_int_1001_1_ >, unsigned int, const unsigned int *);
        eastl::ring_buffer_iterator<unsigned int,unsigned int *,unsigned int &,eastl::fixed_vector_unsigned_int_1001_1_ > insert(eastl::ring_buffer_iterator<unsigned int,unsigned int *,unsigned int &,eastl::fixed_vector_unsigned_int_1001_1_ >, const unsigned int *);
        eastl::ring_buffer_iterator<unsigned int,unsigned int *,unsigned int &,eastl::fixed_vector_unsigned_int_1001_1_ > erase(eastl::ring_buffer_iterator<unsigned int,unsigned int *,unsigned int &,eastl::fixed_vector_unsigned_int_1001_1_ >, eastl::ring_buffer_iterator<unsigned int,unsigned int *,unsigned int &,eastl::fixed_vector_unsigned_int_1001_1_ >);
        eastl::ring_buffer_iterator<unsigned int,unsigned int *,unsigned int &,eastl::fixed_vector_unsigned_int_1001_1_ > erase(eastl::ring_buffer_iterator<unsigned int,unsigned int *,unsigned int &,eastl::fixed_vector_unsigned_int_1001_1_ >);
        void clear();
        const eastl::fixed_vector_unsigned_int_1001_1_ * get_container() const;
        eastl::fixed_vector_unsigned_int_1001_1_ * get_container();
        bool8 validate();
        int validate_iterator(eastl::ring_buffer_iterator<unsigned int,unsigned int const *,unsigned int const &,eastl::fixed_vector_unsigned_int_1001_1_ >);
        ~ring_buffer_unsigned_int_eastl__fixed_vector_unsigned_int_1001_1___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ring_buffer_unsigned_int_eastl__fixed_vector_unsigned_int_1001_1___) == 0xfc4, "eastl::ring_buffer_unsigned_int_eastl__fixed_vector_unsigned_int_1001_1___ size mismatch vs pre-release PDB");
}

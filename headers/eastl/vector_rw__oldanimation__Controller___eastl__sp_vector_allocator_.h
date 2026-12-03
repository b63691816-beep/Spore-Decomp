#pragma once
namespace eastl { class sp_vector_allocator; }
namespace rw { namespace oldanimation { class Controller; }}
#include "eastl/VectorBase_rw__oldanimation__Controller___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x36efd, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__oldanimation__Controller___eastl__sp_vector_allocator_ : public eastl::VectorBase_rw__oldanimation__Controller___eastl__sp_vector_allocator_
    {
    public:
        vector_rw__oldanimation__Controller___eastl__sp_vector_allocator_(const eastl::vector_rw__oldanimation__Controller___eastl__sp_vector_allocator_ *);
        vector_rw__oldanimation__Controller___eastl__sp_vector_allocator_(unsigned int, rw::oldanimation::Controller * *, const eastl::sp_vector_allocator *);
        vector_rw__oldanimation__Controller___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_rw__oldanimation__Controller___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_rw__oldanimation__Controller___eastl__sp_vector_allocator_();
        void swap(eastl::vector_rw__oldanimation__Controller___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, rw::oldanimation::Controller * *);
        rw::oldanimation::Controller * * begin();
        rw::oldanimation::Controller * * begin() const;
        rw::oldanimation::Controller * * end();
        rw::oldanimation::Controller * * end() const;
        eastl::reverse_iterator<rw::oldanimation::Controller * const *> rbegin() const;
        eastl::reverse_iterator<rw::oldanimation::Controller * *> rbegin();
        eastl::reverse_iterator<rw::oldanimation::Controller * const *> rend() const;
        eastl::reverse_iterator<rw::oldanimation::Controller * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, rw::oldanimation::Controller * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        rw::oldanimation::Controller * * data();
        rw::oldanimation::Controller * * data() const;
        rw::oldanimation::Controller * * operator[](unsigned int);
        rw::oldanimation::Controller * * operator[](unsigned int) const;
        rw::oldanimation::Controller * * at(unsigned int);
        rw::oldanimation::Controller * * at(unsigned int) const;
        rw::oldanimation::Controller * * front();
        rw::oldanimation::Controller * * front() const;
        rw::oldanimation::Controller * * back();
        rw::oldanimation::Controller * * back() const;
        void push_back();
        void push_back(rw::oldanimation::Controller * *);
        void pop_back();
        void insert(rw::oldanimation::Controller * *, unsigned int, rw::oldanimation::Controller * *);
        rw::oldanimation::Controller * * insert(rw::oldanimation::Controller * *, rw::oldanimation::Controller * *);
        rw::oldanimation::Controller * * erase(rw::oldanimation::Controller * *, rw::oldanimation::Controller * *);
        rw::oldanimation::Controller * * erase(rw::oldanimation::Controller * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(rw::oldanimation::Controller * *);
    protected:
        void DoDestroyValues(rw::oldanimation::Controller * *, rw::oldanimation::Controller * *);
        void DoAssignValues(unsigned int, rw::oldanimation::Controller * *);
        void DoInsertValues(rw::oldanimation::Controller * *, unsigned int, rw::oldanimation::Controller * *);
        void DoInsertValue(rw::oldanimation::Controller * *, rw::oldanimation::Controller * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__oldanimation__Controller___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_rw__oldanimation__Controller___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

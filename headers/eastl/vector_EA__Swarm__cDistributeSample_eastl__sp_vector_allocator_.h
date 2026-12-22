#pragma once
namespace EA { namespace Swarm { class cDistributeSample; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25351, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cDistributeSample *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cDistributeSample *);
        const EA::Swarm::cDistributeSample * begin() const;
        EA::Swarm::cDistributeSample * begin();
        const EA::Swarm::cDistributeSample * end() const;
        EA::Swarm::cDistributeSample * end();
        eastl::reverse_iterator<EA::Swarm::cDistributeSample const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cDistributeSample *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cDistributeSample const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cDistributeSample *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cDistributeSample *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cDistributeSample * data() const;
        EA::Swarm::cDistributeSample * data();
        const EA::Swarm::cDistributeSample * operator[](unsigned int) const;
        EA::Swarm::cDistributeSample * operator[](unsigned int);
        const EA::Swarm::cDistributeSample * at(unsigned int) const;
        EA::Swarm::cDistributeSample * at(unsigned int);
        const EA::Swarm::cDistributeSample * front() const;
        EA::Swarm::cDistributeSample * front();
        const EA::Swarm::cDistributeSample * back() const;
        EA::Swarm::cDistributeSample * back();
        void push_back();
        void push_back(const EA::Swarm::cDistributeSample *);
        void pop_back();
        void insert(EA::Swarm::cDistributeSample *, unsigned int, const EA::Swarm::cDistributeSample *);
        EA::Swarm::cDistributeSample * insert(EA::Swarm::cDistributeSample *, const EA::Swarm::cDistributeSample *);
        EA::Swarm::cDistributeSample * erase(EA::Swarm::cDistributeSample *, EA::Swarm::cDistributeSample *);
        EA::Swarm::cDistributeSample * erase(EA::Swarm::cDistributeSample *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cDistributeSample *);
    protected:
        void DoDestroyValues(EA::Swarm::cDistributeSample *, EA::Swarm::cDistributeSample *);
        void DoAssignValues(unsigned int, const EA::Swarm::cDistributeSample *);
        void DoInsertValues(EA::Swarm::cDistributeSample *, unsigned int, const EA::Swarm::cDistributeSample *);
        void DoInsertValue(EA::Swarm::cDistributeSample *, const EA::Swarm::cDistributeSample *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cDistributeSample_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

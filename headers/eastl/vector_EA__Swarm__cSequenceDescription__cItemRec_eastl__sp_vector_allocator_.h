#pragma once
#include "EA/Swarm/cSequenceDescription_cItemRec.h"
// Fix #35 follow-up: was full cSequenceDescription.h (circular-include root) - only cItemRec (standalone) needed.
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cSequenceDescription__cItemRec_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e7e7, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cSequenceDescription__cItemRec_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cSequenceDescription__cItemRec_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cSequenceDescription__cItemRec_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cSequenceDescription__cItemRec_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cSequenceDescription__cItemRec_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cSequenceDescription_cItemRec *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cSequenceDescription__cItemRec_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cSequenceDescription__cItemRec_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cSequenceDescription__cItemRec_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cSequenceDescription__cItemRec_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cSequenceDescription_cItemRec *);
        const EA::Swarm::cSequenceDescription_cItemRec * begin() const;
        EA::Swarm::cSequenceDescription_cItemRec * begin();
        const EA::Swarm::cSequenceDescription_cItemRec * end() const;
        EA::Swarm::cSequenceDescription_cItemRec * end();
        eastl::reverse_iterator<EA::Swarm::cSequenceDescription_cItemRec const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cSequenceDescription_cItemRec *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cSequenceDescription_cItemRec const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cSequenceDescription_cItemRec *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cSequenceDescription_cItemRec *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cSequenceDescription_cItemRec * data() const;
        EA::Swarm::cSequenceDescription_cItemRec * data();
        const EA::Swarm::cSequenceDescription_cItemRec * operator[](unsigned int) const;
        EA::Swarm::cSequenceDescription_cItemRec * operator[](unsigned int);
        const EA::Swarm::cSequenceDescription_cItemRec * at(unsigned int) const;
        EA::Swarm::cSequenceDescription_cItemRec * at(unsigned int);
        const EA::Swarm::cSequenceDescription_cItemRec * front() const;
        EA::Swarm::cSequenceDescription_cItemRec * front();
        const EA::Swarm::cSequenceDescription_cItemRec * back() const;
        EA::Swarm::cSequenceDescription_cItemRec * back();
        void push_back();
        void push_back(const EA::Swarm::cSequenceDescription_cItemRec *);
        void pop_back();
        void insert(EA::Swarm::cSequenceDescription_cItemRec *, unsigned int, const EA::Swarm::cSequenceDescription_cItemRec *);
        EA::Swarm::cSequenceDescription_cItemRec * insert(EA::Swarm::cSequenceDescription_cItemRec *, const EA::Swarm::cSequenceDescription_cItemRec *);
        EA::Swarm::cSequenceDescription_cItemRec * erase(EA::Swarm::cSequenceDescription_cItemRec *, EA::Swarm::cSequenceDescription_cItemRec *);
        EA::Swarm::cSequenceDescription_cItemRec * erase(EA::Swarm::cSequenceDescription_cItemRec *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cSequenceDescription_cItemRec *);
    protected:
        void DoDestroyValues(EA::Swarm::cSequenceDescription_cItemRec *, EA::Swarm::cSequenceDescription_cItemRec *);
        void DoAssignValues(unsigned int, const EA::Swarm::cSequenceDescription_cItemRec *);
        void DoInsertValues(EA::Swarm::cSequenceDescription_cItemRec *, unsigned int, const EA::Swarm::cSequenceDescription_cItemRec *);
        void DoInsertValue(EA::Swarm::cSequenceDescription_cItemRec *, const EA::Swarm::cSequenceDescription_cItemRec *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cSequenceDescription__cItemRec_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cSequenceDescription__cItemRec_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

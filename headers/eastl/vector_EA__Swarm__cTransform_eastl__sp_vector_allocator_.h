#pragma once
namespace EA { namespace Swarm { class cTransform; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cTransform_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x694b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cTransform_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cTransform *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cTransform *);
        const EA::Swarm::cTransform * begin() const;
        EA::Swarm::cTransform * begin();
        const EA::Swarm::cTransform * end() const;
        EA::Swarm::cTransform * end();
        eastl::reverse_iterator<EA::Swarm::cTransform const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cTransform *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cTransform const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cTransform *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cTransform *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cTransform * data() const;
        EA::Swarm::cTransform * data();
        const EA::Swarm::cTransform * operator[](unsigned int) const;
        EA::Swarm::cTransform * operator[](unsigned int);
        const EA::Swarm::cTransform * at(unsigned int) const;
        EA::Swarm::cTransform * at(unsigned int);
        const EA::Swarm::cTransform * front() const;
        EA::Swarm::cTransform * front();
        const EA::Swarm::cTransform * back() const;
        EA::Swarm::cTransform * back();
        void push_back();
        void push_back(const EA::Swarm::cTransform *);
        void pop_back();
        void insert(EA::Swarm::cTransform *, unsigned int, const EA::Swarm::cTransform *);
        EA::Swarm::cTransform * insert(EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
        EA::Swarm::cTransform * erase(EA::Swarm::cTransform *, EA::Swarm::cTransform *);
        EA::Swarm::cTransform * erase(EA::Swarm::cTransform *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cTransform *);
    protected:
        void DoDestroyValues(EA::Swarm::cTransform *, EA::Swarm::cTransform *);
        void DoAssignValues(unsigned int, const EA::Swarm::cTransform *);
        void DoInsertValues(EA::Swarm::cTransform *, unsigned int, const EA::Swarm::cTransform *);
        void DoInsertValue(EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cTransform_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

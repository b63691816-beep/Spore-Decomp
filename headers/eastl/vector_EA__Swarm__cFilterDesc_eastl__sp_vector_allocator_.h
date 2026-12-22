#pragma once
namespace EA { namespace Swarm { class cFilterDesc; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cFilterDesc_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x24032, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cFilterDesc_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cFilterDesc_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cFilterDesc_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cFilterDesc_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cFilterDesc_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cFilterDesc *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cFilterDesc_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cFilterDesc_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cFilterDesc_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cFilterDesc_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cFilterDesc *);
        const EA::Swarm::cFilterDesc * begin() const;
        EA::Swarm::cFilterDesc * begin();
        const EA::Swarm::cFilterDesc * end() const;
        EA::Swarm::cFilterDesc * end();
        eastl::reverse_iterator<EA::Swarm::cFilterDesc const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cFilterDesc *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cFilterDesc const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cFilterDesc *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cFilterDesc *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cFilterDesc * data() const;
        EA::Swarm::cFilterDesc * data();
        const EA::Swarm::cFilterDesc * operator[](unsigned int) const;
        EA::Swarm::cFilterDesc * operator[](unsigned int);
        const EA::Swarm::cFilterDesc * at(unsigned int) const;
        EA::Swarm::cFilterDesc * at(unsigned int);
        const EA::Swarm::cFilterDesc * front() const;
        EA::Swarm::cFilterDesc * front();
        const EA::Swarm::cFilterDesc * back() const;
        EA::Swarm::cFilterDesc * back();
        void push_back();
        void push_back(const EA::Swarm::cFilterDesc *);
        void pop_back();
        void insert(EA::Swarm::cFilterDesc *, unsigned int, const EA::Swarm::cFilterDesc *);
        EA::Swarm::cFilterDesc * insert(EA::Swarm::cFilterDesc *, const EA::Swarm::cFilterDesc *);
        EA::Swarm::cFilterDesc * erase(EA::Swarm::cFilterDesc *, EA::Swarm::cFilterDesc *);
        EA::Swarm::cFilterDesc * erase(EA::Swarm::cFilterDesc *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cFilterDesc *);
    protected:
        void DoDestroyValues(EA::Swarm::cFilterDesc *, EA::Swarm::cFilterDesc *);
        void DoAssignValues(unsigned int, const EA::Swarm::cFilterDesc *);
        void DoInsertValues(EA::Swarm::cFilterDesc *, unsigned int, const EA::Swarm::cFilterDesc *);
        void DoInsertValue(EA::Swarm::cFilterDesc *, const EA::Swarm::cFilterDesc *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cFilterDesc_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cFilterDesc_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

#pragma once
namespace EA { namespace Swarm { class cFilterTempBuffer; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2406f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cFilterTempBuffer *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cFilterTempBuffer *);
        const EA::Swarm::cFilterTempBuffer * begin() const;
        EA::Swarm::cFilterTempBuffer * begin();
        const EA::Swarm::cFilterTempBuffer * end() const;
        EA::Swarm::cFilterTempBuffer * end();
        eastl::reverse_iterator<EA::Swarm::cFilterTempBuffer const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cFilterTempBuffer *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cFilterTempBuffer const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cFilterTempBuffer *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cFilterTempBuffer *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cFilterTempBuffer * data() const;
        EA::Swarm::cFilterTempBuffer * data();
        const EA::Swarm::cFilterTempBuffer * operator[](unsigned int) const;
        EA::Swarm::cFilterTempBuffer * operator[](unsigned int);
        const EA::Swarm::cFilterTempBuffer * at(unsigned int) const;
        EA::Swarm::cFilterTempBuffer * at(unsigned int);
        const EA::Swarm::cFilterTempBuffer * front() const;
        EA::Swarm::cFilterTempBuffer * front();
        const EA::Swarm::cFilterTempBuffer * back() const;
        EA::Swarm::cFilterTempBuffer * back();
        void push_back();
        void push_back(const EA::Swarm::cFilterTempBuffer *);
        void pop_back();
        void insert(EA::Swarm::cFilterTempBuffer *, unsigned int, const EA::Swarm::cFilterTempBuffer *);
        EA::Swarm::cFilterTempBuffer * insert(EA::Swarm::cFilterTempBuffer *, const EA::Swarm::cFilterTempBuffer *);
        EA::Swarm::cFilterTempBuffer * erase(EA::Swarm::cFilterTempBuffer *, EA::Swarm::cFilterTempBuffer *);
        EA::Swarm::cFilterTempBuffer * erase(EA::Swarm::cFilterTempBuffer *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cFilterTempBuffer *);
    protected:
        void DoDestroyValues(EA::Swarm::cFilterTempBuffer *, EA::Swarm::cFilterTempBuffer *);
        void DoAssignValues(unsigned int, const EA::Swarm::cFilterTempBuffer *);
        void DoInsertValues(EA::Swarm::cFilterTempBuffer *, unsigned int, const EA::Swarm::cFilterTempBuffer *);
        void DoInsertValue(EA::Swarm::cFilterTempBuffer *, const EA::Swarm::cFilterTempBuffer *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cFilterTempBuffer_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

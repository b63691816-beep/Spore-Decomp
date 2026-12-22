#pragma once
namespace EA { namespace Swarm { class cSurfaceInfo; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2506b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cSurfaceInfo *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cSurfaceInfo *);
        const EA::Swarm::cSurfaceInfo * begin() const;
        EA::Swarm::cSurfaceInfo * begin();
        const EA::Swarm::cSurfaceInfo * end() const;
        EA::Swarm::cSurfaceInfo * end();
        eastl::reverse_iterator<EA::Swarm::cSurfaceInfo const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cSurfaceInfo *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cSurfaceInfo const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cSurfaceInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cSurfaceInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cSurfaceInfo * data() const;
        EA::Swarm::cSurfaceInfo * data();
        const EA::Swarm::cSurfaceInfo * operator[](unsigned int) const;
        EA::Swarm::cSurfaceInfo * operator[](unsigned int);
        const EA::Swarm::cSurfaceInfo * at(unsigned int) const;
        EA::Swarm::cSurfaceInfo * at(unsigned int);
        const EA::Swarm::cSurfaceInfo * front() const;
        EA::Swarm::cSurfaceInfo * front();
        const EA::Swarm::cSurfaceInfo * back() const;
        EA::Swarm::cSurfaceInfo * back();
        void push_back();
        void push_back(const EA::Swarm::cSurfaceInfo *);
        void pop_back();
        void insert(EA::Swarm::cSurfaceInfo *, unsigned int, const EA::Swarm::cSurfaceInfo *);
        EA::Swarm::cSurfaceInfo * insert(EA::Swarm::cSurfaceInfo *, const EA::Swarm::cSurfaceInfo *);
        EA::Swarm::cSurfaceInfo * erase(EA::Swarm::cSurfaceInfo *, EA::Swarm::cSurfaceInfo *);
        EA::Swarm::cSurfaceInfo * erase(EA::Swarm::cSurfaceInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cSurfaceInfo *);
    protected:
        void DoDestroyValues(EA::Swarm::cSurfaceInfo *, EA::Swarm::cSurfaceInfo *);
        void DoAssignValues(unsigned int, const EA::Swarm::cSurfaceInfo *);
        void DoInsertValues(EA::Swarm::cSurfaceInfo *, unsigned int, const EA::Swarm::cSurfaceInfo *);
        void DoInsertValue(EA::Swarm::cSurfaceInfo *, const EA::Swarm::cSurfaceInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cSurfaceInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

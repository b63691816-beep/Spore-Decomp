#pragma once
namespace EA { namespace Swarm { class cSubdivWindow; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5dd4f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cSubdivWindow *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cSubdivWindow *);
        const EA::Swarm::cSubdivWindow * begin() const;
        EA::Swarm::cSubdivWindow * begin();
        const EA::Swarm::cSubdivWindow * end() const;
        EA::Swarm::cSubdivWindow * end();
        eastl::reverse_iterator<EA::Swarm::cSubdivWindow const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cSubdivWindow *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cSubdivWindow const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cSubdivWindow *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cSubdivWindow *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cSubdivWindow * data() const;
        EA::Swarm::cSubdivWindow * data();
        const EA::Swarm::cSubdivWindow * operator[](unsigned int) const;
        EA::Swarm::cSubdivWindow * operator[](unsigned int);
        const EA::Swarm::cSubdivWindow * at(unsigned int) const;
        EA::Swarm::cSubdivWindow * at(unsigned int);
        const EA::Swarm::cSubdivWindow * front() const;
        EA::Swarm::cSubdivWindow * front();
        const EA::Swarm::cSubdivWindow * back() const;
        EA::Swarm::cSubdivWindow * back();
        void push_back();
        void push_back(const EA::Swarm::cSubdivWindow *);
        void pop_back();
        void insert(EA::Swarm::cSubdivWindow *, unsigned int, const EA::Swarm::cSubdivWindow *);
        EA::Swarm::cSubdivWindow * insert(EA::Swarm::cSubdivWindow *, const EA::Swarm::cSubdivWindow *);
        EA::Swarm::cSubdivWindow * erase(EA::Swarm::cSubdivWindow *, EA::Swarm::cSubdivWindow *);
        EA::Swarm::cSubdivWindow * erase(EA::Swarm::cSubdivWindow *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cSubdivWindow *);
    protected:
        void DoDestroyValues(EA::Swarm::cSubdivWindow *, EA::Swarm::cSubdivWindow *);
        void DoAssignValues(unsigned int, const EA::Swarm::cSubdivWindow *);
        void DoInsertValues(EA::Swarm::cSubdivWindow *, unsigned int, const EA::Swarm::cSubdivWindow *);
        void DoInsertValue(EA::Swarm::cSubdivWindow *, const EA::Swarm::cSubdivWindow *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cSubdivWindow_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

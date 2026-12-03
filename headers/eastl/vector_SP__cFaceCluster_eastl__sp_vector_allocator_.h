#pragma once
namespace SP { class cFaceCluster; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cFaceCluster_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x47f57, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cFaceCluster_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cFaceCluster_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cFaceCluster_eastl__sp_vector_allocator_(const eastl::vector_SP__cFaceCluster_eastl__sp_vector_allocator_ *);
        vector_SP__cFaceCluster_eastl__sp_vector_allocator_(unsigned int, const SP::cFaceCluster *, const eastl::sp_vector_allocator *);
        vector_SP__cFaceCluster_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cFaceCluster_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cFaceCluster_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cFaceCluster_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cFaceCluster *);
        const SP::cFaceCluster * begin() const;
        SP::cFaceCluster * begin();
        const SP::cFaceCluster * end() const;
        SP::cFaceCluster * end();
        eastl::reverse_iterator<SP::cFaceCluster const *> rbegin() const;
        eastl::reverse_iterator<SP::cFaceCluster *> rbegin();
        eastl::reverse_iterator<SP::cFaceCluster const *> rend() const;
        eastl::reverse_iterator<SP::cFaceCluster *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cFaceCluster *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cFaceCluster * data() const;
        SP::cFaceCluster * data();
        const SP::cFaceCluster * operator[](unsigned int) const;
        SP::cFaceCluster * operator[](unsigned int);
        const SP::cFaceCluster * at(unsigned int) const;
        SP::cFaceCluster * at(unsigned int);
        const SP::cFaceCluster * front() const;
        SP::cFaceCluster * front();
        const SP::cFaceCluster * back() const;
        SP::cFaceCluster * back();
        void push_back();
        void push_back(const SP::cFaceCluster *);
        void pop_back();
        void insert(SP::cFaceCluster *, unsigned int, const SP::cFaceCluster *);
        SP::cFaceCluster * insert(SP::cFaceCluster *, const SP::cFaceCluster *);
        SP::cFaceCluster * erase(SP::cFaceCluster *, SP::cFaceCluster *);
        SP::cFaceCluster * erase(SP::cFaceCluster *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cFaceCluster *);
    protected:
        void DoDestroyValues(SP::cFaceCluster *, SP::cFaceCluster *);
        void DoAssignValues(unsigned int, const SP::cFaceCluster *);
        void DoInsertValues(SP::cFaceCluster *, unsigned int, const SP::cFaceCluster *);
        void DoInsertValue(SP::cFaceCluster *, const SP::cFaceCluster *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cFaceCluster_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cFaceCluster_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

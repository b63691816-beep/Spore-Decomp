#pragma once
namespace SP { class cIMWModelHandler; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cIMWModelHandler___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x48da8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cIMWModelHandler___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cIMWModelHandler___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cIMWModelHandler___eastl__sp_vector_allocator_(const eastl::vector_SP__cIMWModelHandler___eastl__sp_vector_allocator_ *);
        vector_SP__cIMWModelHandler___eastl__sp_vector_allocator_(unsigned int, SP::cIMWModelHandler * *, const eastl::sp_vector_allocator *);
        vector_SP__cIMWModelHandler___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cIMWModelHandler___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cIMWModelHandler___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cIMWModelHandler___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cIMWModelHandler * *);
        SP::cIMWModelHandler * * begin();
        SP::cIMWModelHandler * * begin() const;
        SP::cIMWModelHandler * * end();
        SP::cIMWModelHandler * * end() const;
        eastl::reverse_iterator<SP::cIMWModelHandler * const *> rbegin() const;
        eastl::reverse_iterator<SP::cIMWModelHandler * *> rbegin();
        eastl::reverse_iterator<SP::cIMWModelHandler * const *> rend() const;
        eastl::reverse_iterator<SP::cIMWModelHandler * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cIMWModelHandler * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cIMWModelHandler * * data();
        SP::cIMWModelHandler * * data() const;
        SP::cIMWModelHandler * * operator[](unsigned int);
        SP::cIMWModelHandler * * operator[](unsigned int) const;
        SP::cIMWModelHandler * * at(unsigned int);
        SP::cIMWModelHandler * * at(unsigned int) const;
        SP::cIMWModelHandler * * front();
        SP::cIMWModelHandler * * front() const;
        SP::cIMWModelHandler * * back();
        SP::cIMWModelHandler * * back() const;
        void push_back();
        void push_back(SP::cIMWModelHandler * *);
        void pop_back();
        void insert(SP::cIMWModelHandler * *, unsigned int, SP::cIMWModelHandler * *);
        SP::cIMWModelHandler * * insert(SP::cIMWModelHandler * *, SP::cIMWModelHandler * *);
        SP::cIMWModelHandler * * erase(SP::cIMWModelHandler * *, SP::cIMWModelHandler * *);
        SP::cIMWModelHandler * * erase(SP::cIMWModelHandler * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cIMWModelHandler * *);
    protected:
        void DoDestroyValues(SP::cIMWModelHandler * *, SP::cIMWModelHandler * *);
        void DoAssignValues(unsigned int, SP::cIMWModelHandler * *);
        void DoInsertValues(SP::cIMWModelHandler * *, unsigned int, SP::cIMWModelHandler * *);
        void DoInsertValue(SP::cIMWModelHandler * *, SP::cIMWModelHandler * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cIMWModelHandler___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cIMWModelHandler___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

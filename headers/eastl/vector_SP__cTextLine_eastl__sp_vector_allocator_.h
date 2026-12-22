#pragma once
namespace SP { class cTextLine; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTextLine_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x45818, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTextLine_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTextLine_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTextLine_eastl__sp_vector_allocator_(const eastl::vector_SP__cTextLine_eastl__sp_vector_allocator_ *);
        vector_SP__cTextLine_eastl__sp_vector_allocator_(unsigned int, const SP::cTextLine *, const eastl::sp_vector_allocator *);
        vector_SP__cTextLine_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTextLine_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTextLine_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTextLine_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTextLine *);
        const SP::cTextLine * begin() const;
        SP::cTextLine * begin();
        const SP::cTextLine * end() const;
        SP::cTextLine * end();
        eastl::reverse_iterator<SP::cTextLine const *> rbegin() const;
        eastl::reverse_iterator<SP::cTextLine *> rbegin();
        eastl::reverse_iterator<SP::cTextLine const *> rend() const;
        eastl::reverse_iterator<SP::cTextLine *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTextLine *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTextLine * data() const;
        SP::cTextLine * data();
        const SP::cTextLine * operator[](unsigned int) const;
        SP::cTextLine * operator[](unsigned int);
        const SP::cTextLine * at(unsigned int) const;
        SP::cTextLine * at(unsigned int);
        const SP::cTextLine * front() const;
        SP::cTextLine * front();
        const SP::cTextLine * back() const;
        SP::cTextLine * back();
        void push_back();
        void push_back(const SP::cTextLine *);
        void pop_back();
        void insert(SP::cTextLine *, const SP::cTextLine *, const SP::cTextLine *);
        void insert(SP::cTextLine *, unsigned int, const SP::cTextLine *);
        SP::cTextLine * insert(SP::cTextLine *, const SP::cTextLine *);
        SP::cTextLine * erase(SP::cTextLine *, SP::cTextLine *);
        SP::cTextLine * erase(SP::cTextLine *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTextLine *);
    protected:
        void DoDestroyValues(SP::cTextLine *, SP::cTextLine *);
        void DoAssignValues(unsigned int, const SP::cTextLine *);
        void DoInsertValues(SP::cTextLine *, unsigned int, const SP::cTextLine *);
        void DoInsertValue(SP::cTextLine *, const SP::cTextLine *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTextLine_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTextLine_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

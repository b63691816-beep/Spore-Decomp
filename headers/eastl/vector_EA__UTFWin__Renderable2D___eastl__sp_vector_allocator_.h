#pragma once
namespace EA { namespace UTFWin { class Renderable2D; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UTFWin__Renderable2D___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x55969, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWin__Renderable2D___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UTFWin__Renderable2D___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UTFWin__Renderable2D___eastl__sp_vector_allocator_(const eastl::vector_EA__UTFWin__Renderable2D___eastl__sp_vector_allocator_ *);
        vector_EA__UTFWin__Renderable2D___eastl__sp_vector_allocator_(unsigned int, EA::UTFWin::Renderable2D * *, const eastl::sp_vector_allocator *);
        vector_EA__UTFWin__Renderable2D___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UTFWin__Renderable2D___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UTFWin__Renderable2D___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UTFWin__Renderable2D___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::UTFWin::Renderable2D * *);
        EA::UTFWin::Renderable2D * * begin();
        EA::UTFWin::Renderable2D * * begin() const;
        EA::UTFWin::Renderable2D * * end();
        EA::UTFWin::Renderable2D * * end() const;
        eastl::reverse_iterator<EA::UTFWin::Renderable2D * const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWin::Renderable2D * *> rbegin();
        eastl::reverse_iterator<EA::UTFWin::Renderable2D * const *> rend() const;
        eastl::reverse_iterator<EA::UTFWin::Renderable2D * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::UTFWin::Renderable2D * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::UTFWin::Renderable2D * * data();
        EA::UTFWin::Renderable2D * * data() const;
        EA::UTFWin::Renderable2D * * operator[](unsigned int);
        EA::UTFWin::Renderable2D * * operator[](unsigned int) const;
        EA::UTFWin::Renderable2D * * at(unsigned int);
        EA::UTFWin::Renderable2D * * at(unsigned int) const;
        EA::UTFWin::Renderable2D * * front();
        EA::UTFWin::Renderable2D * * front() const;
        EA::UTFWin::Renderable2D * * back();
        EA::UTFWin::Renderable2D * * back() const;
        void push_back();
        void push_back(EA::UTFWin::Renderable2D * *);
        void pop_back();
        void insert(EA::UTFWin::Renderable2D * *, unsigned int, EA::UTFWin::Renderable2D * *);
        EA::UTFWin::Renderable2D * * insert(EA::UTFWin::Renderable2D * *, EA::UTFWin::Renderable2D * *);
        EA::UTFWin::Renderable2D * * erase(EA::UTFWin::Renderable2D * *, EA::UTFWin::Renderable2D * *);
        EA::UTFWin::Renderable2D * * erase(EA::UTFWin::Renderable2D * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::UTFWin::Renderable2D * *);
    protected:
        void DoDestroyValues(EA::UTFWin::Renderable2D * *, EA::UTFWin::Renderable2D * *);
        void DoAssignValues(unsigned int, EA::UTFWin::Renderable2D * *);
        void DoInsertValues(EA::UTFWin::Renderable2D * *, unsigned int, EA::UTFWin::Renderable2D * *);
        void DoInsertValue(EA::UTFWin::Renderable2D * *, EA::UTFWin::Renderable2D * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWin__Renderable2D___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UTFWin__Renderable2D___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

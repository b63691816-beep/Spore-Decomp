#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UTFWin__IWindow___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3bc6f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UTFWin__IWindow___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_(const eastl::vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_ *);
        vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_(unsigned int, EA::UTFWin::IWindow * *, const eastl::sp_vector_allocator *);
        vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::UTFWin::IWindow * *);
        EA::UTFWin::IWindow * * begin();
        EA::UTFWin::IWindow * * begin() const;
        EA::UTFWin::IWindow * * end();
        EA::UTFWin::IWindow * * end() const;
        eastl::reverse_iterator<EA::UTFWin::IWindow * const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWin::IWindow * *> rbegin();
        eastl::reverse_iterator<EA::UTFWin::IWindow * const *> rend() const;
        eastl::reverse_iterator<EA::UTFWin::IWindow * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::UTFWin::IWindow * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::UTFWin::IWindow * * data();
        EA::UTFWin::IWindow * * data() const;
        EA::UTFWin::IWindow * * operator[](unsigned int);
        EA::UTFWin::IWindow * * operator[](unsigned int) const;
        EA::UTFWin::IWindow * * at(unsigned int);
        EA::UTFWin::IWindow * * at(unsigned int) const;
        EA::UTFWin::IWindow * * front();
        EA::UTFWin::IWindow * * front() const;
        EA::UTFWin::IWindow * * back();
        EA::UTFWin::IWindow * * back() const;
        void push_back();
        void push_back(EA::UTFWin::IWindow * *);
        void pop_back();
        void insert(EA::UTFWin::IWindow * *, unsigned int, EA::UTFWin::IWindow * *);
        EA::UTFWin::IWindow * * insert(EA::UTFWin::IWindow * *, EA::UTFWin::IWindow * *);
        EA::UTFWin::IWindow * * erase(EA::UTFWin::IWindow * *, EA::UTFWin::IWindow * *);
        EA::UTFWin::IWindow * * erase(EA::UTFWin::IWindow * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::UTFWin::IWindow * *);
    protected:
        void DoDestroyValues(EA::UTFWin::IWindow * *, EA::UTFWin::IWindow * *);
        void DoAssignValues(unsigned int, EA::UTFWin::IWindow * *);
        void DoInsertValues(EA::UTFWin::IWindow * *, unsigned int, EA::UTFWin::IWindow * *);
        void DoInsertValue(EA::UTFWin::IWindow * *, EA::UTFWin::IWindow * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

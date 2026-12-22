#pragma once
namespace EA { namespace UTFWinControls { class TreeNode; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UTFWinControls__TreeNode___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x56ba8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWinControls__TreeNode___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UTFWinControls__TreeNode___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UTFWinControls__TreeNode___eastl__sp_vector_allocator_(const eastl::vector_EA__UTFWinControls__TreeNode___eastl__sp_vector_allocator_ *);
        vector_EA__UTFWinControls__TreeNode___eastl__sp_vector_allocator_(unsigned int, EA::UTFWinControls::TreeNode * *, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__TreeNode___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__TreeNode___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UTFWinControls__TreeNode___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UTFWinControls__TreeNode___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::UTFWinControls::TreeNode * *);
        EA::UTFWinControls::TreeNode * * begin();
        EA::UTFWinControls::TreeNode * * begin() const;
        EA::UTFWinControls::TreeNode * * end();
        EA::UTFWinControls::TreeNode * * end() const;
        eastl::reverse_iterator<EA::UTFWinControls::TreeNode * const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWinControls::TreeNode * *> rbegin();
        eastl::reverse_iterator<EA::UTFWinControls::TreeNode * const *> rend() const;
        eastl::reverse_iterator<EA::UTFWinControls::TreeNode * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::UTFWinControls::TreeNode * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::UTFWinControls::TreeNode * * data();
        EA::UTFWinControls::TreeNode * * data() const;
        EA::UTFWinControls::TreeNode * * operator[](unsigned int);
        EA::UTFWinControls::TreeNode * * operator[](unsigned int) const;
        EA::UTFWinControls::TreeNode * * at(unsigned int);
        EA::UTFWinControls::TreeNode * * at(unsigned int) const;
        EA::UTFWinControls::TreeNode * * front();
        EA::UTFWinControls::TreeNode * * front() const;
        EA::UTFWinControls::TreeNode * * back();
        EA::UTFWinControls::TreeNode * * back() const;
        void push_back();
        void push_back(EA::UTFWinControls::TreeNode * *);
        void pop_back();
        void insert(EA::UTFWinControls::TreeNode * *, unsigned int, EA::UTFWinControls::TreeNode * *);
        EA::UTFWinControls::TreeNode * * insert(EA::UTFWinControls::TreeNode * *, EA::UTFWinControls::TreeNode * *);
        EA::UTFWinControls::TreeNode * * erase(EA::UTFWinControls::TreeNode * *, EA::UTFWinControls::TreeNode * *);
        EA::UTFWinControls::TreeNode * * erase(EA::UTFWinControls::TreeNode * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::UTFWinControls::TreeNode * *);
    protected:
        void DoDestroyValues(EA::UTFWinControls::TreeNode * *, EA::UTFWinControls::TreeNode * *);
        void DoAssignValues(unsigned int, EA::UTFWinControls::TreeNode * *);
        void DoInsertValues(EA::UTFWinControls::TreeNode * *, unsigned int, EA::UTFWinControls::TreeNode * *);
        void DoInsertValue(EA::UTFWinControls::TreeNode * *, EA::UTFWinControls::TreeNode * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWinControls__TreeNode___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UTFWinControls__TreeNode___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

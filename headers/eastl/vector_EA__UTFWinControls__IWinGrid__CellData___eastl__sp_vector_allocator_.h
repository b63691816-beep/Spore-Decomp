#pragma once
#include "EA/UTFWinControls/IWinGrid.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x56572, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_(const eastl::vector_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_ *);
        vector_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_(unsigned int, EA::UTFWinControls::IWinGrid::CellData * *, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::UTFWinControls::IWinGrid::CellData * *);
        EA::UTFWinControls::IWinGrid::CellData * * begin();
        EA::UTFWinControls::IWinGrid::CellData * * begin() const;
        EA::UTFWinControls::IWinGrid::CellData * * end();
        EA::UTFWinControls::IWinGrid::CellData * * end() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinGrid::CellData * const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinGrid::CellData * *> rbegin();
        eastl::reverse_iterator<EA::UTFWinControls::IWinGrid::CellData * const *> rend() const;
        eastl::reverse_iterator<EA::UTFWinControls::IWinGrid::CellData * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::UTFWinControls::IWinGrid::CellData * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::UTFWinControls::IWinGrid::CellData * * data();
        EA::UTFWinControls::IWinGrid::CellData * * data() const;
        EA::UTFWinControls::IWinGrid::CellData * * operator[](unsigned int);
        EA::UTFWinControls::IWinGrid::CellData * * operator[](unsigned int) const;
        EA::UTFWinControls::IWinGrid::CellData * * at(unsigned int);
        EA::UTFWinControls::IWinGrid::CellData * * at(unsigned int) const;
        EA::UTFWinControls::IWinGrid::CellData * * front();
        EA::UTFWinControls::IWinGrid::CellData * * front() const;
        EA::UTFWinControls::IWinGrid::CellData * * back();
        EA::UTFWinControls::IWinGrid::CellData * * back() const;
        void push_back();
        void push_back(EA::UTFWinControls::IWinGrid::CellData * *);
        void pop_back();
        void insert(EA::UTFWinControls::IWinGrid::CellData * *, unsigned int, EA::UTFWinControls::IWinGrid::CellData * *);
        EA::UTFWinControls::IWinGrid::CellData * * insert(EA::UTFWinControls::IWinGrid::CellData * *, EA::UTFWinControls::IWinGrid::CellData * *);
        EA::UTFWinControls::IWinGrid::CellData * * erase(EA::UTFWinControls::IWinGrid::CellData * *, EA::UTFWinControls::IWinGrid::CellData * *);
        EA::UTFWinControls::IWinGrid::CellData * * erase(EA::UTFWinControls::IWinGrid::CellData * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::UTFWinControls::IWinGrid::CellData * *);
    protected:
        void DoDestroyValues(EA::UTFWinControls::IWinGrid::CellData * *, EA::UTFWinControls::IWinGrid::CellData * *);
        void DoAssignValues(unsigned int, EA::UTFWinControls::IWinGrid::CellData * *);
        void DoInsertValues(EA::UTFWinControls::IWinGrid::CellData * *, unsigned int, EA::UTFWinControls::IWinGrid::CellData * *);
        void DoInsertValue(EA::UTFWinControls::IWinGrid::CellData * *, EA::UTFWinControls::IWinGrid::CellData * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UTFWinControls__IWinGrid__CellData___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

#pragma once
namespace EA { namespace UTFWinTools { class IDataBinder; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4e761, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_(const eastl::vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_ *);
        vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_(unsigned int, EA::UTFWinTools::IDataBinder * *, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::UTFWinTools::IDataBinder * *);
        EA::UTFWinTools::IDataBinder * * begin();
        EA::UTFWinTools::IDataBinder * * begin() const;
        EA::UTFWinTools::IDataBinder * * end();
        EA::UTFWinTools::IDataBinder * * end() const;
        eastl::reverse_iterator<EA::UTFWinTools::IDataBinder * const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWinTools::IDataBinder * *> rbegin();
        eastl::reverse_iterator<EA::UTFWinTools::IDataBinder * const *> rend() const;
        eastl::reverse_iterator<EA::UTFWinTools::IDataBinder * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::UTFWinTools::IDataBinder * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::UTFWinTools::IDataBinder * * data();
        EA::UTFWinTools::IDataBinder * * data() const;
        EA::UTFWinTools::IDataBinder * * operator[](unsigned int);
        EA::UTFWinTools::IDataBinder * * operator[](unsigned int) const;
        EA::UTFWinTools::IDataBinder * * at(unsigned int);
        EA::UTFWinTools::IDataBinder * * at(unsigned int) const;
        EA::UTFWinTools::IDataBinder * * front();
        EA::UTFWinTools::IDataBinder * * front() const;
        EA::UTFWinTools::IDataBinder * * back();
        EA::UTFWinTools::IDataBinder * * back() const;
        void push_back();
        void push_back(EA::UTFWinTools::IDataBinder * *);
        void pop_back();
        void insert(EA::UTFWinTools::IDataBinder * *, unsigned int, EA::UTFWinTools::IDataBinder * *);
        EA::UTFWinTools::IDataBinder * * insert(EA::UTFWinTools::IDataBinder * *, EA::UTFWinTools::IDataBinder * *);
        EA::UTFWinTools::IDataBinder * * erase(EA::UTFWinTools::IDataBinder * *, EA::UTFWinTools::IDataBinder * *);
        EA::UTFWinTools::IDataBinder * * erase(EA::UTFWinTools::IDataBinder * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::UTFWinTools::IDataBinder * *);
    protected:
        void DoDestroyValues(EA::UTFWinTools::IDataBinder * *, EA::UTFWinTools::IDataBinder * *);
        void DoAssignValues(unsigned int, EA::UTFWinTools::IDataBinder * *);
        void DoInsertValues(EA::UTFWinTools::IDataBinder * *, unsigned int, EA::UTFWinTools::IDataBinder * *);
        void DoInsertValue(EA::UTFWinTools::IDataBinder * *, EA::UTFWinTools::IDataBinder * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UTFWinTools__IDataBinder___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

#pragma once
#include "EA/UTFWinTools/ISerAutoUpdate.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UTFWinTools__ISerAutoUpdate__IListener___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3d62, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWinTools__ISerAutoUpdate__IListener___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UTFWinTools__ISerAutoUpdate__IListener___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UTFWinTools__ISerAutoUpdate__IListener___eastl__sp_vector_allocator_(const eastl::vector_EA__UTFWinTools__ISerAutoUpdate__IListener___eastl__sp_vector_allocator_ *);
        vector_EA__UTFWinTools__ISerAutoUpdate__IListener___eastl__sp_vector_allocator_(unsigned int, EA::UTFWinTools::ISerAutoUpdate::IListener * *, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinTools__ISerAutoUpdate__IListener___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinTools__ISerAutoUpdate__IListener___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UTFWinTools__ISerAutoUpdate__IListener___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UTFWinTools__ISerAutoUpdate__IListener___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::UTFWinTools::ISerAutoUpdate::IListener * *);
        EA::UTFWinTools::ISerAutoUpdate::IListener * * begin();
        EA::UTFWinTools::ISerAutoUpdate::IListener * * begin() const;
        EA::UTFWinTools::ISerAutoUpdate::IListener * * end();
        EA::UTFWinTools::ISerAutoUpdate::IListener * * end() const;
        eastl::reverse_iterator<EA::UTFWinTools::ISerAutoUpdate::IListener * const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWinTools::ISerAutoUpdate::IListener * *> rbegin();
        eastl::reverse_iterator<EA::UTFWinTools::ISerAutoUpdate::IListener * const *> rend() const;
        eastl::reverse_iterator<EA::UTFWinTools::ISerAutoUpdate::IListener * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::UTFWinTools::ISerAutoUpdate::IListener * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::UTFWinTools::ISerAutoUpdate::IListener * * data();
        EA::UTFWinTools::ISerAutoUpdate::IListener * * data() const;
        EA::UTFWinTools::ISerAutoUpdate::IListener * * operator[](unsigned int);
        EA::UTFWinTools::ISerAutoUpdate::IListener * * operator[](unsigned int) const;
        EA::UTFWinTools::ISerAutoUpdate::IListener * * at(unsigned int);
        EA::UTFWinTools::ISerAutoUpdate::IListener * * at(unsigned int) const;
        EA::UTFWinTools::ISerAutoUpdate::IListener * * front();
        EA::UTFWinTools::ISerAutoUpdate::IListener * * front() const;
        EA::UTFWinTools::ISerAutoUpdate::IListener * * back();
        EA::UTFWinTools::ISerAutoUpdate::IListener * * back() const;
        void push_back();
        void push_back(EA::UTFWinTools::ISerAutoUpdate::IListener * *);
        void pop_back();
        void insert(EA::UTFWinTools::ISerAutoUpdate::IListener * *, unsigned int, EA::UTFWinTools::ISerAutoUpdate::IListener * *);
        EA::UTFWinTools::ISerAutoUpdate::IListener * * insert(EA::UTFWinTools::ISerAutoUpdate::IListener * *, EA::UTFWinTools::ISerAutoUpdate::IListener * *);
        EA::UTFWinTools::ISerAutoUpdate::IListener * * erase(EA::UTFWinTools::ISerAutoUpdate::IListener * *, EA::UTFWinTools::ISerAutoUpdate::IListener * *);
        EA::UTFWinTools::ISerAutoUpdate::IListener * * erase(EA::UTFWinTools::ISerAutoUpdate::IListener * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::UTFWinTools::ISerAutoUpdate::IListener * *);
    protected:
        void DoDestroyValues(EA::UTFWinTools::ISerAutoUpdate::IListener * *, EA::UTFWinTools::ISerAutoUpdate::IListener * *);
        void DoAssignValues(unsigned int, EA::UTFWinTools::ISerAutoUpdate::IListener * *);
        void DoInsertValues(EA::UTFWinTools::ISerAutoUpdate::IListener * *, unsigned int, EA::UTFWinTools::ISerAutoUpdate::IListener * *);
        void DoInsertValue(EA::UTFWinTools::ISerAutoUpdate::IListener * *, EA::UTFWinTools::ISerAutoUpdate::IListener * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWinTools__ISerAutoUpdate__IListener___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UTFWinTools__ISerAutoUpdate__IListener___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

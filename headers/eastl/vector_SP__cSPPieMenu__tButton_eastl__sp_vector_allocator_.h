#pragma once
#include "SP/cSPPieMenu_tButton.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPPieMenu__tButton_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a8b6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPPieMenu__tButton_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPPieMenu__tButton_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPPieMenu__tButton_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPPieMenu__tButton_eastl__sp_vector_allocator_ *);
        vector_SP__cSPPieMenu__tButton_eastl__sp_vector_allocator_(unsigned int, const SP::cSPPieMenu_tButton *, const eastl::sp_vector_allocator *);
        vector_SP__cSPPieMenu__tButton_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPPieMenu__tButton_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPPieMenu__tButton_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPPieMenu__tButton_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPPieMenu_tButton *);
        const SP::cSPPieMenu_tButton * begin() const;
        SP::cSPPieMenu_tButton * begin();
        const SP::cSPPieMenu_tButton * end() const;
        SP::cSPPieMenu_tButton * end();
        eastl::reverse_iterator<SP::cSPPieMenu_tButton const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPPieMenu_tButton *> rbegin();
        eastl::reverse_iterator<SP::cSPPieMenu_tButton const *> rend() const;
        eastl::reverse_iterator<SP::cSPPieMenu_tButton *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPPieMenu_tButton *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPPieMenu_tButton * data() const;
        SP::cSPPieMenu_tButton * data();
        const SP::cSPPieMenu_tButton * operator[](unsigned int) const;
        SP::cSPPieMenu_tButton * operator[](unsigned int);
        const SP::cSPPieMenu_tButton * at(unsigned int) const;
        SP::cSPPieMenu_tButton * at(unsigned int);
        const SP::cSPPieMenu_tButton * front() const;
        SP::cSPPieMenu_tButton * front();
        const SP::cSPPieMenu_tButton * back() const;
        SP::cSPPieMenu_tButton * back();
        void push_back();
        void push_back(const SP::cSPPieMenu_tButton *);
        void pop_back();
        void insert(SP::cSPPieMenu_tButton *, unsigned int, const SP::cSPPieMenu_tButton *);
        SP::cSPPieMenu_tButton * insert(SP::cSPPieMenu_tButton *, const SP::cSPPieMenu_tButton *);
        SP::cSPPieMenu_tButton * erase(SP::cSPPieMenu_tButton *, SP::cSPPieMenu_tButton *);
        SP::cSPPieMenu_tButton * erase(SP::cSPPieMenu_tButton *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPPieMenu_tButton *);
    protected:
        void DoDestroyValues(SP::cSPPieMenu_tButton *, SP::cSPPieMenu_tButton *);
        void DoAssignValues(unsigned int, const SP::cSPPieMenu_tButton *);
        void DoInsertValues(SP::cSPPieMenu_tButton *, unsigned int, const SP::cSPPieMenu_tButton *);
        void DoInsertValue(SP::cSPPieMenu_tButton *, const SP::cSPPieMenu_tButton *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPPieMenu__tButton_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPPieMenu__tButton_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

#pragma once
namespace SP { class cSPDialogText; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPDialogText_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x11858, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPDialogText_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPDialogText_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPDialogText_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPDialogText_eastl__sp_vector_allocator_ *);
        vector_SP__cSPDialogText_eastl__sp_vector_allocator_(unsigned int, const SP::cSPDialogText *, const eastl::sp_vector_allocator *);
        vector_SP__cSPDialogText_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPDialogText_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPDialogText_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPDialogText_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPDialogText *);
        const SP::cSPDialogText * begin() const;
        SP::cSPDialogText * begin();
        const SP::cSPDialogText * end() const;
        SP::cSPDialogText * end();
        eastl::reverse_iterator<SP::cSPDialogText const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPDialogText *> rbegin();
        eastl::reverse_iterator<SP::cSPDialogText const *> rend() const;
        eastl::reverse_iterator<SP::cSPDialogText *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPDialogText *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPDialogText * data() const;
        SP::cSPDialogText * data();
        const SP::cSPDialogText * operator[](unsigned int) const;
        SP::cSPDialogText * operator[](unsigned int);
        const SP::cSPDialogText * at(unsigned int) const;
        SP::cSPDialogText * at(unsigned int);
        const SP::cSPDialogText * front() const;
        SP::cSPDialogText * front();
        const SP::cSPDialogText * back() const;
        SP::cSPDialogText * back();
        void push_back();
        void push_back(const SP::cSPDialogText *);
        void pop_back();
        void insert(SP::cSPDialogText *, unsigned int, const SP::cSPDialogText *);
        SP::cSPDialogText * insert(SP::cSPDialogText *, const SP::cSPDialogText *);
        SP::cSPDialogText * erase(SP::cSPDialogText *, SP::cSPDialogText *);
        SP::cSPDialogText * erase(SP::cSPDialogText *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPDialogText *);
    protected:
        void DoDestroyValues(SP::cSPDialogText *, SP::cSPDialogText *);
        void DoAssignValues(unsigned int, const SP::cSPDialogText *);
        void DoInsertValues(SP::cSPDialogText *, unsigned int, const SP::cSPDialogText *);
        void DoInsertValue(SP::cSPDialogText *, const SP::cSPDialogText *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPDialogText_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPDialogText_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

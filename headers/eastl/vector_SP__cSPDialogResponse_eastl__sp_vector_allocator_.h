#pragma once
namespace SP { class cSPDialogResponse; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPDialogResponse_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x118a5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPDialogResponse_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_(const eastl::vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_ *);
        vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_(unsigned int, const SP::cSPDialogResponse *, const eastl::sp_vector_allocator *);
        vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPDialogResponse *);
        const SP::cSPDialogResponse * begin() const;
        SP::cSPDialogResponse * begin();
        const SP::cSPDialogResponse * end() const;
        SP::cSPDialogResponse * end();
        eastl::reverse_iterator<SP::cSPDialogResponse const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPDialogResponse *> rbegin();
        eastl::reverse_iterator<SP::cSPDialogResponse const *> rend() const;
        eastl::reverse_iterator<SP::cSPDialogResponse *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPDialogResponse *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPDialogResponse * data() const;
        SP::cSPDialogResponse * data();
        const SP::cSPDialogResponse * operator[](unsigned int) const;
        SP::cSPDialogResponse * operator[](unsigned int);
        const SP::cSPDialogResponse * at(unsigned int) const;
        SP::cSPDialogResponse * at(unsigned int);
        const SP::cSPDialogResponse * front() const;
        SP::cSPDialogResponse * front();
        const SP::cSPDialogResponse * back() const;
        SP::cSPDialogResponse * back();
        void push_back();
        void push_back(const SP::cSPDialogResponse *);
        void pop_back();
        void insert(SP::cSPDialogResponse *, unsigned int, const SP::cSPDialogResponse *);
        SP::cSPDialogResponse * insert(SP::cSPDialogResponse *, const SP::cSPDialogResponse *);
        SP::cSPDialogResponse * erase(SP::cSPDialogResponse *, SP::cSPDialogResponse *);
        SP::cSPDialogResponse * erase(SP::cSPDialogResponse *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPDialogResponse *);
    protected:
        void DoDestroyValues(SP::cSPDialogResponse *, SP::cSPDialogResponse *);
        void DoAssignValues(unsigned int, const SP::cSPDialogResponse *);
        void DoInsertValues(SP::cSPDialogResponse *, unsigned int, const SP::cSPDialogResponse *);
        void DoInsertValue(SP::cSPDialogResponse *, const SP::cSPDialogResponse *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPDialogResponse_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

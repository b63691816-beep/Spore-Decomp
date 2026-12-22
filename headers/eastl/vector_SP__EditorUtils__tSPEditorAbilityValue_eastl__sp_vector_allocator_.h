#pragma once
namespace SP { namespace EditorUtils { class tSPEditorAbilityValue; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__EditorUtils__tSPEditorAbilityValue_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x355ce, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__EditorUtils__tSPEditorAbilityValue_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__EditorUtils__tSPEditorAbilityValue_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__EditorUtils__tSPEditorAbilityValue_eastl__sp_vector_allocator_(const eastl::vector_SP__EditorUtils__tSPEditorAbilityValue_eastl__sp_vector_allocator_ *);
        vector_SP__EditorUtils__tSPEditorAbilityValue_eastl__sp_vector_allocator_(unsigned int, const SP::EditorUtils::tSPEditorAbilityValue *, const eastl::sp_vector_allocator *);
        vector_SP__EditorUtils__tSPEditorAbilityValue_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__EditorUtils__tSPEditorAbilityValue_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__EditorUtils__tSPEditorAbilityValue_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__EditorUtils__tSPEditorAbilityValue_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::EditorUtils::tSPEditorAbilityValue *);
        const SP::EditorUtils::tSPEditorAbilityValue * begin() const;
        SP::EditorUtils::tSPEditorAbilityValue * begin();
        const SP::EditorUtils::tSPEditorAbilityValue * end() const;
        SP::EditorUtils::tSPEditorAbilityValue * end();
        eastl::reverse_iterator<SP::EditorUtils::tSPEditorAbilityValue const *> rbegin() const;
        eastl::reverse_iterator<SP::EditorUtils::tSPEditorAbilityValue *> rbegin();
        eastl::reverse_iterator<SP::EditorUtils::tSPEditorAbilityValue const *> rend() const;
        eastl::reverse_iterator<SP::EditorUtils::tSPEditorAbilityValue *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::EditorUtils::tSPEditorAbilityValue *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::EditorUtils::tSPEditorAbilityValue * data() const;
        SP::EditorUtils::tSPEditorAbilityValue * data();
        const SP::EditorUtils::tSPEditorAbilityValue * operator[](unsigned int) const;
        SP::EditorUtils::tSPEditorAbilityValue * operator[](unsigned int);
        const SP::EditorUtils::tSPEditorAbilityValue * at(unsigned int) const;
        SP::EditorUtils::tSPEditorAbilityValue * at(unsigned int);
        const SP::EditorUtils::tSPEditorAbilityValue * front() const;
        SP::EditorUtils::tSPEditorAbilityValue * front();
        const SP::EditorUtils::tSPEditorAbilityValue * back() const;
        SP::EditorUtils::tSPEditorAbilityValue * back();
        void push_back();
        void push_back(const SP::EditorUtils::tSPEditorAbilityValue *);
        void pop_back();
        void insert(SP::EditorUtils::tSPEditorAbilityValue *, unsigned int, const SP::EditorUtils::tSPEditorAbilityValue *);
        SP::EditorUtils::tSPEditorAbilityValue * insert(SP::EditorUtils::tSPEditorAbilityValue *, const SP::EditorUtils::tSPEditorAbilityValue *);
        SP::EditorUtils::tSPEditorAbilityValue * erase(SP::EditorUtils::tSPEditorAbilityValue *, SP::EditorUtils::tSPEditorAbilityValue *);
        SP::EditorUtils::tSPEditorAbilityValue * erase(SP::EditorUtils::tSPEditorAbilityValue *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::EditorUtils::tSPEditorAbilityValue *);
    protected:
        void DoDestroyValues(SP::EditorUtils::tSPEditorAbilityValue *, SP::EditorUtils::tSPEditorAbilityValue *);
        void DoAssignValues(unsigned int, const SP::EditorUtils::tSPEditorAbilityValue *);
        void DoInsertValues(SP::EditorUtils::tSPEditorAbilityValue *, unsigned int, const SP::EditorUtils::tSPEditorAbilityValue *);
        void DoInsertValue(SP::EditorUtils::tSPEditorAbilityValue *, const SP::EditorUtils::tSPEditorAbilityValue *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__EditorUtils__tSPEditorAbilityValue_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__EditorUtils__tSPEditorAbilityValue_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

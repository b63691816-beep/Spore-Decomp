#pragma once
namespace SP { class cSerializedEditorBlock; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSerializedEditorBlock_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xf227, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSerializedEditorBlock_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSerializedEditorBlock_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSerializedEditorBlock_eastl__sp_vector_allocator_(const eastl::vector_SP__cSerializedEditorBlock_eastl__sp_vector_allocator_ *);
        vector_SP__cSerializedEditorBlock_eastl__sp_vector_allocator_(unsigned int, const SP::cSerializedEditorBlock *, const eastl::sp_vector_allocator *);
        vector_SP__cSerializedEditorBlock_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSerializedEditorBlock_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSerializedEditorBlock_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSerializedEditorBlock_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSerializedEditorBlock *);
        const SP::cSerializedEditorBlock * begin() const;
        SP::cSerializedEditorBlock * begin();
        const SP::cSerializedEditorBlock * end() const;
        SP::cSerializedEditorBlock * end();
        eastl::reverse_iterator<SP::cSerializedEditorBlock const *> rbegin() const;
        eastl::reverse_iterator<SP::cSerializedEditorBlock *> rbegin();
        eastl::reverse_iterator<SP::cSerializedEditorBlock const *> rend() const;
        eastl::reverse_iterator<SP::cSerializedEditorBlock *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSerializedEditorBlock *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSerializedEditorBlock * data() const;
        SP::cSerializedEditorBlock * data();
        const SP::cSerializedEditorBlock * operator[](unsigned int) const;
        SP::cSerializedEditorBlock * operator[](unsigned int);
        const SP::cSerializedEditorBlock * at(unsigned int) const;
        SP::cSerializedEditorBlock * at(unsigned int);
        const SP::cSerializedEditorBlock * front() const;
        SP::cSerializedEditorBlock * front();
        const SP::cSerializedEditorBlock * back() const;
        SP::cSerializedEditorBlock * back();
        void push_back();
        void push_back(const SP::cSerializedEditorBlock *);
        void pop_back();
        void insert(SP::cSerializedEditorBlock *, unsigned int, const SP::cSerializedEditorBlock *);
        SP::cSerializedEditorBlock * insert(SP::cSerializedEditorBlock *, const SP::cSerializedEditorBlock *);
        SP::cSerializedEditorBlock * erase(SP::cSerializedEditorBlock *, SP::cSerializedEditorBlock *);
        SP::cSerializedEditorBlock * erase(SP::cSerializedEditorBlock *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSerializedEditorBlock *);
    protected:
        void DoDestroyValues(SP::cSerializedEditorBlock *, SP::cSerializedEditorBlock *);
        void DoAssignValues(unsigned int, const SP::cSerializedEditorBlock *);
        void DoInsertValues(SP::cSerializedEditorBlock *, unsigned int, const SP::cSerializedEditorBlock *);
        void DoInsertValue(SP::cSerializedEditorBlock *, const SP::cSerializedEditorBlock *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSerializedEditorBlock_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSerializedEditorBlock_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

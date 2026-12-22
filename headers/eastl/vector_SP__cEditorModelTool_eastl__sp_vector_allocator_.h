#pragma once
namespace SP { class cEditorModelTool; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cEditorModelTool_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x34952, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cEditorModelTool_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cEditorModelTool_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cEditorModelTool_eastl__sp_vector_allocator_(const eastl::vector_SP__cEditorModelTool_eastl__sp_vector_allocator_ *);
        vector_SP__cEditorModelTool_eastl__sp_vector_allocator_(unsigned int, const SP::cEditorModelTool *, const eastl::sp_vector_allocator *);
        vector_SP__cEditorModelTool_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cEditorModelTool_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cEditorModelTool_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cEditorModelTool_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cEditorModelTool *);
        const SP::cEditorModelTool * begin() const;
        SP::cEditorModelTool * begin();
        const SP::cEditorModelTool * end() const;
        SP::cEditorModelTool * end();
        eastl::reverse_iterator<SP::cEditorModelTool const *> rbegin() const;
        eastl::reverse_iterator<SP::cEditorModelTool *> rbegin();
        eastl::reverse_iterator<SP::cEditorModelTool const *> rend() const;
        eastl::reverse_iterator<SP::cEditorModelTool *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cEditorModelTool *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cEditorModelTool * data() const;
        SP::cEditorModelTool * data();
        const SP::cEditorModelTool * operator[](unsigned int) const;
        SP::cEditorModelTool * operator[](unsigned int);
        const SP::cEditorModelTool * at(unsigned int) const;
        SP::cEditorModelTool * at(unsigned int);
        const SP::cEditorModelTool * front() const;
        SP::cEditorModelTool * front();
        const SP::cEditorModelTool * back() const;
        SP::cEditorModelTool * back();
        void push_back();
        void push_back(const SP::cEditorModelTool *);
        void pop_back();
        void insert(SP::cEditorModelTool *, unsigned int, const SP::cEditorModelTool *);
        SP::cEditorModelTool * insert(SP::cEditorModelTool *, const SP::cEditorModelTool *);
        SP::cEditorModelTool * erase(SP::cEditorModelTool *, SP::cEditorModelTool *);
        SP::cEditorModelTool * erase(SP::cEditorModelTool *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cEditorModelTool *);
    protected:
        void DoDestroyValues(SP::cEditorModelTool *, SP::cEditorModelTool *);
        void DoAssignValues(unsigned int, const SP::cEditorModelTool *);
        void DoInsertValues(SP::cEditorModelTool *, unsigned int, const SP::cEditorModelTool *);
        void DoInsertValue(SP::cEditorModelTool *, const SP::cEditorModelTool *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cEditorModelTool_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cEditorModelTool_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

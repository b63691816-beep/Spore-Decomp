#pragma once
namespace EA { namespace Text { class Analysis; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Text__Analysis_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x510c2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__Analysis_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Text__Analysis_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Text__Analysis_eastl__sp_vector_allocator_(const eastl::vector_EA__Text__Analysis_eastl__sp_vector_allocator_ *);
        vector_EA__Text__Analysis_eastl__sp_vector_allocator_(unsigned int, const EA::Text::Analysis *, const eastl::sp_vector_allocator *);
        vector_EA__Text__Analysis_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Text__Analysis_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Text__Analysis_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Text__Analysis_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Text::Analysis *);
        const EA::Text::Analysis * begin() const;
        EA::Text::Analysis * begin();
        const EA::Text::Analysis * end() const;
        EA::Text::Analysis * end();
        eastl::reverse_iterator<EA::Text::Analysis const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::Analysis *> rbegin();
        eastl::reverse_iterator<EA::Text::Analysis const *> rend() const;
        eastl::reverse_iterator<EA::Text::Analysis *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Text::Analysis *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Text::Analysis * data() const;
        EA::Text::Analysis * data();
        const EA::Text::Analysis * operator[](unsigned int) const;
        EA::Text::Analysis * operator[](unsigned int);
        const EA::Text::Analysis * at(unsigned int) const;
        EA::Text::Analysis * at(unsigned int);
        const EA::Text::Analysis * front() const;
        EA::Text::Analysis * front();
        const EA::Text::Analysis * back() const;
        EA::Text::Analysis * back();
        void push_back();
        void push_back(const EA::Text::Analysis *);
        void pop_back();
        void insert(EA::Text::Analysis *, unsigned int, const EA::Text::Analysis *);
        EA::Text::Analysis * insert(EA::Text::Analysis *, const EA::Text::Analysis *);
        EA::Text::Analysis * erase(EA::Text::Analysis *, EA::Text::Analysis *);
        EA::Text::Analysis * erase(EA::Text::Analysis *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Text::Analysis *);
    protected:
        void DoDestroyValues(EA::Text::Analysis *, EA::Text::Analysis *);
        void DoAssignValues(unsigned int, const EA::Text::Analysis *);
        void DoInsertValues(EA::Text::Analysis *, unsigned int, const EA::Text::Analysis *);
        void DoInsertValue(EA::Text::Analysis *, const EA::Text::Analysis *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__Analysis_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Text__Analysis_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

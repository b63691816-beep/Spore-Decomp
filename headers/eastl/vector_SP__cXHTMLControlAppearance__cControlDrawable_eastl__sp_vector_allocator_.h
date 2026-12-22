#pragma once
#include "EA/AutoRefCount_EA__UTFWinControls__IWinScrollbar_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_.h"
#include "EA/UTFWinExtras/WinXHTML.h"
#include "SP/cXHTMLControlAppearance_cControlDrawable.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cXHTMLControlAppearance__cControlDrawable_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3cf84, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cXHTMLControlAppearance__cControlDrawable_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cXHTMLControlAppearance__cControlDrawable_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cXHTMLControlAppearance__cControlDrawable_eastl__sp_vector_allocator_(const eastl::vector_SP__cXHTMLControlAppearance__cControlDrawable_eastl__sp_vector_allocator_ *);
        vector_SP__cXHTMLControlAppearance__cControlDrawable_eastl__sp_vector_allocator_(unsigned int, const SP::cXHTMLControlAppearance_cControlDrawable *, const eastl::sp_vector_allocator *);
        vector_SP__cXHTMLControlAppearance__cControlDrawable_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cXHTMLControlAppearance__cControlDrawable_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cXHTMLControlAppearance__cControlDrawable_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cXHTMLControlAppearance__cControlDrawable_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cXHTMLControlAppearance_cControlDrawable *);
        const SP::cXHTMLControlAppearance_cControlDrawable * begin() const;
        SP::cXHTMLControlAppearance_cControlDrawable * begin();
        const SP::cXHTMLControlAppearance_cControlDrawable * end() const;
        SP::cXHTMLControlAppearance_cControlDrawable * end();
        eastl::reverse_iterator<SP::cXHTMLControlAppearance_cControlDrawable const *> rbegin() const;
        eastl::reverse_iterator<SP::cXHTMLControlAppearance_cControlDrawable *> rbegin();
        eastl::reverse_iterator<SP::cXHTMLControlAppearance_cControlDrawable const *> rend() const;
        eastl::reverse_iterator<SP::cXHTMLControlAppearance_cControlDrawable *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cXHTMLControlAppearance_cControlDrawable *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cXHTMLControlAppearance_cControlDrawable * data() const;
        SP::cXHTMLControlAppearance_cControlDrawable * data();
        const SP::cXHTMLControlAppearance_cControlDrawable * operator[](unsigned int) const;
        SP::cXHTMLControlAppearance_cControlDrawable * operator[](unsigned int);
        const SP::cXHTMLControlAppearance_cControlDrawable * at(unsigned int) const;
        SP::cXHTMLControlAppearance_cControlDrawable * at(unsigned int);
        const SP::cXHTMLControlAppearance_cControlDrawable * front() const;
        SP::cXHTMLControlAppearance_cControlDrawable * front();
        const SP::cXHTMLControlAppearance_cControlDrawable * back() const;
        SP::cXHTMLControlAppearance_cControlDrawable * back();
        void push_back();
        void push_back(const SP::cXHTMLControlAppearance_cControlDrawable *);
        void pop_back();
        void insert(SP::cXHTMLControlAppearance_cControlDrawable *, unsigned int, const SP::cXHTMLControlAppearance_cControlDrawable *);
        SP::cXHTMLControlAppearance_cControlDrawable * insert(SP::cXHTMLControlAppearance_cControlDrawable *, const SP::cXHTMLControlAppearance_cControlDrawable *);
        SP::cXHTMLControlAppearance_cControlDrawable * erase(SP::cXHTMLControlAppearance_cControlDrawable *, SP::cXHTMLControlAppearance_cControlDrawable *);
        SP::cXHTMLControlAppearance_cControlDrawable * erase(SP::cXHTMLControlAppearance_cControlDrawable *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cXHTMLControlAppearance_cControlDrawable *);
    protected:
        void DoDestroyValues(SP::cXHTMLControlAppearance_cControlDrawable *, SP::cXHTMLControlAppearance_cControlDrawable *);
        void DoAssignValues(unsigned int, const SP::cXHTMLControlAppearance_cControlDrawable *);
        void DoInsertValues(SP::cXHTMLControlAppearance_cControlDrawable *, unsigned int, const SP::cXHTMLControlAppearance_cControlDrawable *);
        void DoInsertValue(SP::cXHTMLControlAppearance_cControlDrawable *, const SP::cXHTMLControlAppearance_cControlDrawable *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cXHTMLControlAppearance__cControlDrawable_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cXHTMLControlAppearance__cControlDrawable_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

#pragma once
namespace EA { class AutoRefCount_SP__cSPUIFeedEditAssetView_; }
namespace eastl { class sp_vector_allocator; }
#include "EA/AutoRefCount_SP__cSPUIFeedEditAssetView_.h"
#include "eastl/VectorBase_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__eastl__sp_vector_allocator_.h"
#include "eastl/reverse_iterator_EA__AutoRefCount_SP__cSPUIFeedEditAssetView____.h"
#include "eastl/reverse_iterator_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__const___.h"
// Generated from App1.pdb TPI stream - type_index=0x4064c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__eastl__sp_vector_allocator_
    {
    public:
        vector_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__eastl__sp_vector_allocator_(const eastl::vector_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__eastl__sp_vector_allocator_ *);
        vector_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__eastl__sp_vector_allocator_(unsigned int, const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *, const eastl::sp_vector_allocator *);
        vector_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *);
        const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * begin() const;
        EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * begin();
        const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * end() const;
        EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * end();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__const___ rbegin() const;
        eastl::reverse_iterator_EA__AutoRefCount_SP__cSPUIFeedEditAssetView____ rbegin();
        eastl::reverse_iterator_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__const___ rend() const;
        eastl::reverse_iterator_EA__AutoRefCount_SP__cSPUIFeedEditAssetView____ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * data() const;
        EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * data();
        const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * operator[](unsigned int) const;
        EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * operator[](unsigned int);
        const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * at(unsigned int) const;
        EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * at(unsigned int);
        const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * front() const;
        EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * front();
        const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * back() const;
        EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * back();
        void push_back();
        void push_back(const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *);
        void pop_back();
        void insert(EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *, unsigned int, const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *);
        EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * insert(EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *, const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *);
        EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * erase(EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *, EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *);
        EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ * erase(EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *);
    protected:
        void DoDestroyValues(EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *, EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *);
        void DoAssignValues(unsigned int, const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *);
        void DoInsertValues(EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *, unsigned int, const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *);
        void DoInsertValue(EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *, const EA::AutoRefCount_SP__cSPUIFeedEditAssetView_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

#pragma once
namespace SP { namespace Feed { class FeedDescription; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__Feed__FeedDescription_eastl__sp_vector_allocator_.h"
#include "eastl/reverse_iterator_SP__Feed__FeedDescription___.h"
// Generated from App1.pdb TPI stream - type_index=0x102c7, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__Feed__FeedDescription_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_(const eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ *);
        vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_(unsigned int, const SP::Feed::FeedDescription *, const eastl::sp_vector_allocator *);
        vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::Feed::FeedDescription *);
        const SP::Feed::FeedDescription * begin() const;
        SP::Feed::FeedDescription * begin();
        const SP::Feed::FeedDescription * end() const;
        SP::Feed::FeedDescription * end();
        eastl::reverse_iterator<SP::Feed::FeedDescription const *> rbegin() const;
        eastl::reverse_iterator_SP__Feed__FeedDescription___ rbegin();
        eastl::reverse_iterator<SP::Feed::FeedDescription const *> rend() const;
        eastl::reverse_iterator_SP__Feed__FeedDescription___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::Feed::FeedDescription *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::Feed::FeedDescription * data() const;
        SP::Feed::FeedDescription * data();
        const SP::Feed::FeedDescription * operator[](unsigned int) const;
        SP::Feed::FeedDescription * operator[](unsigned int);
        const SP::Feed::FeedDescription * at(unsigned int) const;
        SP::Feed::FeedDescription * at(unsigned int);
        const SP::Feed::FeedDescription * front() const;
        SP::Feed::FeedDescription * front();
        const SP::Feed::FeedDescription * back() const;
        SP::Feed::FeedDescription * back();
        void push_back();
        void push_back(const SP::Feed::FeedDescription *);
        void pop_back();
        void insert(SP::Feed::FeedDescription *, unsigned int, const SP::Feed::FeedDescription *);
        SP::Feed::FeedDescription * insert(SP::Feed::FeedDescription *, const SP::Feed::FeedDescription *);
        SP::Feed::FeedDescription * erase(SP::Feed::FeedDescription *, SP::Feed::FeedDescription *);
        SP::Feed::FeedDescription * erase(SP::Feed::FeedDescription *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::Feed::FeedDescription *);
    protected:
        void DoDestroyValues(SP::Feed::FeedDescription *, SP::Feed::FeedDescription *);
        void DoAssignValues(unsigned int, const SP::Feed::FeedDescription *);
        void DoInsertValues(SP::Feed::FeedDescription *, unsigned int, const SP::Feed::FeedDescription *);
        void DoInsertValue(SP::Feed::FeedDescription *, const SP::Feed::FeedDescription *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

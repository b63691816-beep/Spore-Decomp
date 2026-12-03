#pragma once
namespace EA { namespace IO { class FileStream; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__IO__FileStream_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2d993, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__IO__FileStream_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__IO__FileStream_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__IO__FileStream_eastl__sp_vector_allocator_(const eastl::vector_EA__IO__FileStream_eastl__sp_vector_allocator_ *);
        vector_EA__IO__FileStream_eastl__sp_vector_allocator_(unsigned int, const EA::IO::FileStream *, const eastl::sp_vector_allocator *);
        vector_EA__IO__FileStream_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__IO__FileStream_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__IO__FileStream_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__IO__FileStream_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::IO::FileStream *);
        const EA::IO::FileStream * begin() const;
        EA::IO::FileStream * begin();
        const EA::IO::FileStream * end() const;
        EA::IO::FileStream * end();
        eastl::reverse_iterator<EA::IO::FileStream const *> rbegin() const;
        eastl::reverse_iterator<EA::IO::FileStream *> rbegin();
        eastl::reverse_iterator<EA::IO::FileStream const *> rend() const;
        eastl::reverse_iterator<EA::IO::FileStream *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::IO::FileStream *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::IO::FileStream * data() const;
        EA::IO::FileStream * data();
        const EA::IO::FileStream * operator[](unsigned int) const;
        EA::IO::FileStream * operator[](unsigned int);
        const EA::IO::FileStream * at(unsigned int) const;
        EA::IO::FileStream * at(unsigned int);
        const EA::IO::FileStream * front() const;
        EA::IO::FileStream * front();
        const EA::IO::FileStream * back() const;
        EA::IO::FileStream * back();
        void push_back();
        void push_back(const EA::IO::FileStream *);
        void pop_back();
        void insert(EA::IO::FileStream *, unsigned int, const EA::IO::FileStream *);
        EA::IO::FileStream * insert(EA::IO::FileStream *, const EA::IO::FileStream *);
        EA::IO::FileStream * erase(EA::IO::FileStream *, EA::IO::FileStream *);
        EA::IO::FileStream * erase(EA::IO::FileStream *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::IO::FileStream *);
    protected:
        void DoDestroyValues(EA::IO::FileStream *, EA::IO::FileStream *);
        void DoAssignValues(unsigned int, const EA::IO::FileStream *);
        void DoInsertValues(EA::IO::FileStream *, unsigned int, const EA::IO::FileStream *);
        void DoInsertValue(EA::IO::FileStream *, const EA::IO::FileStream *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__IO__FileStream_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__IO__FileStream_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

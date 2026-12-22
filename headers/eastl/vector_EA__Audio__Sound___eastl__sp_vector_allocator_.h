#pragma once
namespace EA { namespace Audio { class Sound; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Audio__Sound___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5b114, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Audio__Sound___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Audio__Sound___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Audio__Sound___eastl__sp_vector_allocator_(const eastl::vector_EA__Audio__Sound___eastl__sp_vector_allocator_ *);
        vector_EA__Audio__Sound___eastl__sp_vector_allocator_(unsigned int, EA::Audio::Sound * *, const eastl::sp_vector_allocator *);
        vector_EA__Audio__Sound___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Audio__Sound___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Audio__Sound___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Audio__Sound___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::Audio::Sound * *);
        EA::Audio::Sound * * begin();
        EA::Audio::Sound * * begin() const;
        EA::Audio::Sound * * end();
        EA::Audio::Sound * * end() const;
        eastl::reverse_iterator<EA::Audio::Sound * const *> rbegin() const;
        eastl::reverse_iterator<EA::Audio::Sound * *> rbegin();
        eastl::reverse_iterator<EA::Audio::Sound * const *> rend() const;
        eastl::reverse_iterator<EA::Audio::Sound * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::Audio::Sound * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::Audio::Sound * * data();
        EA::Audio::Sound * * data() const;
        EA::Audio::Sound * * operator[](unsigned int);
        EA::Audio::Sound * * operator[](unsigned int) const;
        EA::Audio::Sound * * at(unsigned int);
        EA::Audio::Sound * * at(unsigned int) const;
        EA::Audio::Sound * * front();
        EA::Audio::Sound * * front() const;
        EA::Audio::Sound * * back();
        EA::Audio::Sound * * back() const;
        void push_back();
        void push_back(EA::Audio::Sound * *);
        void pop_back();
        void insert(EA::Audio::Sound * *, unsigned int, EA::Audio::Sound * *);
        EA::Audio::Sound * * insert(EA::Audio::Sound * *, EA::Audio::Sound * *);
        EA::Audio::Sound * * erase(EA::Audio::Sound * *, EA::Audio::Sound * *);
        EA::Audio::Sound * * erase(EA::Audio::Sound * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::Audio::Sound * *);
    protected:
        void DoDestroyValues(EA::Audio::Sound * *, EA::Audio::Sound * *);
        void DoAssignValues(unsigned int, EA::Audio::Sound * *);
        void DoInsertValues(EA::Audio::Sound * *, unsigned int, EA::Audio::Sound * *);
        void DoInsertValue(EA::Audio::Sound * *, EA::Audio::Sound * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Audio__Sound___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Audio__Sound___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

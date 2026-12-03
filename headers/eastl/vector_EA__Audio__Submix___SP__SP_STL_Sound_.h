#pragma once
namespace EA { namespace Audio { class Submix; }}
namespace SP { class SP_STL_Sound; }
#include "eastl/VectorBase_EA__Audio__Submix___SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c2bf, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Audio__Submix___SP__SP_STL_Sound_ : public eastl::VectorBase_EA__Audio__Submix___SP__SP_STL_Sound_
    {
    public:
        vector_EA__Audio__Submix___SP__SP_STL_Sound_(const eastl::vector_EA__Audio__Submix___SP__SP_STL_Sound_ *);
        vector_EA__Audio__Submix___SP__SP_STL_Sound_(unsigned int, EA::Audio::Submix * *, const SP::SP_STL_Sound *);
        vector_EA__Audio__Submix___SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        vector_EA__Audio__Submix___SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~vector_EA__Audio__Submix___SP__SP_STL_Sound_();
        void swap(eastl::vector_EA__Audio__Submix___SP__SP_STL_Sound_ *);
        void assign(unsigned int, EA::Audio::Submix * *);
        EA::Audio::Submix * * begin();
        EA::Audio::Submix * * begin() const;
        EA::Audio::Submix * * end();
        EA::Audio::Submix * * end() const;
        eastl::reverse_iterator<EA::Audio::Submix * const *> rbegin() const;
        eastl::reverse_iterator<EA::Audio::Submix * *> rbegin();
        eastl::reverse_iterator<EA::Audio::Submix * const *> rend() const;
        eastl::reverse_iterator<EA::Audio::Submix * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::Audio::Submix * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::Audio::Submix * * data();
        EA::Audio::Submix * * data() const;
        EA::Audio::Submix * * operator[](unsigned int);
        EA::Audio::Submix * * operator[](unsigned int) const;
        EA::Audio::Submix * * at(unsigned int);
        EA::Audio::Submix * * at(unsigned int) const;
        EA::Audio::Submix * * front();
        EA::Audio::Submix * * front() const;
        EA::Audio::Submix * * back();
        EA::Audio::Submix * * back() const;
        void push_back();
        void push_back(EA::Audio::Submix * *);
        void pop_back();
        void insert(EA::Audio::Submix * *, unsigned int, EA::Audio::Submix * *);
        EA::Audio::Submix * * insert(EA::Audio::Submix * *, EA::Audio::Submix * *);
        EA::Audio::Submix * * erase(EA::Audio::Submix * *, EA::Audio::Submix * *);
        EA::Audio::Submix * * erase(EA::Audio::Submix * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::Audio::Submix * *);
    protected:
        void DoDestroyValues(EA::Audio::Submix * *, EA::Audio::Submix * *);
        void DoAssignValues(unsigned int, EA::Audio::Submix * *);
        void DoInsertValues(EA::Audio::Submix * *, unsigned int, EA::Audio::Submix * *);
        void DoInsertValue(EA::Audio::Submix * *, EA::Audio::Submix * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Audio__Submix___SP__SP_STL_Sound_) == 0x10, "eastl::vector_EA__Audio__Submix___SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}

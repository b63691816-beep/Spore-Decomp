#pragma once
namespace SP { class SP_STL_Sound; }
#include "eastl/VectorBase_float___SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0x92b6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_float___SP__SP_STL_Sound_ : public eastl::VectorBase_float___SP__SP_STL_Sound_
    {
    public:
        vector_float___SP__SP_STL_Sound_(const eastl::vector_float___SP__SP_STL_Sound_ *);
        vector_float___SP__SP_STL_Sound_(unsigned int, float * *, const SP::SP_STL_Sound *);
        vector_float___SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        vector_float___SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~vector_float___SP__SP_STL_Sound_();
        void swap(eastl::vector_float___SP__SP_STL_Sound_ *);
        void assign(unsigned int, float * *);
        float * * begin();
        float * * begin() const;
        float * * end();
        float * * end() const;
        eastl::reverse_iterator<float * const *> rbegin() const;
        eastl::reverse_iterator<float * *> rbegin();
        eastl::reverse_iterator<float * const *> rend() const;
        eastl::reverse_iterator<float * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, float * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        float * * data();
        float * * data() const;
        float * * operator[](unsigned int);
        float * * operator[](unsigned int) const;
        float * * at(unsigned int);
        float * * at(unsigned int) const;
        float * * front();
        float * * front() const;
        float * * back();
        float * * back() const;
        void push_back();
        void push_back(float * *);
        void pop_back();
        void insert(float * *, unsigned int, float * *);
        float * * insert(float * *, float * *);
        float * * erase(float * *, float * *);
        float * * erase(float * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(float * *);
    protected:
        void DoDestroyValues(float * *, float * *);
        void DoAssignValues(unsigned int, float * *);
        void DoInsertValues(float * *, unsigned int, float * *);
        void DoInsertValue(float * *, float * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_float___SP__SP_STL_Sound_) == 0x10, "eastl::vector_float___SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}

#pragma once
namespace SP { namespace Audio { class cResourceCityMusic; }}
namespace SP { class SP_STL_Sound; }
#include "eastl/VectorBase_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0x95d9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_ : public eastl::VectorBase_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_
    {
    public:
        vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_(const eastl::vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_ *);
        vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_(unsigned int, const SP::Audio::cResourceCityMusic *, const SP::SP_STL_Sound *);
        vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_();
        void swap(eastl::vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_ *);
        void assign(unsigned int, const SP::Audio::cResourceCityMusic *);
        const SP::Audio::cResourceCityMusic * begin() const;
        SP::Audio::cResourceCityMusic * begin();
        const SP::Audio::cResourceCityMusic * end() const;
        SP::Audio::cResourceCityMusic * end();
        eastl::reverse_iterator<SP::Audio::cResourceCityMusic const *> rbegin() const;
        eastl::reverse_iterator<SP::Audio::cResourceCityMusic *> rbegin();
        eastl::reverse_iterator<SP::Audio::cResourceCityMusic const *> rend() const;
        eastl::reverse_iterator<SP::Audio::cResourceCityMusic *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::Audio::cResourceCityMusic *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::Audio::cResourceCityMusic * data() const;
        SP::Audio::cResourceCityMusic * data();
        const SP::Audio::cResourceCityMusic * operator[](unsigned int) const;
        SP::Audio::cResourceCityMusic * operator[](unsigned int);
        const SP::Audio::cResourceCityMusic * at(unsigned int) const;
        SP::Audio::cResourceCityMusic * at(unsigned int);
        const SP::Audio::cResourceCityMusic * front() const;
        SP::Audio::cResourceCityMusic * front();
        const SP::Audio::cResourceCityMusic * back() const;
        SP::Audio::cResourceCityMusic * back();
        void push_back();
        void push_back(const SP::Audio::cResourceCityMusic *);
        void pop_back();
        void insert(SP::Audio::cResourceCityMusic *, unsigned int, const SP::Audio::cResourceCityMusic *);
        SP::Audio::cResourceCityMusic * insert(SP::Audio::cResourceCityMusic *, const SP::Audio::cResourceCityMusic *);
        SP::Audio::cResourceCityMusic * erase(SP::Audio::cResourceCityMusic *, SP::Audio::cResourceCityMusic *);
        SP::Audio::cResourceCityMusic * erase(SP::Audio::cResourceCityMusic *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::Audio::cResourceCityMusic *);
    protected:
        void DoDestroyValues(SP::Audio::cResourceCityMusic *, SP::Audio::cResourceCityMusic *);
        void DoAssignValues(unsigned int, const SP::Audio::cResourceCityMusic *);
        void DoInsertValues(SP::Audio::cResourceCityMusic *, unsigned int, const SP::Audio::cResourceCityMusic *);
        void DoInsertValue(SP::Audio::cResourceCityMusic *, const SP::Audio::cResourceCityMusic *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_) == 0x10, "eastl::vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}

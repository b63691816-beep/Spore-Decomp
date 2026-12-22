#pragma once
namespace SP { namespace Audio { class cEventModifierPrimitive; }}
namespace SP { class SP_STL_Sound; }
#include "eastl/VectorBase_SP__Audio__cEventModifierPrimitive___SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0x5b5d0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Audio__cEventModifierPrimitive___SP__SP_STL_Sound_ : public eastl::VectorBase_SP__Audio__cEventModifierPrimitive___SP__SP_STL_Sound_
    {
    public:
        vector_SP__Audio__cEventModifierPrimitive___SP__SP_STL_Sound_(const eastl::vector_SP__Audio__cEventModifierPrimitive___SP__SP_STL_Sound_ *);
        vector_SP__Audio__cEventModifierPrimitive___SP__SP_STL_Sound_(unsigned int, SP::Audio::cEventModifierPrimitive * *, const SP::SP_STL_Sound *);
        vector_SP__Audio__cEventModifierPrimitive___SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        vector_SP__Audio__cEventModifierPrimitive___SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~vector_SP__Audio__cEventModifierPrimitive___SP__SP_STL_Sound_();
        void swap(eastl::vector_SP__Audio__cEventModifierPrimitive___SP__SP_STL_Sound_ *);
        void assign(unsigned int, SP::Audio::cEventModifierPrimitive * *);
        SP::Audio::cEventModifierPrimitive * * begin();
        SP::Audio::cEventModifierPrimitive * * begin() const;
        SP::Audio::cEventModifierPrimitive * * end();
        SP::Audio::cEventModifierPrimitive * * end() const;
        eastl::reverse_iterator<SP::Audio::cEventModifierPrimitive * const *> rbegin() const;
        eastl::reverse_iterator<SP::Audio::cEventModifierPrimitive * *> rbegin();
        eastl::reverse_iterator<SP::Audio::cEventModifierPrimitive * const *> rend() const;
        eastl::reverse_iterator<SP::Audio::cEventModifierPrimitive * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::Audio::cEventModifierPrimitive * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::Audio::cEventModifierPrimitive * * data();
        SP::Audio::cEventModifierPrimitive * * data() const;
        SP::Audio::cEventModifierPrimitive * * operator[](unsigned int);
        SP::Audio::cEventModifierPrimitive * * operator[](unsigned int) const;
        SP::Audio::cEventModifierPrimitive * * at(unsigned int);
        SP::Audio::cEventModifierPrimitive * * at(unsigned int) const;
        SP::Audio::cEventModifierPrimitive * * front();
        SP::Audio::cEventModifierPrimitive * * front() const;
        SP::Audio::cEventModifierPrimitive * * back();
        SP::Audio::cEventModifierPrimitive * * back() const;
        void push_back();
        void push_back(SP::Audio::cEventModifierPrimitive * *);
        void pop_back();
        void insert(SP::Audio::cEventModifierPrimitive * *, unsigned int, SP::Audio::cEventModifierPrimitive * *);
        SP::Audio::cEventModifierPrimitive * * insert(SP::Audio::cEventModifierPrimitive * *, SP::Audio::cEventModifierPrimitive * *);
        SP::Audio::cEventModifierPrimitive * * erase(SP::Audio::cEventModifierPrimitive * *, SP::Audio::cEventModifierPrimitive * *);
        SP::Audio::cEventModifierPrimitive * * erase(SP::Audio::cEventModifierPrimitive * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::Audio::cEventModifierPrimitive * *);
    protected:
        void DoDestroyValues(SP::Audio::cEventModifierPrimitive * *, SP::Audio::cEventModifierPrimitive * *);
        void DoAssignValues(unsigned int, SP::Audio::cEventModifierPrimitive * *);
        void DoInsertValues(SP::Audio::cEventModifierPrimitive * *, unsigned int, SP::Audio::cEventModifierPrimitive * *);
        void DoInsertValue(SP::Audio::cEventModifierPrimitive * *, SP::Audio::cEventModifierPrimitive * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Audio__cEventModifierPrimitive___SP__SP_STL_Sound_) == 0x10, "eastl::vector_SP__Audio__cEventModifierPrimitive___SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}

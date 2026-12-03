#pragma once
namespace SP { namespace Audio { class cAmbienceTag; }}
namespace SP { class SP_STL_Sound; }
#include "eastl/VectorBase_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0xbf26, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_ : public eastl::VectorBase_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_
    {
    public:
        vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_(const eastl::vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_ *);
        vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_(unsigned int, SP::Audio::cAmbienceTag * *, const SP::SP_STL_Sound *);
        vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_();
        void swap(eastl::vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_ *);
        void assign(unsigned int, SP::Audio::cAmbienceTag * *);
        SP::Audio::cAmbienceTag * * begin();
        SP::Audio::cAmbienceTag * * begin() const;
        SP::Audio::cAmbienceTag * * end();
        SP::Audio::cAmbienceTag * * end() const;
        eastl::reverse_iterator<SP::Audio::cAmbienceTag * const *> rbegin() const;
        eastl::reverse_iterator<SP::Audio::cAmbienceTag * *> rbegin();
        eastl::reverse_iterator<SP::Audio::cAmbienceTag * const *> rend() const;
        eastl::reverse_iterator<SP::Audio::cAmbienceTag * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::Audio::cAmbienceTag * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::Audio::cAmbienceTag * * data();
        SP::Audio::cAmbienceTag * * data() const;
        SP::Audio::cAmbienceTag * * operator[](unsigned int);
        SP::Audio::cAmbienceTag * * operator[](unsigned int) const;
        SP::Audio::cAmbienceTag * * at(unsigned int);
        SP::Audio::cAmbienceTag * * at(unsigned int) const;
        SP::Audio::cAmbienceTag * * front();
        SP::Audio::cAmbienceTag * * front() const;
        SP::Audio::cAmbienceTag * * back();
        SP::Audio::cAmbienceTag * * back() const;
        void push_back();
        void push_back(SP::Audio::cAmbienceTag * *);
        void pop_back();
        void insert(SP::Audio::cAmbienceTag * *, unsigned int, SP::Audio::cAmbienceTag * *);
        SP::Audio::cAmbienceTag * * insert(SP::Audio::cAmbienceTag * *, SP::Audio::cAmbienceTag * *);
        SP::Audio::cAmbienceTag * * erase(SP::Audio::cAmbienceTag * *, SP::Audio::cAmbienceTag * *);
        SP::Audio::cAmbienceTag * * erase(SP::Audio::cAmbienceTag * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::Audio::cAmbienceTag * *);
    protected:
        void DoDestroyValues(SP::Audio::cAmbienceTag * *, SP::Audio::cAmbienceTag * *);
        void DoAssignValues(unsigned int, SP::Audio::cAmbienceTag * *);
        void DoInsertValues(SP::Audio::cAmbienceTag * *, unsigned int, SP::Audio::cAmbienceTag * *);
        void DoInsertValue(SP::Audio::cAmbienceTag * *, SP::Audio::cAmbienceTag * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_) == 0x10, "eastl::vector_SP__Audio__cAmbienceTag___SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}

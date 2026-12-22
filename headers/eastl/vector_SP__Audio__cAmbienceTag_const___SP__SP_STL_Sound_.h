#pragma once
namespace SP { namespace Audio { class cAmbienceTag; }}
namespace SP { class SP_STL_Sound; }
#include "eastl/VectorBase_SP__Audio__cAmbienceTag_const___SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0x10eb3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__Audio__cAmbienceTag_const___SP__SP_STL_Sound_ : public eastl::VectorBase_SP__Audio__cAmbienceTag_const___SP__SP_STL_Sound_
    {
    public:
        vector_SP__Audio__cAmbienceTag_const___SP__SP_STL_Sound_(const eastl::vector_SP__Audio__cAmbienceTag_const___SP__SP_STL_Sound_ *);
        vector_SP__Audio__cAmbienceTag_const___SP__SP_STL_Sound_(unsigned int, const SP::Audio::cAmbienceTag * *, const SP::SP_STL_Sound *);
        vector_SP__Audio__cAmbienceTag_const___SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        vector_SP__Audio__cAmbienceTag_const___SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~vector_SP__Audio__cAmbienceTag_const___SP__SP_STL_Sound_();
        void swap(eastl::vector_SP__Audio__cAmbienceTag_const___SP__SP_STL_Sound_ *);
        void assign(unsigned int, const SP::Audio::cAmbienceTag * *);
        const SP::Audio::cAmbienceTag * * begin();
        const SP::Audio::cAmbienceTag * * end();
        eastl::reverse_iterator<SP::Audio::cAmbienceTag const * const *> rbegin() const;
        eastl::reverse_iterator<SP::Audio::cAmbienceTag const * *> rbegin();
        eastl::reverse_iterator<SP::Audio::cAmbienceTag const * const *> rend() const;
        eastl::reverse_iterator<SP::Audio::cAmbienceTag const * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::Audio::cAmbienceTag * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::Audio::cAmbienceTag * * data();
        const SP::Audio::cAmbienceTag * * operator[](unsigned int);
        const SP::Audio::cAmbienceTag * * at(unsigned int);
        const SP::Audio::cAmbienceTag * * front();
        const SP::Audio::cAmbienceTag * * back();
        void push_back();
        void push_back(const SP::Audio::cAmbienceTag * *);
        void pop_back();
        void insert(const SP::Audio::cAmbienceTag * *, unsigned int, const SP::Audio::cAmbienceTag * *);
        const SP::Audio::cAmbienceTag * * insert(const SP::Audio::cAmbienceTag * *, const SP::Audio::cAmbienceTag * *);
        const SP::Audio::cAmbienceTag * * erase(const SP::Audio::cAmbienceTag * *, const SP::Audio::cAmbienceTag * *);
        const SP::Audio::cAmbienceTag * * erase(const SP::Audio::cAmbienceTag * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::Audio::cAmbienceTag * *);
    protected:
        void DoDestroyValues(const SP::Audio::cAmbienceTag * *, const SP::Audio::cAmbienceTag * *);
        void DoAssignValues(unsigned int, const SP::Audio::cAmbienceTag * *);
        void DoInsertValues(const SP::Audio::cAmbienceTag * *, unsigned int, const SP::Audio::cAmbienceTag * *);
        void DoInsertValue(const SP::Audio::cAmbienceTag * *, const SP::Audio::cAmbienceTag * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__Audio__cAmbienceTag_const___SP__SP_STL_Sound_) == 0x10, "eastl::vector_SP__Audio__cAmbienceTag_const___SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}

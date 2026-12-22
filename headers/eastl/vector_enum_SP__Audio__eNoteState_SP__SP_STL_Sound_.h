#pragma once
#include "SP/Audio/eNoteState.h"
namespace SP { namespace Audio { enum eNoteState; }}
namespace SP { class SP_STL_Sound; }
#include "eastl/VectorBase_enum_SP__Audio__eNoteState_SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0x9435, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_enum_SP__Audio__eNoteState_SP__SP_STL_Sound_ : public eastl::VectorBase_enum_SP__Audio__eNoteState_SP__SP_STL_Sound_
    {
    public:
        vector_enum_SP__Audio__eNoteState_SP__SP_STL_Sound_(const eastl::vector_enum_SP__Audio__eNoteState_SP__SP_STL_Sound_ *);
        vector_enum_SP__Audio__eNoteState_SP__SP_STL_Sound_(unsigned int, const SP::Audio::eNoteState *, const SP::SP_STL_Sound *);
        vector_enum_SP__Audio__eNoteState_SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        vector_enum_SP__Audio__eNoteState_SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~vector_enum_SP__Audio__eNoteState_SP__SP_STL_Sound_();
        void swap(eastl::vector_enum_SP__Audio__eNoteState_SP__SP_STL_Sound_ *);
        void assign(unsigned int, const SP::Audio::eNoteState *);
        const SP::Audio::eNoteState * begin() const;
        SP::Audio::eNoteState * begin();
        const SP::Audio::eNoteState * end() const;
        SP::Audio::eNoteState * end();
        eastl::reverse_iterator<enum SP::Audio::eNoteState const *> rbegin() const;
        eastl::reverse_iterator<enum SP::Audio::eNoteState *> rbegin();
        eastl::reverse_iterator<enum SP::Audio::eNoteState const *> rend() const;
        eastl::reverse_iterator<enum SP::Audio::eNoteState *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::Audio::eNoteState *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::Audio::eNoteState * data() const;
        SP::Audio::eNoteState * data();
        const SP::Audio::eNoteState * operator[](unsigned int) const;
        SP::Audio::eNoteState * operator[](unsigned int);
        const SP::Audio::eNoteState * at(unsigned int) const;
        SP::Audio::eNoteState * at(unsigned int);
        const SP::Audio::eNoteState * front() const;
        SP::Audio::eNoteState * front();
        const SP::Audio::eNoteState * back() const;
        SP::Audio::eNoteState * back();
        void push_back();
        void push_back(const SP::Audio::eNoteState *);
        void pop_back();
        void insert(SP::Audio::eNoteState *, unsigned int, const SP::Audio::eNoteState *);
        SP::Audio::eNoteState * insert(SP::Audio::eNoteState *, const SP::Audio::eNoteState *);
        SP::Audio::eNoteState * erase(SP::Audio::eNoteState *, SP::Audio::eNoteState *);
        SP::Audio::eNoteState * erase(SP::Audio::eNoteState *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::Audio::eNoteState *);
    protected:
        void DoDestroyValues(SP::Audio::eNoteState *, SP::Audio::eNoteState *);
        void DoAssignValues(unsigned int, const SP::Audio::eNoteState *);
        void DoInsertValues(SP::Audio::eNoteState *, unsigned int, const SP::Audio::eNoteState *);
        void DoInsertValue(SP::Audio::eNoteState *, const SP::Audio::eNoteState *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_enum_SP__Audio__eNoteState_SP__SP_STL_Sound_) == 0x10, "eastl::vector_enum_SP__Audio__eNoteState_SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}

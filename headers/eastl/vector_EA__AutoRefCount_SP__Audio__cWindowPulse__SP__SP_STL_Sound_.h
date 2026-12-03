#pragma once
namespace EA { class AutoRefCount_SP__Audio__cWindowPulse_; }
namespace SP { class SP_STL_Sound; }
#include "EA/AutoRefCount_SP__Audio__cWindowPulse_.h"
#include "eastl/VectorBase_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0xf67f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_ : public eastl::VectorBase_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_
    {
    public:
        vector_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_(const eastl::vector_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_ *);
        vector_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_(unsigned int, const EA::AutoRefCount_SP__Audio__cWindowPulse_ *, const SP::SP_STL_Sound *);
        vector_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_(unsigned int, const SP::SP_STL_Sound *);
        vector_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_(const SP::SP_STL_Sound *);
        ~vector_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_();
        void swap(eastl::vector_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_ *);
        void assign(unsigned int, const EA::AutoRefCount_SP__Audio__cWindowPulse_ *);
        const EA::AutoRefCount_SP__Audio__cWindowPulse_ * begin() const;
        EA::AutoRefCount_SP__Audio__cWindowPulse_ * begin();
        const EA::AutoRefCount_SP__Audio__cWindowPulse_ * end() const;
        EA::AutoRefCount_SP__Audio__cWindowPulse_ * end();
        eastl::reverse_iterator<EA::AutoRefCount_SP__Audio__cWindowPulse_ const *> rbegin() const;
        eastl::reverse_iterator<EA::AutoRefCount_SP__Audio__cWindowPulse_ *> rbegin();
        eastl::reverse_iterator<EA::AutoRefCount_SP__Audio__cWindowPulse_ const *> rend() const;
        eastl::reverse_iterator<EA::AutoRefCount_SP__Audio__cWindowPulse_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_SP__Audio__cWindowPulse_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::AutoRefCount_SP__Audio__cWindowPulse_ * data() const;
        EA::AutoRefCount_SP__Audio__cWindowPulse_ * data();
        const EA::AutoRefCount_SP__Audio__cWindowPulse_ * operator[](unsigned int) const;
        EA::AutoRefCount_SP__Audio__cWindowPulse_ * operator[](unsigned int);
        const EA::AutoRefCount_SP__Audio__cWindowPulse_ * at(unsigned int) const;
        EA::AutoRefCount_SP__Audio__cWindowPulse_ * at(unsigned int);
        const EA::AutoRefCount_SP__Audio__cWindowPulse_ * front() const;
        EA::AutoRefCount_SP__Audio__cWindowPulse_ * front();
        const EA::AutoRefCount_SP__Audio__cWindowPulse_ * back() const;
        EA::AutoRefCount_SP__Audio__cWindowPulse_ * back();
        void push_back();
        void push_back(const EA::AutoRefCount_SP__Audio__cWindowPulse_ *);
        void pop_back();
        void insert(EA::AutoRefCount_SP__Audio__cWindowPulse_ *, unsigned int, const EA::AutoRefCount_SP__Audio__cWindowPulse_ *);
        EA::AutoRefCount_SP__Audio__cWindowPulse_ * insert(EA::AutoRefCount_SP__Audio__cWindowPulse_ *, const EA::AutoRefCount_SP__Audio__cWindowPulse_ *);
        EA::AutoRefCount_SP__Audio__cWindowPulse_ * erase(EA::AutoRefCount_SP__Audio__cWindowPulse_ *, EA::AutoRefCount_SP__Audio__cWindowPulse_ *);
        EA::AutoRefCount_SP__Audio__cWindowPulse_ * erase(EA::AutoRefCount_SP__Audio__cWindowPulse_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::AutoRefCount_SP__Audio__cWindowPulse_ *);
    protected:
        void DoDestroyValues(EA::AutoRefCount_SP__Audio__cWindowPulse_ *, EA::AutoRefCount_SP__Audio__cWindowPulse_ *);
        void DoAssignValues(unsigned int, const EA::AutoRefCount_SP__Audio__cWindowPulse_ *);
        void DoInsertValues(EA::AutoRefCount_SP__Audio__cWindowPulse_ *, unsigned int, const EA::AutoRefCount_SP__Audio__cWindowPulse_ *);
        void DoInsertValue(EA::AutoRefCount_SP__Audio__cWindowPulse_ *, const EA::AutoRefCount_SP__Audio__cWindowPulse_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_) == 0x10, "eastl::vector_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_ size mismatch vs pre-release PDB");
}

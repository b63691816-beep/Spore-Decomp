#pragma once
namespace EA { namespace Audio { class eastl_tag_audio; }}
namespace EA { class AutoRefCount_EA__ResourceMan__Record_; }
#include "EA/AutoRefCount_EA__ResourceMan__Record_.h"
#include "eastl/VectorBase_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_.h"
// Generated from App1.pdb TPI stream - type_index=0x9959, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_ : public eastl::VectorBase_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_
    {
    public:
        vector_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_(const eastl::vector_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_ *);
        vector_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_(unsigned int, const EA::AutoRefCount_EA__ResourceMan__Record_ *, const EA::Audio::eastl_tag_audio *);
        vector_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_(unsigned int, const EA::Audio::eastl_tag_audio *);
        vector_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_(const EA::Audio::eastl_tag_audio *);
        ~vector_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_();
        void swap(eastl::vector_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_ *);
        void assign(unsigned int, const EA::AutoRefCount_EA__ResourceMan__Record_ *);
        const EA::AutoRefCount_EA__ResourceMan__Record_ * begin() const;
        EA::AutoRefCount_EA__ResourceMan__Record_ * begin();
        const EA::AutoRefCount_EA__ResourceMan__Record_ * end() const;
        EA::AutoRefCount_EA__ResourceMan__Record_ * end();
        eastl::reverse_iterator<EA::AutoRefCount_EA__ResourceMan__Record_ const *> rbegin() const;
        eastl::reverse_iterator<EA::AutoRefCount_EA__ResourceMan__Record_ *> rbegin();
        eastl::reverse_iterator<EA::AutoRefCount_EA__ResourceMan__Record_ const *> rend() const;
        eastl::reverse_iterator<EA::AutoRefCount_EA__ResourceMan__Record_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_EA__ResourceMan__Record_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::AutoRefCount_EA__ResourceMan__Record_ * data() const;
        EA::AutoRefCount_EA__ResourceMan__Record_ * data();
        const EA::AutoRefCount_EA__ResourceMan__Record_ * operator[](unsigned int) const;
        EA::AutoRefCount_EA__ResourceMan__Record_ * operator[](unsigned int);
        const EA::AutoRefCount_EA__ResourceMan__Record_ * at(unsigned int) const;
        EA::AutoRefCount_EA__ResourceMan__Record_ * at(unsigned int);
        const EA::AutoRefCount_EA__ResourceMan__Record_ * front() const;
        EA::AutoRefCount_EA__ResourceMan__Record_ * front();
        const EA::AutoRefCount_EA__ResourceMan__Record_ * back() const;
        EA::AutoRefCount_EA__ResourceMan__Record_ * back();
        void push_back();
        void push_back(const EA::AutoRefCount_EA__ResourceMan__Record_ *);
        void pop_back();
        void insert(EA::AutoRefCount_EA__ResourceMan__Record_ *, unsigned int, const EA::AutoRefCount_EA__ResourceMan__Record_ *);
        EA::AutoRefCount_EA__ResourceMan__Record_ * insert(EA::AutoRefCount_EA__ResourceMan__Record_ *, const EA::AutoRefCount_EA__ResourceMan__Record_ *);
        EA::AutoRefCount_EA__ResourceMan__Record_ * erase(EA::AutoRefCount_EA__ResourceMan__Record_ *, EA::AutoRefCount_EA__ResourceMan__Record_ *);
        EA::AutoRefCount_EA__ResourceMan__Record_ * erase(EA::AutoRefCount_EA__ResourceMan__Record_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::AutoRefCount_EA__ResourceMan__Record_ *);
    protected:
        void DoDestroyValues(EA::AutoRefCount_EA__ResourceMan__Record_ *, EA::AutoRefCount_EA__ResourceMan__Record_ *);
        void DoAssignValues(unsigned int, const EA::AutoRefCount_EA__ResourceMan__Record_ *);
        void DoInsertValues(EA::AutoRefCount_EA__ResourceMan__Record_ *, unsigned int, const EA::AutoRefCount_EA__ResourceMan__Record_ *);
        void DoInsertValue(EA::AutoRefCount_EA__ResourceMan__Record_ *, const EA::AutoRefCount_EA__ResourceMan__Record_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_) == 0x10, "eastl::vector_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_ size mismatch vs pre-release PDB");
}

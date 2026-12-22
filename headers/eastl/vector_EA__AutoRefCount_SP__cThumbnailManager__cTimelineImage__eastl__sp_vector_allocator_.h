#pragma once
#include "EA/AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_.h"
#include "eastl/vector_SP__cRenderTargetRectID_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cThumbnailManager__cJobPostFilter__eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_.h"
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "SP/cShaderDataEditorShadows.h"
#include "SP/cILayer.h"
namespace EA { class AutoRefCount_SP__cThumbnailManager__cTimelineImage_; }
namespace eastl { class sp_vector_allocator; }
#include "EA/AutoRefCount_SP__cThumbnailManager__cTimelineImage_.h"
#include "eastl/VectorBase_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b51f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_
    {
    public:
        vector_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_(const eastl::vector_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_ *);
        vector_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_(unsigned int, const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *, const eastl::sp_vector_allocator *);
        vector_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *);
        const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * begin() const;
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * begin();
        const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * end() const;
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * end();
        eastl::reverse_iterator<EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ const *> rbegin() const;
        eastl::reverse_iterator<EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *> rbegin();
        eastl::reverse_iterator<EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ const *> rend() const;
        eastl::reverse_iterator<EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * data() const;
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * data();
        const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * operator[](unsigned int) const;
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * operator[](unsigned int);
        const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * at(unsigned int) const;
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * at(unsigned int);
        const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * front() const;
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * front();
        const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * back() const;
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * back();
        void push_back();
        void push_back(const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *);
        void pop_back();
        void insert(EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *, unsigned int, const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *);
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * insert(EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *, const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *);
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * erase(EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *, EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *);
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * erase(EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *);
    protected:
        void DoDestroyValues(EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *, EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *);
        void DoAssignValues(unsigned int, const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *);
        void DoInsertValues(EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *, unsigned int, const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *);
        void DoInsertValue(EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *, const EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

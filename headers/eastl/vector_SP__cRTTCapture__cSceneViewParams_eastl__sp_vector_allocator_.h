#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "SP/cILayer.h"
#include "SP/cRTTCapture_cSceneViewParams.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cRTTCapture__cSceneViewParams_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4566c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cRTTCapture__cSceneViewParams_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cRTTCapture__cSceneViewParams_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cRTTCapture__cSceneViewParams_eastl__sp_vector_allocator_(const eastl::vector_SP__cRTTCapture__cSceneViewParams_eastl__sp_vector_allocator_ *);
        vector_SP__cRTTCapture__cSceneViewParams_eastl__sp_vector_allocator_(unsigned int, const SP::cRTTCapture_cSceneViewParams *, const eastl::sp_vector_allocator *);
        vector_SP__cRTTCapture__cSceneViewParams_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cRTTCapture__cSceneViewParams_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cRTTCapture__cSceneViewParams_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cRTTCapture__cSceneViewParams_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cRTTCapture_cSceneViewParams *);
        const SP::cRTTCapture_cSceneViewParams * begin() const;
        SP::cRTTCapture_cSceneViewParams * begin();
        const SP::cRTTCapture_cSceneViewParams * end() const;
        SP::cRTTCapture_cSceneViewParams * end();
        eastl::reverse_iterator<SP::cRTTCapture_cSceneViewParams const *> rbegin() const;
        eastl::reverse_iterator<SP::cRTTCapture_cSceneViewParams *> rbegin();
        eastl::reverse_iterator<SP::cRTTCapture_cSceneViewParams const *> rend() const;
        eastl::reverse_iterator<SP::cRTTCapture_cSceneViewParams *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cRTTCapture_cSceneViewParams *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cRTTCapture_cSceneViewParams * data() const;
        SP::cRTTCapture_cSceneViewParams * data();
        const SP::cRTTCapture_cSceneViewParams * operator[](unsigned int) const;
        SP::cRTTCapture_cSceneViewParams * operator[](unsigned int);
        const SP::cRTTCapture_cSceneViewParams * at(unsigned int) const;
        SP::cRTTCapture_cSceneViewParams * at(unsigned int);
        const SP::cRTTCapture_cSceneViewParams * front() const;
        SP::cRTTCapture_cSceneViewParams * front();
        const SP::cRTTCapture_cSceneViewParams * back() const;
        SP::cRTTCapture_cSceneViewParams * back();
        void push_back();
        void push_back(const SP::cRTTCapture_cSceneViewParams *);
        void pop_back();
        void insert(SP::cRTTCapture_cSceneViewParams *, unsigned int, const SP::cRTTCapture_cSceneViewParams *);
        SP::cRTTCapture_cSceneViewParams * insert(SP::cRTTCapture_cSceneViewParams *, const SP::cRTTCapture_cSceneViewParams *);
        SP::cRTTCapture_cSceneViewParams * erase(SP::cRTTCapture_cSceneViewParams *, SP::cRTTCapture_cSceneViewParams *);
        SP::cRTTCapture_cSceneViewParams * erase(SP::cRTTCapture_cSceneViewParams *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cRTTCapture_cSceneViewParams *);
    protected:
        void DoDestroyValues(SP::cRTTCapture_cSceneViewParams *, SP::cRTTCapture_cSceneViewParams *);
        void DoAssignValues(unsigned int, const SP::cRTTCapture_cSceneViewParams *);
        void DoInsertValues(SP::cRTTCapture_cSceneViewParams *, unsigned int, const SP::cRTTCapture_cSceneViewParams *);
        void DoInsertValue(SP::cRTTCapture_cSceneViewParams *, const SP::cRTTCapture_cSceneViewParams *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cRTTCapture__cSceneViewParams_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cRTTCapture__cSceneViewParams_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

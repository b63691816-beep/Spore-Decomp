#pragma once
namespace eastl { class vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_; }
#include "eastl/ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Aud_1803d07e.h"
#include "eastl/ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic_const___S_ce18b84b.h"
#include "eastl/vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0x9398, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cResourceCityMusic;
    }
}

namespace eastl {
    class ring_buffer_SP__Audio__cResourceCityMusic_eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___
    {
    public:
        eastl::vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_ c;  // 0x0
    protected:
        SP::Audio::cResourceCityMusic * mBegin;  // 0x10
        SP::Audio::cResourceCityMusic * mEnd;  // 0x14
        unsigned int mSize;  // 0x18
    public:
        ring_buffer_SP__Audio__cResourceCityMusic_eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___(const eastl::ring_buffer_SP__Audio__cResourceCityMusic_eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ *);
        ring_buffer_SP__Audio__cResourceCityMusic_eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___(const eastl::vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_ *);
        ring_buffer_SP__Audio__cResourceCityMusic_eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___(unsigned int);
        void swap(eastl::ring_buffer_SP__Audio__cResourceCityMusic_eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ *);
        eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic_const___SP__Audio__cResourceCityMusic_const___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ begin() const;
        eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Audio__cResourceCityMusic___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ begin();
        eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic_const___SP__Audio__cResourceCityMusic_const___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ end() const;
        eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Audio__cResourceCityMusic___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ end();
        eastl::reverse_iterator<eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic_const___SP__Audio__cResourceCityMusic_const___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ > rbegin() const;
        eastl::reverse_iterator<eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Audio__cResourceCityMusic___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ > rbegin();
        eastl::reverse_iterator<eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic_const___SP__Audio__cResourceCityMusic_const___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ > rend() const;
        eastl::reverse_iterator<eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Audio__cResourceCityMusic___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ > rend();
        bool8 empty();
        bool8 full();
        unsigned int size();
        void resize(unsigned int);
        unsigned int capacity();
        void reserve(unsigned int);
        const SP::Audio::cResourceCityMusic * front() const;
        SP::Audio::cResourceCityMusic * front();
        const SP::Audio::cResourceCityMusic * back() const;
        SP::Audio::cResourceCityMusic * back();
        void push_back();
        void push_back(const SP::Audio::cResourceCityMusic *);
        void pop_back();
        void push_front();
        void push_front(const SP::Audio::cResourceCityMusic *);
        void pop_front();
        const SP::Audio::cResourceCityMusic * operator[](unsigned int) const;
        SP::Audio::cResourceCityMusic * operator[](unsigned int);
        void insert(eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Audio__cResourceCityMusic___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___, unsigned int, const SP::Audio::cResourceCityMusic *);
        eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Audio__cResourceCityMusic___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ insert(eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Audio__cResourceCityMusic___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___, const SP::Audio::cResourceCityMusic *);
        eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Audio__cResourceCityMusic___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ erase(eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Audio__cResourceCityMusic___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___, eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Audio__cResourceCityMusic___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___);
        eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Audio__cResourceCityMusic___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ erase(eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic___SP__Audio__cResourceCityMusic___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___);
        void clear();
        const eastl::vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_ * get_container() const;
        eastl::vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound_ * get_container();
        bool8 validate();
        int validate_iterator(eastl::ring_buffer_iterator_SP__Audio__cResourceCityMusic_SP__Audio__cResourceCityMusic_const___SP__Audio__cResourceCityMusic_const___eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___);
        ~ring_buffer_SP__Audio__cResourceCityMusic_eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ring_buffer_SP__Audio__cResourceCityMusic_eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___) == 0x1c, "eastl::ring_buffer_SP__Audio__cResourceCityMusic_eastl__vector_SP__Audio__cResourceCityMusic_SP__SP_STL_Sound___ size mismatch vs pre-release PDB");
}

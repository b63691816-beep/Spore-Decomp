#pragma once
namespace EA { namespace Audio { class Sound; }}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___.h"
// Generated from App1.pdb TPI stream - type_index=0xaabb, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__Audio__Sound_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__Audio__Sound_(const eastl::intrusive_list_EA__Audio__Sound_ *);
        intrusive_list_EA__Audio__Sound_();
        eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ begin();
        eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ > rend();
        const EA::Audio::Sound * front() const;
        EA::Audio::Sound * front();
        const EA::Audio::Sound * back() const;
        EA::Audio::Sound * back();
        void push_front(EA::Audio::Sound *);
        void push_back(EA::Audio::Sound *);
        bool8 contains(const EA::Audio::Sound *);
        eastl::intrusive_list_iterator<EA::Audio::Sound,EA::Audio::Sound const *,EA::Audio::Sound const &> locate(const EA::Audio::Sound *);
        eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ locate(EA::Audio::Sound *);
        eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ insert(eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___, EA::Audio::Sound *);
        eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ erase(eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___, eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___);
        eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___ erase(eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___);
        void swap(eastl::intrusive_list_EA__Audio__Sound_ *);
        static void remove(EA::Audio::Sound *);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___, eastl::intrusive_list_EA__Audio__Sound_ *, eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___, eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___, eastl::intrusive_list_EA__Audio__Sound_ *, eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___, eastl::intrusive_list_EA__Audio__Sound_ *);
        void splice(eastl::intrusive_list_iterator_EA__Audio__Sound_EA__Audio__Sound___EA__Audio__Sound___, EA::Audio::Sound *);
        void merge(eastl::intrusive_list_EA__Audio__Sound_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::Audio::Sound,EA::Audio::Sound const *,EA::Audio::Sound const &>);
        ~intrusive_list_EA__Audio__Sound_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__Audio__Sound_) == 0x8, "eastl::intrusive_list_EA__Audio__Sound_ size mismatch vs pre-release PDB");
}

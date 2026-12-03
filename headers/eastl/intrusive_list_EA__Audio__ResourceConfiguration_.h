#pragma once
namespace EA { namespace Audio { class ResourceConfiguration; }}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration__7197ada8.h"
// Generated from App1.pdb TPI stream - type_index=0x5a9ba, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__Audio__ResourceConfiguration_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__Audio__ResourceConfiguration_(const eastl::intrusive_list_EA__Audio__ResourceConfiguration_ *);
        intrusive_list_EA__Audio__ResourceConfiguration_();
        eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___ begin();
        eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___ > rend();
        const EA::Audio::ResourceConfiguration * front() const;
        EA::Audio::ResourceConfiguration * front();
        const EA::Audio::ResourceConfiguration * back() const;
        EA::Audio::ResourceConfiguration * back();
        void push_front(EA::Audio::ResourceConfiguration *);
        void push_back(EA::Audio::ResourceConfiguration *);
        bool8 contains(const EA::Audio::ResourceConfiguration *);
        eastl::intrusive_list_iterator<EA::Audio::ResourceConfiguration,EA::Audio::ResourceConfiguration const *,EA::Audio::ResourceConfiguration const &> locate(const EA::Audio::ResourceConfiguration *);
        eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___ locate(EA::Audio::ResourceConfiguration *);
        eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___ insert(eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___, EA::Audio::ResourceConfiguration *);
        eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___ erase(eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___, eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___);
        eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___ erase(eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___);
        void swap(eastl::intrusive_list_EA__Audio__ResourceConfiguration_ *);
        static void remove(EA::Audio::ResourceConfiguration *);
        void splice(eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___, eastl::intrusive_list_EA__Audio__ResourceConfiguration_ *, eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___, eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___);
        void splice(eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___, eastl::intrusive_list_EA__Audio__ResourceConfiguration_ *, eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___);
        void splice(eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___, eastl::intrusive_list_EA__Audio__ResourceConfiguration_ *);
        void splice(eastl::intrusive_list_iterator_EA__Audio__ResourceConfiguration_EA__Audio__ResourceConfiguration___EA__Audio__ResourceConfiguration___, EA::Audio::ResourceConfiguration *);
        void merge(eastl::intrusive_list_EA__Audio__ResourceConfiguration_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::Audio::ResourceConfiguration,EA::Audio::ResourceConfiguration const *,EA::Audio::ResourceConfiguration const &>);
        ~intrusive_list_EA__Audio__ResourceConfiguration_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__Audio__ResourceConfiguration_) == 0x8, "eastl::intrusive_list_EA__Audio__ResourceConfiguration_ size mismatch vs pre-release PDB");
}

#pragma once
namespace EA { namespace StringMan { class StringTable; }}
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__String_24a07212.h"
#include "eastl/intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable_const___EA___0c43516a.h"
// Generated from App1.pdb TPI stream - type_index=0x16476, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__StringMan__StringTable_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__StringMan__StringTable_(const eastl::intrusive_list_EA__StringMan__StringTable_ *);
        intrusive_list_EA__StringMan__StringTable_();
        eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable_const___EA__StringMan__StringTable_const___ begin() const;
        eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___ begin();
        eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable_const___EA__StringMan__StringTable_const___ end() const;
        eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable_const___EA__StringMan__StringTable_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable_const___EA__StringMan__StringTable_const___ > rend() const;
        eastl::reverse_iterator<eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___ > rend();
        const EA::StringMan::StringTable * front() const;
        EA::StringMan::StringTable * front();
        const EA::StringMan::StringTable * back() const;
        EA::StringMan::StringTable * back();
        void push_front(EA::StringMan::StringTable *);
        void push_back(EA::StringMan::StringTable *);
        bool8 contains(const EA::StringMan::StringTable *);
        eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable_const___EA__StringMan__StringTable_const___ locate(const EA::StringMan::StringTable *);
        eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___ locate(EA::StringMan::StringTable *);
        eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___ insert(eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___, EA::StringMan::StringTable *);
        eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___ erase(eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___, eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___);
        eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___ erase(eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___);
        void swap(eastl::intrusive_list_EA__StringMan__StringTable_ *);
        static void remove(EA::StringMan::StringTable *);
        void splice(eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___, eastl::intrusive_list_EA__StringMan__StringTable_ *, eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___, eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___);
        void splice(eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___, eastl::intrusive_list_EA__StringMan__StringTable_ *, eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___);
        void splice(eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___, eastl::intrusive_list_EA__StringMan__StringTable_ *);
        void splice(eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable___EA__StringMan__StringTable___, EA::StringMan::StringTable *);
        void merge(eastl::intrusive_list_EA__StringMan__StringTable_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator_EA__StringMan__StringTable_EA__StringMan__StringTable_const___EA__StringMan__StringTable_const___);
        ~intrusive_list_EA__StringMan__StringTable_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__StringMan__StringTable_) == 0x8, "eastl::intrusive_list_EA__StringMan__StringTable_ size mismatch vs pre-release PDB");
}

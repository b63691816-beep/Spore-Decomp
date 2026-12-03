#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/Text/Typesetter.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/UTFWinControls/ConsoleWindow_Line.h"
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__Consol_f3367dea.h"
#include "eastl/reverse_iterator_eastl__intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA_c41c1485.h"
// Generated from App1.pdb TPI stream - type_index=0x1702e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_EA__UTFWinControls__ConsoleWindow__Line_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_EA__UTFWinControls__ConsoleWindow__Line_(const eastl::intrusive_list_EA__UTFWinControls__ConsoleWindow__Line_ *);
        intrusive_list_EA__UTFWinControls__ConsoleWindow__Line_();
        eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___ begin();
        eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___ end();
        eastl::reverse_iterator_eastl__intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line_____ rbegin();
        eastl::reverse_iterator_eastl__intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line_____ rend();
        const EA::UTFWinControls::ConsoleWindow_Line * front() const;
        EA::UTFWinControls::ConsoleWindow_Line * front();
        const EA::UTFWinControls::ConsoleWindow_Line * back() const;
        EA::UTFWinControls::ConsoleWindow_Line * back();
        void push_front(EA::UTFWinControls::ConsoleWindow_Line *);
        void push_back(EA::UTFWinControls::ConsoleWindow_Line *);
        bool8 contains(const EA::UTFWinControls::ConsoleWindow_Line *);
        eastl::intrusive_list_iterator<EA::UTFWinControls::ConsoleWindow_Line,EA::UTFWinControls::ConsoleWindow_Line const *,EA::UTFWinControls::ConsoleWindow_Line const &> locate(const EA::UTFWinControls::ConsoleWindow_Line *);
        eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___ locate(EA::UTFWinControls::ConsoleWindow_Line *);
        eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___ insert(eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___, EA::UTFWinControls::ConsoleWindow_Line *);
        eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___ erase(eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___, eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___);
        eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___ erase(eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___);
        void swap(eastl::intrusive_list_EA__UTFWinControls__ConsoleWindow__Line_ *);
        static void remove(EA::UTFWinControls::ConsoleWindow_Line *);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___, eastl::intrusive_list_EA__UTFWinControls__ConsoleWindow__Line_ *, eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___, eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___, eastl::intrusive_list_EA__UTFWinControls__ConsoleWindow__Line_ *, eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___, eastl::intrusive_list_EA__UTFWinControls__ConsoleWindow__Line_ *);
        void splice(eastl::intrusive_list_iterator_EA__UTFWinControls__ConsoleWindow__Line_EA__UTFWinControls__ConsoleWindow__Line___EA__UTFWinControls__ConsoleWindow__Line___, EA::UTFWinControls::ConsoleWindow_Line *);
        void merge(eastl::intrusive_list_EA__UTFWinControls__ConsoleWindow__Line_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator<EA::UTFWinControls::ConsoleWindow_Line,EA::UTFWinControls::ConsoleWindow_Line const *,EA::UTFWinControls::ConsoleWindow_Line const &>);
        ~intrusive_list_EA__UTFWinControls__ConsoleWindow__Line_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_EA__UTFWinControls__ConsoleWindow__Line_) == 0x8, "eastl::intrusive_list_EA__UTFWinControls__ConsoleWindow__Line_ size mismatch vs pre-release PDB");
}

#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
namespace eastl { class allocator; }
namespace eastl { class less_EA__UTFWin__IWindow___; }
namespace eastl { class pair_EA__UTFWin__IWindow___int_; }
#include "eastl/less_EA__UTFWin__IWindow___.h"
#include "eastl/map_value_compare_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___int__eastl__less_9a565d67.h"
#include "eastl/pair_EA__UTFWin__IWindow___int_.h"
#include "eastl/pair_eastl__pair_EA__UTFWin__IWindow___int____bool_.h"
#include "eastl/pair_eastl__pair_EA__UTFWin__IWindow___int____eastl__pair_EA__UTFWin__IWindow___int____.h"
#include "eastl/vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4da0a, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_EA__UTFWin__IWindow___int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator___ : public eastl::vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator_
    {
    protected:
        eastl::map_value_compare_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___int__eastl__less_EA__UTFWin__IWindow_____ mCompare;  // 0x10
    public:
        vector_map_EA__UTFWin__IWindow___int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator___(const eastl::vector_map_EA__UTFWin__IWindow___int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator___ *);
        vector_map_EA__UTFWin__IWindow___int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator___(const eastl::less_EA__UTFWin__IWindow___ *, const eastl::allocator *);
        vector_map_EA__UTFWin__IWindow___int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator___(const eastl::allocator *);
        vector_map_EA__UTFWin__IWindow___int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator___();
        void swap(eastl::vector_map_EA__UTFWin__IWindow___int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator___ *);
        eastl::less_EA__UTFWin__IWindow___ key_comp();
        eastl::map_value_compare_EA__UTFWin__IWindow___eastl__pair_EA__UTFWin__IWindow___int__eastl__less_EA__UTFWin__IWindow_____ value_comp();
        eastl::pair_EA__UTFWin__IWindow___int_ * insert(eastl::pair_EA__UTFWin__IWindow___int_ *, const eastl::pair_EA__UTFWin__IWindow___int_ *);
        eastl::pair_eastl__pair_EA__UTFWin__IWindow___int____bool_ insert(const eastl::pair_EA__UTFWin__IWindow___int_ *);
        unsigned int erase(EA::UTFWin::IWindow * *);
        eastl::pair_EA__UTFWin__IWindow___int_ * erase(eastl::pair_EA__UTFWin__IWindow___int_ *, eastl::pair_EA__UTFWin__IWindow___int_ *);
        eastl::pair_EA__UTFWin__IWindow___int_ * erase(eastl::pair_EA__UTFWin__IWindow___int_ *);
        const eastl::pair_EA__UTFWin__IWindow___int_ * find(EA::UTFWin::IWindow * *) const;
        eastl::pair_EA__UTFWin__IWindow___int_ * find(EA::UTFWin::IWindow * *);
        unsigned int count(EA::UTFWin::IWindow * *);
        const eastl::pair_EA__UTFWin__IWindow___int_ * lower_bound(EA::UTFWin::IWindow * *) const;
        eastl::pair_EA__UTFWin__IWindow___int_ * lower_bound(EA::UTFWin::IWindow * *);
        const eastl::pair_EA__UTFWin__IWindow___int_ * upper_bound(EA::UTFWin::IWindow * *) const;
        eastl::pair_EA__UTFWin__IWindow___int_ * upper_bound(EA::UTFWin::IWindow * *);
        eastl::pair<eastl::pair_EA__UTFWin__IWindow___int_ const *,eastl::pair_EA__UTFWin__IWindow___int_ const *> equal_range(EA::UTFWin::IWindow * *) const;
        eastl::pair_eastl__pair_EA__UTFWin__IWindow___int____eastl__pair_EA__UTFWin__IWindow___int____ equal_range(EA::UTFWin::IWindow * *);
        int * operator[](EA::UTFWin::IWindow * *);
        ~vector_map_EA__UTFWin__IWindow___int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_EA__UTFWin__IWindow___int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator___) == 0x14, "eastl::vector_map_EA__UTFWin__IWindow___int_eastl__less_EA__UTFWin__IWindow____eastl__allocator_eastl__vector_eastl__pair_EA__UTFWin__IWindow___int__eastl__allocator___ size mismatch vs pre-release PDB");
}

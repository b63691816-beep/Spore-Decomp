#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
#include "eastl/intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__int_601d1802.h"
// Generated from App1.pdb TPI stream - type_index=0x1f37, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class WindowIterator
        {
        public:
            WindowIterator(const EA::UTFWin::WindowIterator *);
            WindowIterator(eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___);
            WindowIterator();
            EA::UTFWin::IWindow * operator*();
            bool8 operator==(const EA::UTFWin::WindowIterator *);
            bool8 operator!=(const EA::UTFWin::WindowIterator *);
            EA::UTFWin::WindowIterator operator++(int);
            EA::UTFWin::WindowIterator * operator++();
            EA::UTFWin::WindowIterator operator--(int);
            EA::UTFWin::WindowIterator * operator--();
        protected:
            eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ mIterator;  // 0x0
        };

        static_assert(sizeof(WindowIterator) == 0x4, "EA::UTFWin::WindowIterator size mismatch vs pre-release PDB");
    }
}

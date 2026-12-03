#pragma once
#include "EA/UTFWinControls/WinTextEdit_Paragraph.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UTFWinControls__WinTextEdit__Paragraph_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x276e7, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UTFWinControls__WinTextEdit__Paragraph_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UTFWinControls__WinTextEdit__Paragraph_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UTFWinControls__WinTextEdit__Paragraph_eastl__sp_vector_allocator_(const eastl::vector_EA__UTFWinControls__WinTextEdit__Paragraph_eastl__sp_vector_allocator_ *);
        vector_EA__UTFWinControls__WinTextEdit__Paragraph_eastl__sp_vector_allocator_(unsigned int, const EA::UTFWinControls::WinTextEdit_Paragraph *, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__WinTextEdit__Paragraph_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UTFWinControls__WinTextEdit__Paragraph_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UTFWinControls__WinTextEdit__Paragraph_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UTFWinControls__WinTextEdit__Paragraph_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::UTFWinControls::WinTextEdit_Paragraph *);
        const EA::UTFWinControls::WinTextEdit_Paragraph * begin() const;
        EA::UTFWinControls::WinTextEdit_Paragraph * begin();
        const EA::UTFWinControls::WinTextEdit_Paragraph * end() const;
        EA::UTFWinControls::WinTextEdit_Paragraph * end();
        eastl::reverse_iterator<EA::UTFWinControls::WinTextEdit_Paragraph const *> rbegin() const;
        eastl::reverse_iterator<EA::UTFWinControls::WinTextEdit_Paragraph *> rbegin();
        eastl::reverse_iterator<EA::UTFWinControls::WinTextEdit_Paragraph const *> rend() const;
        eastl::reverse_iterator<EA::UTFWinControls::WinTextEdit_Paragraph *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::UTFWinControls::WinTextEdit_Paragraph *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::UTFWinControls::WinTextEdit_Paragraph * data() const;
        EA::UTFWinControls::WinTextEdit_Paragraph * data();
        const EA::UTFWinControls::WinTextEdit_Paragraph * operator[](unsigned int) const;
        EA::UTFWinControls::WinTextEdit_Paragraph * operator[](unsigned int);
        const EA::UTFWinControls::WinTextEdit_Paragraph * at(unsigned int) const;
        EA::UTFWinControls::WinTextEdit_Paragraph * at(unsigned int);
        const EA::UTFWinControls::WinTextEdit_Paragraph * front() const;
        EA::UTFWinControls::WinTextEdit_Paragraph * front();
        const EA::UTFWinControls::WinTextEdit_Paragraph * back() const;
        EA::UTFWinControls::WinTextEdit_Paragraph * back();
        void push_back();
        void push_back(const EA::UTFWinControls::WinTextEdit_Paragraph *);
        void pop_back();
        void insert(EA::UTFWinControls::WinTextEdit_Paragraph *, unsigned int, const EA::UTFWinControls::WinTextEdit_Paragraph *);
        EA::UTFWinControls::WinTextEdit_Paragraph * insert(EA::UTFWinControls::WinTextEdit_Paragraph *, const EA::UTFWinControls::WinTextEdit_Paragraph *);
        EA::UTFWinControls::WinTextEdit_Paragraph * erase(EA::UTFWinControls::WinTextEdit_Paragraph *, EA::UTFWinControls::WinTextEdit_Paragraph *);
        EA::UTFWinControls::WinTextEdit_Paragraph * erase(EA::UTFWinControls::WinTextEdit_Paragraph *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::UTFWinControls::WinTextEdit_Paragraph *);
    protected:
        void DoDestroyValues(EA::UTFWinControls::WinTextEdit_Paragraph *, EA::UTFWinControls::WinTextEdit_Paragraph *);
        void DoAssignValues(unsigned int, const EA::UTFWinControls::WinTextEdit_Paragraph *);
        void DoInsertValues(EA::UTFWinControls::WinTextEdit_Paragraph *, unsigned int, const EA::UTFWinControls::WinTextEdit_Paragraph *);
        void DoInsertValue(EA::UTFWinControls::WinTextEdit_Paragraph *, const EA::UTFWinControls::WinTextEdit_Paragraph *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UTFWinControls__WinTextEdit__Paragraph_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UTFWinControls__WinTextEdit__Paragraph_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

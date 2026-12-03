#pragma once
#include "EA/UnitTest/TestSuite_TestInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_.h"
#include "eastl/reverse_iterator_EA__UnitTest__TestSuite__TestInfo___.h"
// Generated from App1.pdb TPI stream - type_index=0x426d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_(const eastl::vector_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_ *);
        vector_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_(unsigned int, const EA::UnitTest::TestSuite_TestInfo *, const eastl::sp_vector_allocator *);
        vector_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::UnitTest::TestSuite_TestInfo *);
        const EA::UnitTest::TestSuite_TestInfo * begin() const;
        EA::UnitTest::TestSuite_TestInfo * begin();
        const EA::UnitTest::TestSuite_TestInfo * end() const;
        EA::UnitTest::TestSuite_TestInfo * end();
        eastl::reverse_iterator<EA::UnitTest::TestSuite_TestInfo const *> rbegin() const;
        eastl::reverse_iterator_EA__UnitTest__TestSuite__TestInfo___ rbegin();
        eastl::reverse_iterator<EA::UnitTest::TestSuite_TestInfo const *> rend() const;
        eastl::reverse_iterator_EA__UnitTest__TestSuite__TestInfo___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::UnitTest::TestSuite_TestInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::UnitTest::TestSuite_TestInfo * data() const;
        EA::UnitTest::TestSuite_TestInfo * data();
        const EA::UnitTest::TestSuite_TestInfo * operator[](unsigned int) const;
        EA::UnitTest::TestSuite_TestInfo * operator[](unsigned int);
        const EA::UnitTest::TestSuite_TestInfo * at(unsigned int) const;
        EA::UnitTest::TestSuite_TestInfo * at(unsigned int);
        const EA::UnitTest::TestSuite_TestInfo * front() const;
        EA::UnitTest::TestSuite_TestInfo * front();
        const EA::UnitTest::TestSuite_TestInfo * back() const;
        EA::UnitTest::TestSuite_TestInfo * back();
        void push_back();
        void push_back(const EA::UnitTest::TestSuite_TestInfo *);
        void pop_back();
        void insert(EA::UnitTest::TestSuite_TestInfo *, unsigned int, const EA::UnitTest::TestSuite_TestInfo *);
        EA::UnitTest::TestSuite_TestInfo * insert(EA::UnitTest::TestSuite_TestInfo *, const EA::UnitTest::TestSuite_TestInfo *);
        EA::UnitTest::TestSuite_TestInfo * erase(EA::UnitTest::TestSuite_TestInfo *, EA::UnitTest::TestSuite_TestInfo *);
        EA::UnitTest::TestSuite_TestInfo * erase(EA::UnitTest::TestSuite_TestInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::UnitTest::TestSuite_TestInfo *);
    protected:
        void DoDestroyValues(EA::UnitTest::TestSuite_TestInfo *, EA::UnitTest::TestSuite_TestInfo *);
        void DoAssignValues(unsigned int, const EA::UnitTest::TestSuite_TestInfo *);
        void DoInsertValues(EA::UnitTest::TestSuite_TestInfo *, unsigned int, const EA::UnitTest::TestSuite_TestInfo *);
        void DoInsertValue(EA::UnitTest::TestSuite_TestInfo *, const EA::UnitTest::TestSuite_TestInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__UnitTest__TestSuite__TestInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}

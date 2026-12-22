// Методы, объявленные в заголовке, но не найденные в decompile ни с какой arity.
// TODO ниже нужно дописать вручную по смыслу класса.

SP::cSPPlayerInventory::cSPPlayerInventory()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: private: cSPPlayerInventory();
}

SP::cSPPlayerInventory::cSPPlayerInventory(const SP::cSPPlayerInventory *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header:  cSPPlayerInventory(const SP::cSPPlayerInventory *);
}

int SP::cSPPlayerInventory::GetFieldValues(eastl::vector<SP::cField,eastl::sp_vector_allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: virtualint GetFieldValues(eastl::vector<SP::cField,eastl::sp_vector_allocator> *);
}

bool8 SP::cSPPlayerInventory::Write(SP::cIObjectDatabaseOStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: virtualbool8 Write(SP::cIObjectDatabaseOStream *);
}

bool8 SP::cSPPlayerInventory::Read(SP::cIObjectDatabaseIStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: virtualbool8 Read(SP::cIObjectDatabaseIStream *);
}

EA::COM::ClassId SP::cSPPlayerInventory::GetClassId()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: virtualEA::COM::ClassId GetClassId();
}

SP::cSPPlayerInventory::~cSPPlayerInventory()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: virtual ~cSPPlayerInventory();
}

void * SP::cSPPlayerInventory::AsInterface(EA::COM::InterfaceId)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: virtualvoid * AsInterface(EA::COM::InterfaceId);
}

bool8 SP::cSPPlayerInventory::AddToInventory(SP::cSPSpaceInventoryItem *, SP::cSPSpaceInventoryItem *, bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: virtualbool8 AddToInventory(SP::cSPSpaceInventoryItem *, SP::cSPSpaceInventoryItem *, bool8);
}

bool8 SP::cSPPlayerInventory::RemoveFromInventory(SP::cSPSpaceInventoryItem *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: virtualbool8 RemoveFromInventory(SP::cSPSpaceInventoryItem *);
}

bool8 SP::cSPPlayerInventory::TakeFromInventory(unsigned int, EA::AutoRefCount<SP::cSPSpaceInventoryItem> *, int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: virtualbool8 TakeFromInventory(unsigned int, EA::AutoRefCount<SP::cSPSpaceInventoryItem> *, int);
}

void SP::cSPPlayerInventory::Init()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: virtualvoid Init();
}

bool8 SP::cSPPlayerInventory::UnlockTool(const EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: bool8 UnlockTool(const EA::ResourceMan::Key *);
}

const eastl::vector<EA::AutoRefCount<SP::cSPSpaceInventoryItem>,eastl::sp_vector_allocator> * SP::cSPPlayerInventory::GetEnabledTools()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: const eastl::vector<EA::AutoRefCount<SP::cSPSpaceInventoryItem>,eastl::sp_vector_allocator> * GetEnabledTools();
}

const eastl::vector<EA::AutoRefCount<SP::cSPSpaceInventoryItem>,eastl::sp_vector_allocator> * SP::cSPPlayerInventory::GetUnlockableTools()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: const eastl::vector<EA::AutoRefCount<SP::cSPSpaceInventoryItem>,eastl::sp_vector_allocator> * GetUnlockableTools();
}

const void SP::cSPPlayerInventory::UseToolSet(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: const void UseToolSet(unsigned int);
}

void SP::cSPPlayerInventory::UnlockMeaningOfLifeRewards()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: void UnlockMeaningOfLifeRewards();
}

void SP::cSPPlayerInventory::AddToUnlockableTools(SP::cSPSpaceInventoryItem *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: void AddToUnlockableTools(SP::cSPSpaceInventoryItem *);
}

EA::ResourceMan::Key SP::cSPPlayerInventory::GetActiveToolID()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: virtualEA::ResourceMan::Key GetActiveToolID();
}

SP::cSPSpaceToolData * SP::cSPPlayerInventory::GetActiveTool()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: SP::cSPSpaceToolData * GetActiveTool();
}

void SP::cSPPlayerInventory::SetActiveTool(const EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: virtualvoid SetActiveTool(const EA::ResourceMan::Key *);
}

void SP::cSPPlayerInventory::SetDefaultToolForType(SP::cSPSpaceToolData::eToolType, const EA::ResourceMan::Key *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: void SetDefaultToolForType(SP::cSPSpaceToolData::eToolType, const EA::ResourceMan::Key *);
}

EA::ResourceMan::Key SP::cSPPlayerInventory::GetDefaultToolForType(SP::cSPSpaceToolData::eToolType)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: EA::ResourceMan::Key GetDefaultToolForType(SP::cSPSpaceToolData::eToolType);
}

void SP::cSPPlayerInventory::EnableStartingTools()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: void EnableStartingTools();
}

bool8 SP::cSPPlayerInventory::HasAnyInterstellarDrives()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: bool8 HasAnyInterstellarDrives();
}

private:
        void SP::cSPPlayerInventory::LoadToolData()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: private:
        void LoadToolData();
}

public:
        void SP::cSPPlayerInventory::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: public:
        void __local_vftable_ctor_closure();
}

void * SP::cSPPlayerInventory::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cSPPlayerInventory header: virtualvoid * __vecDelDtor(unsigned int);
}

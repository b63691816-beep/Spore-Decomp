// === ВРУЧНУЮ ПРОВЕРЕНО (verified/) - приоритет над авто-сгенерированным ===
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cSPSpaceToolData; }

namespace SP {

cSPSpaceToolData* cSPPlayerInventory::GetToolFromToolID(const EA::ResourceMan::Key *toolID)
{
    // TODO: misattributed - тело делало case-insensitive побайтовое сравнение
    // строк (tolower-цикл), а не поиск инструмента по Key. Похоже на
    // strcasecmp-подобный helper.
    return nullptr;
}

} // namespace SP

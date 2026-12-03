// === ВРУЧНУЮ ПРОВЕРЕНО (verified/) - приоритет над авто-сгенерированным ===
namespace SP {

void cGameModeManager::ShutdownGonzagoSubsystem()
{
    // Не поймано авто-детекторами, но семантика подозрительна: тело строит
    // цепочку указателей (похоже на ИНИЦИАЛИЗАЦИЮ embedded-подобъекта), а не
    // на очистку/shutdown. TODO: сверить с реальным смыслом метода.
}

cPropertyList* cGameModeManager::GetGameTuning(eGameMode mode) const
{
    // TODO: отклонено auto_stub.py - KNOWN_COLLISION_CALL (cMeshSimplifier::Simplify)
    return nullptr;
}

unsigned int StateIDFromGameMode(eGameMode from, eGameMode to)
{
    // TODO: отклонено auto_stub.py - RETURN_MISMATCH
    return 0;
}

} // namespace SP

bool __cdecl write_requires_double_translation_nolock(int FileHandle)
{
  int v1; // edi
  int v2; // esi
  bool result; // al
  DWORD Mode; // [esp+8h] [ebp-4h] BYREF

  result = _isatty(FileHandle) != 0
        && (v1 = FileHandle >> 6,
            v2 = 56 * (FileHandle & 0x3F),
            *((char *)&(*(&__pioinfo + (FileHandle >> 6)))[1].LockSemaphore + v2) < 0)
        && (*(_DWORD *)(*(_DWORD *)(__acrt_getptd() + 76) + 168) != 0
         || *((_BYTE *)&(*(&__pioinfo + v1))[1].LockSemaphore + v2 + 1) != 0)
        && GetConsoleMode(*(HANDLE *)((char *)&(*(&__pioinfo + v1))[1].DebugInfo + v2), &Mode);
  return result;
}

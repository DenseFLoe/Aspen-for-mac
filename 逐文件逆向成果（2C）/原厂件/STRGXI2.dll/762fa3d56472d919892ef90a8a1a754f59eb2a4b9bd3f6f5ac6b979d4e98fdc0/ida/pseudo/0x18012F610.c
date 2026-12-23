__int64 __fastcall sub_18012F610(__int64 a1, char *a2, char *a3)
{
  memset(a2, 0, 0x108u);
  memset(a3, 0, 0x80u);
  *(_DWORD *)a2 = *(_DWORD *)a1;
  *((_DWORD *)a2 + 1) = *(_DWORD *)(a1 + 4);
  strncpy(a2 + 8, (const char *)(a1 + 8), 0xFFu);
  strncpy(a3, (const char *)(a1 + 268), 0x3Fu);
  strncpy(a3 + 64, (const char *)(a1 + 332), 0x3Fu);
  return 0;
}

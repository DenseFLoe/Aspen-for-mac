__int64 __fastcall sub_18011E5A0(__int64 a1, char *a2, char *a3)
{
  memset(a2, 0, 0x3Cu);
  memset(a3, 0, 0x80u);
  *(_DWORD *)a2 = *(_DWORD *)a1;
  strncpy(a2 + 4, (const char *)(a1 + 4), 0x17u);
  *((_DWORD *)a2 + 7) = *(_DWORD *)(a1 + 28);
  *((_DWORD *)a2 + 8) = *(_DWORD *)(a1 + 32);
  strncpy(a2 + 36, (const char *)(a1 + 36), 0x17u);
  *(_DWORD *)(a1 + 60) = 1;
  strncpy(a3, (const char *)(a1 + 64), 0x3Fu);
  strncpy(a3 + 64, (const char *)(a1 + 128), 0x3Fu);
  return 0;
}

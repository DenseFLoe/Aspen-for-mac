__int64 __fastcall sub_180121A20(__int64 a1, __int64 a2, char *a3)
{
  *(_QWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  memset(a3, 0, 0x80u);
  *(_DWORD *)a2 = *(_DWORD *)a1;
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 40);
  *(_DWORD *)(a2 + 28) = *(_DWORD *)(a1 + 44);
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a1 + 32);
  strncpy(a3, (const char *)(a1 + 52), 0x3Fu);
  strncpy(a3 + 64, (const char *)(a1 + 116), 0x3Fu);
  return 0;
}

__int64 __fastcall sub_1800B82C0(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  memset((void *)a3, 0, 0x12Cu);
  *(_DWORD *)a2 = *(_DWORD *)a1;
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 4);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a2 + 16) = *(_WORD *)(a1 + 16);
  strncpy((char *)a3, (const char *)(a1 + 24), 0x3Fu);
  strncpy((char *)(a3 + 64), (const char *)(a1 + 88), 0x3Fu);
  strncpy((char *)(a3 + 136), (const char *)(a1 + 160), 0x63u);
  strncpy((char *)(a3 + 236), (const char *)(a1 + 260), 0x3Fu);
  *(_DWORD *)(a3 + 128) = *(_DWORD *)(a1 + 152);
  *(_DWORD *)(a3 + 132) = *(_DWORD *)(a1 + 156);
  return 0;
}

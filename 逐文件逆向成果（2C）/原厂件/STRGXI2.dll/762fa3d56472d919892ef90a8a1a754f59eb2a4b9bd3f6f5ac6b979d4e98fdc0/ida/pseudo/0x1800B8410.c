__int64 __fastcall sub_1800B8410(__int64 a1, __int64 a2, char *a3)
{
  memset(a3, 0, 0x144u);
  *(_DWORD *)a3 = *(_DWORD *)a1;
  *((_DWORD *)a3 + 1) = *(_DWORD *)(a1 + 4);
  *((_QWORD *)a3 + 1) = *(_QWORD *)(a1 + 8);
  *((_WORD *)a3 + 8) = *(_WORD *)(a1 + 16);
  if ( a2 != 0 )
  {
    *((_DWORD *)a3 + 5) = 1;
    strncpy(a3 + 24, (const char *)a2, 0x3Fu);
    strncpy(a3 + 88, (const char *)(a2 + 64), 0x3Fu);
    strncpy(a3 + 160, (const char *)(a2 + 136), 0x63u);
    strncpy(a3 + 260, (const char *)(a2 + 236), 0x3Fu);
    *((_DWORD *)a3 + 38) = *(_DWORD *)(a2 + 128);
    *((_DWORD *)a3 + 39) = *(_DWORD *)(a2 + 132);
  }
  else
  {
    *((_DWORD *)a3 + 5) = 0;
  }
  return 0;
}

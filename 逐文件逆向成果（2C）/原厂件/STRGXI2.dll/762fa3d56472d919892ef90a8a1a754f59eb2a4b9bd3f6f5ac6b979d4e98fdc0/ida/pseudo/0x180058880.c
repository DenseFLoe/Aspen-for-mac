__int64 __fastcall sub_180058880(__int64 a1, __int64 a2)
{
  if ( a1 == 0 || a2 == 0 )
    return 0xFFFFFFFFLL;
  return *(_DWORD *)a1 != *(_DWORD *)a2
      || *(_DWORD *)(a1 + 4) != *(_DWORD *)(a2 + 4)
      || strncmp(*(const char **)(a1 + 8), *(const char **)(a2 + 8), 0x64u) != 0
      || strncmp(*(const char **)(a1 + 16), *(const char **)(a2 + 16), 0x40u) != 0
      || strncmp(*(const char **)(a1 + 24), *(const char **)(a2 + 24), 0x64u) != 0
      || strncmp(*(const char **)(a1 + 32), *(const char **)(a2 + 32), 0x40u) != 0
      || strncmp(*(const char **)(a1 + 40), *(const char **)(a2 + 40), 0x40u) != 0
      || *(_QWORD *)(a1 + 56) != *(_QWORD *)(a2 + 56)
      || *(_QWORD *)(a1 + 72) != *(_QWORD *)(a2 + 72)
      || *(_DWORD *)(a1 + 88) != *(_DWORD *)(a2 + 88)
      || strncmp(*(const char **)(a1 + 96), *(const char **)(a2 + 96), 0x64u) != 0
      || *(_DWORD *)(a1 + 104) != *(_DWORD *)(a2 + 104)
      || *(_DWORD *)(a1 + 128) != *(_DWORD *)(a2 + 128);
}

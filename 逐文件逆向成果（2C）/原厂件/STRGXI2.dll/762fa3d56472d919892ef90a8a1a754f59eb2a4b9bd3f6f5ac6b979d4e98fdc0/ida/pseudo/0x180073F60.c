__int64 __fastcall sub_180073F60(__int64 a1, __int64 a2)
{
  if ( a1 != 0
    && a2 != 0
    && *(_DWORD *)a1 == *(_DWORD *)a2
    && *(_DWORD *)(a1 + 4) == *(_DWORD *)(a2 + 4)
    && *(_QWORD *)(a1 + 48) == *(_QWORD *)(a2 + 48)
    && *(_QWORD *)(a1 + 64) == *(_QWORD *)(a2 + 64)
    && *(_DWORD *)(a1 + 80) == *(_DWORD *)(a2 + 80)
    && *(_DWORD *)(a1 + 92) == *(_DWORD *)(a2 + 92)
    && *(_DWORD *)(a1 + 96) == *(_DWORD *)(a2 + 96)
    && strncmp(*(const char **)(a1 + 24), *(const char **)(a2 + 24), 0x64u) == 0
    && strncmp(*(const char **)(a1 + 8), *(const char **)(a2 + 8), 0x64u) == 0
    && strncmp(*(const char **)(a1 + 104), *(const char **)(a2 + 104), 0x64u) == 0
    && strncmp(*(const char **)(a1 + 32), *(const char **)(a2 + 32), 0x40u) == 0
    && strncmp(*(const char **)(a1 + 40), *(const char **)(a2 + 40), 0x40u) == 0
    && strncmp(*(const char **)(a1 + 16), *(const char **)(a2 + 16), 0x40u) == 0
    && *(_DWORD *)(a1 + 160) == *(_DWORD *)(a2 + 160) )
  {
    return 0;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}

int __cdecl sub_1004BFEC(int a1, int a2)
{
  if ( a1 != 0
    && a2 != 0
    && (*(_DWORD *)a1 == *(_DWORD *)a2
     && *(_DWORD *)(a1 + 4) == *(_DWORD *)(a2 + 4)
     && *(_DWORD *)(a1 + 32) == *(_DWORD *)(a2 + 32)
     && *(_DWORD *)(a1 + 36) == *(_DWORD *)(a2 + 36)
     && *(_DWORD *)(a1 + 48) == *(_DWORD *)(a2 + 48)
     && *(_DWORD *)(a1 + 52) == *(_DWORD *)(a2 + 52)
     && *(_DWORD *)(a1 + 64) == *(_DWORD *)(a2 + 64)
     && *(_DWORD *)(a1 + 76) == *(_DWORD *)(a2 + 76)
     && *(_DWORD *)(a1 + 80) == *(_DWORD *)(a2 + 80)
     && strncmp(*(const char **)(a1 + 16), *(const char **)(a2 + 16), 0x64u) == 0
     && strncmp(*(const char **)(a1 + 8), *(const char **)(a2 + 8), 0x64u) == 0
     && strncmp(*(const char **)(a1 + 84), *(const char **)(a2 + 84), 0x64u) == 0
     && strncmp(*(const char **)(a1 + 20), *(const char **)(a2 + 20), 0x40u) == 0
     && strncmp(*(const char **)(a1 + 24), *(const char **)(a2 + 24), 0x40u) == 0
     && strncmp(*(const char **)(a1 + 12), *(const char **)(a2 + 12), 0x40u) == 0
     && *(_DWORD *)(a1 + 124) == *(_DWORD *)(a2 + 124)
     && strncmp((const char *)(a1 + 140), (const char *)(a2 + 140), 0x20u) == 0
     || *(_DWORD *)a1 == *(_DWORD *)a2
     && *(_DWORD *)(a1 + 4) == *(_DWORD *)(a2 + 4)
     && *(_DWORD *)(a1 + 32) == *(_DWORD *)(a2 + 32)
     && *(_DWORD *)(a1 + 36) == *(_DWORD *)(a2 + 36)
     && *(_DWORD *)(a1 + 48) == *(_DWORD *)(a2 + 48)
     && *(_DWORD *)(a1 + 52) == *(_DWORD *)(a2 + 52)
     && *(_DWORD *)(a1 + 64) == *(_DWORD *)(a2 + 64)
     && *(_DWORD *)(a1 + 76) == *(_DWORD *)(a2 + 76)
     && *(_DWORD *)(a1 + 80) == *(_DWORD *)(a2 + 80)
     && strncmp(*(const char **)(a1 + 16), *(const char **)(a2 + 16), 0x64u) == 0
     && strncmp(*(const char **)(a1 + 8), *(const char **)(a2 + 8), 0x64u) == 0
     && strncmp(*(const char **)(a1 + 84), *(const char **)(a2 + 84), 0x64u) == 0
     && strncmp(*(const char **)(a1 + 20), *(const char **)(a2 + 20), 0x40u) == 0
     && strncmp(*(const char **)(a1 + 24), *(const char **)(a2 + 24), 0x40u) == 0
     && strncmp(*(const char **)(a1 + 12), *(const char **)(a2 + 12), 0x40u) == 0
     && *(_DWORD *)(a1 + 124) == *(_DWORD *)(a2 + 124)
     && *(_BYTE *)(a2 + 140) == 0) )
  {
    return 0;
  }
  else
  {
    return -1;
  }
}

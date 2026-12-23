int __cdecl sub_100B0E66(int a1, char *a2, char *Destination)
{
  memset(a2, 0, 0x20u);
  memset(Destination, 0, 0x80u);
  *(_DWORD *)a2 = *(_DWORD *)a1;
  *((_DWORD *)a2 + 1) = *(_DWORD *)(a1 + 8);
  *((_DWORD *)a2 + 2) = *(_DWORD *)(a1 + 16);
  *((_DWORD *)a2 + 3) = *(_DWORD *)(a1 + 24);
  *((_DWORD *)a2 + 6) = *(_DWORD *)(a1 + 40);
  *((_DWORD *)a2 + 7) = *(_DWORD *)(a1 + 44);
  memmove(a2 + 16, (const void *)(a1 + 32), 8u);
  strncpy(Destination, (const char *)(a1 + 52), 0x3Fu);
  strncpy(Destination + 64, (const char *)(a1 + 116), 0x3Fu);
  return 0;
}

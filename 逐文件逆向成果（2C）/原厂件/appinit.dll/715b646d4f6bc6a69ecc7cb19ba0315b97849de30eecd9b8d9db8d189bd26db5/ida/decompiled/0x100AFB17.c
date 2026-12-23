int __cdecl sub_100AFB17(int a1, char *a2, char *Destination)
{
  memset(a2, 0, 0x108u);
  memset(Destination, 0, 0x80u);
  *(_DWORD *)a2 = *(_DWORD *)a1;
  *((_DWORD *)a2 + 1) = *(_DWORD *)(a1 + 4);
  strncpy(a2 + 8, (const char *)(a1 + 8), 0xFFu);
  strncpy(Destination, (const char *)(a1 + 268), 0x3Fu);
  strncpy(Destination + 64, (const char *)(a1 + 332), 0x3Fu);
  return 0;
}

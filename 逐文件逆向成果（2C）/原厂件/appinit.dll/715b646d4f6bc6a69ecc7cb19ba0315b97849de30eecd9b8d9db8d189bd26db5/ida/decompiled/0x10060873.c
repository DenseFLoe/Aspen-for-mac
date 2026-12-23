int __cdecl sub_10060873(int a1, char *a2, char *Destination)
{
  memset(a2, 0, 0x3Cu);
  memset(Destination, 0, 0x80u);
  *(_DWORD *)a2 = *(_DWORD *)a1;
  strncpy(a2 + 4, (const char *)(a1 + 4), 0x17u);
  *((_DWORD *)a2 + 7) = *(_DWORD *)(a1 + 28);
  *((_DWORD *)a2 + 8) = *(_DWORD *)(a1 + 32);
  strncpy(a2 + 36, (const char *)(a1 + 36), 0x17u);
  *(_DWORD *)(a1 + 60) = 1;
  strncpy(Destination, (const char *)(a1 + 64), 0x3Fu);
  strncpy(Destination + 64, (const char *)(a1 + 128), 0x3Fu);
  return 0;
}

int __cdecl sub_10060DD8(int a1, char *Source, char *a3)
{
  memset(a3, 0, 0xC0u);
  *(_DWORD *)a3 = *(_DWORD *)a1;
  strncpy(a3 + 4, (const char *)(a1 + 4), 0x17u);
  *((_DWORD *)a3 + 7) = *(_DWORD *)(a1 + 28);
  *((_DWORD *)a3 + 8) = *(_DWORD *)(a1 + 32);
  strncpy(a3 + 36, (const char *)(a1 + 36), 0x17u);
  if ( Source != nullptr )
  {
    *((_DWORD *)a3 + 15) = 1;
    strncpy(a3 + 64, Source, 0x3Fu);
    strncpy(a3 + 128, Source + 64, 0x3Fu);
  }
  else
  {
    *((_DWORD *)a3 + 15) = 0;
  }
  return 0;
}

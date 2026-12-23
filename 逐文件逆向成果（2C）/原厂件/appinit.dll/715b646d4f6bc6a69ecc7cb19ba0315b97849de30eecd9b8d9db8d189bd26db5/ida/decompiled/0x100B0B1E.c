int __cdecl sub_100B0B1E(_DWORD *a1, char *Source, char *a3)
{
  memset(a3, 0, 0xB8u);
  *(_DWORD *)a3 = *a1;
  *((_DWORD *)a3 + 1) = 0;
  *((_DWORD *)a3 + 2) = a1[1];
  *((_DWORD *)a3 + 3) = 0;
  *((_DWORD *)a3 + 4) = a1[2];
  *((_DWORD *)a3 + 6) = a1[3];
  *((_DWORD *)a3 + 7) = 0;
  *((_DWORD *)a3 + 10) = a1[6];
  *((_DWORD *)a3 + 11) = a1[7];
  memmove(a3 + 32, a1 + 4, 8u);
  if ( Source != nullptr )
  {
    *((_DWORD *)a3 + 12) = 1;
    strncpy(a3 + 52, Source, 0x3Fu);
    strncpy(a3 + 116, Source + 64, 0x3Fu);
  }
  else
  {
    *((_DWORD *)a3 + 12) = 0;
  }
  return 0;
}

int __cdecl sub_1008439D(_DWORD *a1, char *Source, char *a3)
{
  memset(a3, 0, 0x144u);
  *(_DWORD *)a3 = *a1;
  *((_DWORD *)a3 + 1) = a1[1];
  memmove(a3 + 8, a1 + 2, 0xAu);
  if ( Source != nullptr )
  {
    *((_DWORD *)a3 + 5) = 1;
    strncpy(a3 + 24, Source, 0x3Fu);
    strncpy(a3 + 88, Source + 64, 0x3Fu);
    strncpy(a3 + 160, Source + 136, 0x63u);
    strncpy(a3 + 260, Source + 236, 0x3Fu);
    *((_DWORD *)a3 + 38) = *((_DWORD *)Source + 32);
    *((_DWORD *)a3 + 39) = *((_DWORD *)Source + 33);
  }
  else
  {
    *((_DWORD *)a3 + 5) = 0;
  }
  return 0;
}

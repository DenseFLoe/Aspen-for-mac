int __cdecl sub_10084593(_DWORD *a1, char *Source, char *a3)
{
  if ( a3 == nullptr || a1 == nullptr || Source == nullptr )
    return 3501;
  memset(a3, 0, 0x58u);
  *(_DWORD *)a3 = *a1;
  *((_DWORD *)a3 + 1) = a1[1];
  *((_DWORD *)a3 + 2) = a1[2];
  *((_DWORD *)a3 + 3) = a1[3];
  *((_DWORD *)a3 + 4) = 1;
  strncpy(a3 + 20, Source, 0x3Fu);
  *((_DWORD *)a3 + 21) = *((_DWORD *)Source + 16);
  return 0;
}

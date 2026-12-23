int __cdecl sub_100AFEC5(int a1, char *Source, char *a3)
{
  memset(a3, 0, 0x18Cu);
  *(_DWORD *)a3 = *(_DWORD *)a1;
  *((_DWORD *)a3 + 1) = *(_DWORD *)(a1 + 4);
  strncpy(a3 + 8, (const char *)(a1 + 8), 0xFFu);
  if ( Source != nullptr )
  {
    *((_DWORD *)a3 + 66) = 1;
    strncpy(a3 + 268, Source, 0x3Fu);
    strncpy(a3 + 332, Source + 64, 0x3Fu);
  }
  else
  {
    *((_DWORD *)a3 + 66) = 0;
  }
  return 0;
}

int __cdecl sub_100891B8(int a1, int a2, int a3, int a4, char *Destination, size_t Size)
{
  char Source[4568]; // [esp+8h] [ebp-11D8h] BYREF

  memset(Destination, 0, Size);
  ((void (__cdecl *)(char *, size_t, _DWORD, _DWORD))dword_1054E3F8[9 * *(_DWORD *)a3])(
    Destination,
    Size,
    *(_DWORD *)(a3 + 4),
    *(_DWORD *)(a3 + 1064));
  if ( *Destination == 0 )
    return 1;
  if ( (*(_BYTE *)(a3 + 1052) & 1) != 0 )
  {
    memset(Source, 0, 0x11D6u);
    ((void (__cdecl *)(char *, char *, size_t, int, _DWORD))dword_1054E3F4[9 * *(_DWORD *)a3])(
      Destination,
      Source,
      Size,
      dword_1054E3E8[9 * *(_DWORD *)a3],
      *(_DWORD *)(a3 + 1064));
    if ( Source[0] == 0 )
      return 11;
    strcpy(Destination, Source);
  }
  if ( Destination[strlen(Destination) - 1] == 10 )
    Destination[strlen(Destination) - 1] = 0;
  sub_1001525F(Destination);
  return 0;
}

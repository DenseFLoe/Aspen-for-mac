int __cdecl sub_10054FF3(char *Str1, void *Src, _DWORD *a3, int *a4)
{
  int result; // eax
  int v5; // ecx
  char Destination[1040]; // [esp+8h] [ebp-414h] BYREF
  int v7; // [esp+418h] [ebp-4h] BYREF

  if ( sub_10055359(*(_DWORD *)Str1) == 0 )
    return 821;
  sub_10052C9D(a3);
  sub_100564BB((int)Str1, Src, Destination, 0x410u);
  result = sub_1005474F(Str1, Destination, a3, &v7);
  if ( result == 0 )
  {
    v5 = 806;
    if ( v7 == 802 )
      v5 = 809;
    *a4 = v5;
    return 0;
  }
  return result;
}

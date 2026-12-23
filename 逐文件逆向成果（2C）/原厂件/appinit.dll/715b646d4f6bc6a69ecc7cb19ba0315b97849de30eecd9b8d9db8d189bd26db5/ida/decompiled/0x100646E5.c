int __cdecl sub_100646E5(char *Str, int a2)
{
  int v2; // edi
  int v4; // esi
  int v5; // [esp+4h] [ebp-4h]

  v2 = a2;
  if ( a2 == 0 )
    return 34;
  memset((void *)(a2 + 816), 0, 0x65u);
  if ( Str == nullptr )
    return 0;
  v5 = sub_10064A12(Str, 32);
  if ( v5 > (int)strlen(Str) / 8 )
    return 34;
  v4 = 0;
  if ( v5 > 0 )
  {
    do
    {
      *(_BYTE *)(v4 + a2 + 816) = sub_10064A12(Str, 8);
      ++v4;
    }
    while ( v4 < v5 );
    v2 = a2;
  }
  *(_BYTE *)(v4 + v2 + 816) = 0;
  return 0;
}

int __cdecl sub_10160E40(int a1)
{
  int v1; // eax
  int v2; // eax

  v1 = sub_1001A940(*(_DWORD *)(a1 + 24));
  v2 = sub_10164EA0(v1);
  if ( v2 >= 512 )
    return 256;
  if ( v2 >= 384 )
    return 192;
  if ( v2 >= 256 )
    return 128;
  if ( v2 >= 224 )
    return 112;
  if ( v2 < 160 )
    return v2 / 2;
  return 80;
}

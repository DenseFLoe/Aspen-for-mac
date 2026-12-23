int __cdecl sub_10019575(_DWORD *a1)
{
  _DWORD *v1; // eax
  _DWORD *v3; // ecx
  char *v4; // esi
  int i; // edi
  _DWORD *v6; // edx
  int j; // ecx

  v1 = sub_10014645(0x114u);
  *a1 = v1;
  if ( v1 == nullptr )
    return 1;
  v3 = v1;
  v4 = (char *)((char *)&off_10405528 - (char *)v1);
  for ( i = 53; i != 0; --i )
  {
    *v3 = *(_DWORD *)((char *)v3 + (_DWORD)v4);
    ++v3;
  }
  memset(v1 + 53, 0, 0x24u);
  v6 = v1 + 62;
  for ( j = 7; j != 0; --j )
  {
    *v6 = *(_DWORD *)&v4[(_DWORD)v6];
    ++v6;
  }
  return 0;
}

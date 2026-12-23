int __cdecl sub_10232BB0(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  int v5; // eax
  void *v6; // eax
  unsigned int i; // edi
  int v8; // ecx

  if ( a1 != nullptr )
    *a1 = 0;
  if ( a2 != nullptr )
    *a2 = 0;
  if ( byte_10412E70 == 0 )
    return -1;
  v3 = malloc(0x10u);
  v4 = v3;
  if ( v3 == nullptr )
    return 1;
  sub_10235970(v3);
  sub_10235C00(v4);
  if ( a1 != nullptr && a2 != nullptr )
  {
    v5 = v4[1];
    if ( v5 != 0 )
    {
      v6 = malloc(4 * v5);
      *a1 = v6;
      if ( v6 != nullptr )
      {
        for ( i = 0; i < v4[1]; ++i )
        {
          if ( *(_DWORD *)(*v4 + 4 * i) != 0 )
            v8 = sub_1023A8D0(*(LPCWCH *)(*v4 + 4 * i));
          else
            v8 = 0;
          *(_DWORD *)(*a1 + 4 * i) = v8;
        }
      }
      *a2 = v4[1];
    }
  }
  sub_10235710(v4, 1);
  free(v4);
  return 0;
}

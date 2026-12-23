int __cdecl sub_10027AEC(_BYTE *a1, int a2)
{
  int v3; // eax
  int v4; // ebp
  int i; // edi
  int v6; // eax
  int v7; // eax
  int v8; // ebp

  if ( a2 == 0 )
    return 34;
  if ( a1 != nullptr && *a1 != 0 && sub_10064A12(a1, 1) != 0 )
  {
    v3 = sub_1005F82C(*(_DWORD *)(a2 + 4));
    v4 = sub_10064A12(a1, v3);
    for ( i = 0; i < v4; ++i )
      *(_BYTE *)(a2 + i + 773) = sub_10064A12(a1, 8);
    v6 = sub_1005F82C(*(_DWORD *)(a2 + 4));
    v7 = sub_10064A12(a1, v6);
    if ( v7 != 0 )
    {
      v8 = v7 + v4;
      while ( i < v8 )
        *(_BYTE *)(a2 + i++ + 773) = sub_10064A12(a1, 8);
    }
    *(_BYTE *)(i + a2 + 773) = 0;
  }
  else
  {
    *(_BYTE *)(a2 + 773) = 0;
  }
  return 0;
}

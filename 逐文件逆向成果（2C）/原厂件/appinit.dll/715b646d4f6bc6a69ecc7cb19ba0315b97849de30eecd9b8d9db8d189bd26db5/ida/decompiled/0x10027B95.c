int __cdecl sub_10027B95(int a1, int a2)
{
  int v3; // eax
  int v4; // ebx
  int i; // edi

  if ( a2 == 0 )
    return 34;
  v3 = sub_1006039A(*(_DWORD *)(a2 + 4));
  v4 = sub_10064A12(a1, v3);
  if ( v4 <= 0 )
  {
    strcpy((char *)(a2 + 212), Default);
  }
  else
  {
    for ( i = 0; i < v4; ++i )
      *(_BYTE *)(a2 + i + 212) = sub_10064A12(a1, 8);
    *(_BYTE *)(i + a2 + 212) = 0;
  }
  return 0;
}

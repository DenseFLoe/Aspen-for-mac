char __cdecl sub_10023AA6(int a1, int *a2, int *a3, _DWORD *a4)
{
  int v4; // ecx
  int v5; // et2

  v4 = (*a3 + 1) % 8;
  *a3 = v4;
  if ( v4 == 7 )
  {
    v5 = (*a2 + 1) % (int)strlen("VIMAN");
    *a2 = v5;
    return aViman[v5];
  }
  else
  {
    return *(_BYTE *)(++*a4 + a1);
  }
}

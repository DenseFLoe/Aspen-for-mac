_DWORD *__cdecl sub_101E8030(int a1, int a2, _DWORD *a3)
{
  int v3; // eax
  int v4; // ecx

  if ( *(_DWORD *)a1 != 0 )
  {
    v3 = sub_101E8360(a1, a2, a1 + 8, *(_DWORD *)a1);
    v4 = v3;
    if ( (*(_BYTE *)(a1 + 92) & 1) == 0 )
    {
      *(_BYTE *)(v3 + a2) = 10;
      v4 = v3 + 1;
    }
    *(_BYTE *)(v4 + a2) = 0;
    *(_DWORD *)a1 = 0;
    *a3 = v4;
    return a3;
  }
  else
  {
    *a3 = 0;
    return a3;
  }
}

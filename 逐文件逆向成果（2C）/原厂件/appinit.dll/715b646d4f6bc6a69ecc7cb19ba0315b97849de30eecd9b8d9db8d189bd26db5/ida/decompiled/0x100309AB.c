int __cdecl sub_100309AB(_DWORD *a1, int a2)
{
  int v2; // eax
  int v3; // ecx
  int v4; // ecx

  v2 = sub_1003090C((int)a1, *(char **)a2);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 12);
    if ( v3 != 0 )
      *(_DWORD *)(v3 + 16) = a2;
    v4 = *(_DWORD *)(v2 + 16);
    if ( v4 != 0 )
      *(_DWORD *)(v4 + 12) = a2;
    if ( a1[1] == v2 )
      a1[1] = a2;
    if ( a1[2] == v2 )
      a1[2] = a2;
    *(_DWORD *)(a2 + 12) = *(_DWORD *)(v2 + 12);
    *(_DWORD *)(a2 + 16) = *(_DWORD *)(v2 + 16);
    sub_10030976((void **)v2);
  }
  else
  {
    ++*a1;
    if ( a1[1] != 0 )
    {
      *(_DWORD *)(a1[2] + 16) = a2;
      *(_DWORD *)(a2 + 12) = a1[2];
    }
    else
    {
      a1[1] = a2;
    }
    a1[2] = a2;
  }
  return a2;
}

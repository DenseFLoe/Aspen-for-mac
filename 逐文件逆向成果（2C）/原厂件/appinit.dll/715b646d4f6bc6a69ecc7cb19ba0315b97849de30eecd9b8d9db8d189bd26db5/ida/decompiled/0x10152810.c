int __cdecl sub_10152810(int a1, int a2, _DWORD *a3)
{
  int v3; // esi
  int v4; // eax

  v3 = *(_DWORD *)(a1 + 20) + 16;
  v4 = sub_10181610(v3);
  *a3 = v4;
  if ( a2 != 0 )
    return sub_10180AA0(v3, a2, v4);
  else
    return 1;
}

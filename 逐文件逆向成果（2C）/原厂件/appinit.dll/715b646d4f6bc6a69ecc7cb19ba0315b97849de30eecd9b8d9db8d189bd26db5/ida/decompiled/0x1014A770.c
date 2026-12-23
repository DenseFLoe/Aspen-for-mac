int __cdecl sub_1014A770(int a1, int a2, int a3, int a4)
{
  int v4; // ecx
  int v5; // eax

  if ( a1 != 0 && (v4 = *(_DWORD *)(a1 + 16)) != 0 && (v5 = *(_DWORD *)(a1 + 12)) != 0 )
    return sub_101660A0(v5, v4, a2, a3, a4);
  else
    return 0;
}

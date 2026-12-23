int __cdecl sub_10257A60(int a1, int a2)
{
  int v2; // edx
  int v3; // eax

  if ( a1 == 0 || a2 == 0 )
    return 1;
  v2 = *(_DWORD *)(a1 + 4);
  if ( v2 != 0 && (v3 = *(_DWORD *)(a2 + 4)) != 0 )
    return v3 - v2;
  else
    return 0;
}

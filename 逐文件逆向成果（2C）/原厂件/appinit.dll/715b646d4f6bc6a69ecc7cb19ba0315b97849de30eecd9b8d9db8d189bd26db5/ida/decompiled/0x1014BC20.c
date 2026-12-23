BOOL __cdecl sub_1014BC20(int a1, int a2)
{
  _DWORD *v2; // eax

  v2 = sub_1014B6A0();
  *(_DWORD *)(a1 + 20) = v2;
  if ( v2 == nullptr )
    return false;
  *(_DWORD *)(a1 + 36) = 0;
  return sub_1014B5B0((int)v2, *(int **)(a2 + 20)) != 0;
}

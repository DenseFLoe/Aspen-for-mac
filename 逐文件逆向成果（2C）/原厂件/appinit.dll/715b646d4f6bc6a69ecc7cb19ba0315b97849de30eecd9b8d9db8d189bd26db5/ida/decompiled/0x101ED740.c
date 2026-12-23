int __cdecl sub_101ED740(int a1, _DWORD *a2, int a3)
{
  _DWORD *v3; // esi
  int v4; // edi
  int result; // eax
  int v6; // ebx
  void *Block; // [esp+8h] [ebp-4h] BYREF

  v3 = a2;
  v4 = a3;
  a2 = (_DWORD *)*a2;
  Block = nullptr;
  result = sub_10157360((int)&Block, (int)&a2, a3);
  if ( result != 0 )
  {
    a2 = *((_DWORD **)Block + 2);
    v6 = sub_101EDE40(a1, &a2, *(_DWORD *)Block);
    if ( v6 != 0 )
      *v3 += v4;
    sub_10157180(Block);
    return v6;
  }
  return result;
}

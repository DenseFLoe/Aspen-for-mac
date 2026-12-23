int __cdecl sub_101633C0(int a1)
{
  void *v1; // eax
  int result; // eax
  int v3; // esi
  int *v4; // edi
  int v5; // eax
  void *v6; // eax
  _DWORD *v7; // [esp-8h] [ebp-Ch]
  _DWORD *v8; // [esp-4h] [ebp-8h]

  v8 = *(_DWORD **)(a1 + 4);
  v1 = sub_100F7CC0();
  result = sub_1015ABF0((int)v1, v8);
  v3 = result;
  if ( result != 0 )
  {
    v4 = *(int **)(result + 4);
    if ( v4 == nullptr )
      return v3;
    if ( sub_10142F80(*v4) == 911 )
    {
      v7 = (_DWORD *)v4[1];
      v6 = sub_10157440();
      v5 = sub_1015ABF0((int)v6, v7);
    }
    else
    {
      v5 = 0;
    }
    *(_DWORD *)(v3 + 16) = v5;
    if ( v5 != 0 )
    {
      return v3;
    }
    else
    {
      sub_100F7CA0(v3);
      return 0;
    }
  }
  return result;
}

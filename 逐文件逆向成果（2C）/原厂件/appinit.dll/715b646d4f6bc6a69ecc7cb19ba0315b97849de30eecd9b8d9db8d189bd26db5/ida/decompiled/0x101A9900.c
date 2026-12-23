int __cdecl sub_101A9900(int *a1, _DWORD *a2, int a3)
{
  _DWORD *v3; // ebp
  int v4; // ebx
  int v5; // edi
  _DWORD *v6; // ecx
  int v7; // ebx
  int v9; // [esp+10h] [ebp-4h]

  v3 = a2;
  v9 = 0;
  a2 = (_DWORD *)*a2;
  if ( a1 == nullptr || *a1 == 0 )
    v9 = 1;
  v4 = a3;
  v5 = sub_10158680(a1, (int)&a2, a3, (int)&unk_103AF760);
  if ( v5 == 0 )
    return 0;
  v6 = a2;
  v7 = *v3 - (_DWORD)a2 + v4;
  if ( v7 > 0 )
  {
    if ( sub_101AA2E0(v5 + 196, &a2, v7) == 0 )
    {
      if ( v9 != 0 )
      {
        sub_101582E0(v5, (int)&unk_103AF760);
        if ( a1 != nullptr )
          *a1 = 0;
      }
      return 0;
    }
    v6 = a2;
  }
  *v3 = v6;
  return v5;
}

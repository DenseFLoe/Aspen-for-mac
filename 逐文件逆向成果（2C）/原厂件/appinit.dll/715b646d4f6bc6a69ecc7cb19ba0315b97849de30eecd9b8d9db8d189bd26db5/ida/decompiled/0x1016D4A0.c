int __cdecl sub_1016D4A0(void **a1, _DWORD *a2, int a3)
{
  _DWORD *v3; // ebx
  int result; // eax
  char v5; // di
  int v6; // esi

  v3 = a2;
  a2 = (_DWORD *)*a2;
  result = sub_10158680(nullptr, (int)&a2, a3, (int)&unk_1038959C);
  v5 = result;
  if ( result != 0 )
  {
    v6 = sub_1016D300(result);
    sub_101582E0(v5, (int)&unk_1038959C);
    if ( v6 != 0 )
    {
      *v3 = a2;
      if ( a1 != nullptr )
      {
        sub_100F59D0(*a1);
        *a1 = (void *)v6;
      }
      return v6;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

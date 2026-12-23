int *__cdecl sub_1015AA70(int a1, int a2, int *a3)
{
  int *result; // eax
  int *v4; // ebx
  int *v5; // esi
  int v6; // eax
  int *v7; // eax
  int *v8; // [esp+4h] [ebp-4h] BYREF

  result = (int *)sub_1018AEA0(a2, a1, 0);
  v4 = result;
  if ( result != nullptr )
  {
    if ( a3 == nullptr || (v5 = (int *)*a3, *a3 == 0) )
    {
      v6 = sub_101572F0();
      v5 = (int *)v6;
      if ( v6 == 0 )
      {
        sub_10157180(v4);
        return nullptr;
      }
      if ( a3 != nullptr )
        *a3 = v6;
    }
    v7 = v5;
    v8 = v5;
    if ( v5[1] != 0 )
    {
      sub_101584D0(&v8, 0, 0);
      v7 = v8;
    }
    *v7 = 16;
    v8[1] = (int)v4;
    return v5;
  }
  return result;
}

int __cdecl sub_101EC5D0(int a1, _DWORD *a2, void (__cdecl *a3)(int, _DWORD *, int *, _DWORD *), int a4)
{
  int *v4; // esi
  int result; // eax
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // [esp-10h] [ebp-18h]
  int v11; // [esp-10h] [ebp-18h]
  int v12; // [esp-Ch] [ebp-14h]
  int v13; // [esp-Ch] [ebp-14h]

  v4 = a2 + 13;
  if ( (int)a2[13] <= 0 )
    return 1;
  v12 = a2[13];
  v10 = a2[14] + a2[12];
  v6 = sub_10148890(a1);
  v7 = sub_10148AF0(v6, v10, v12);
  if ( v7 > 0 )
  {
    while ( 1 )
    {
      *v4 -= v7;
      v8 = *v4;
      if ( *v4 <= 0 )
        break;
      a2[14] += v7;
      v13 = v8;
      v11 = a2[14] + a2[12];
      v9 = sub_10148890(a1);
      result = sub_10148AF0(v9, v11, v13);
      v7 = result;
      if ( result <= 0 )
        return result;
    }
    if ( a3 != nullptr )
      a3(a1, a2 + 12, v4, a2 + 15);
    *a2 = a4;
    a2[14] = 0;
  }
  return v7;
}

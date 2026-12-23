int __cdecl sub_100EB960(_DWORD *a1, int a2, int a3)
{
  _DWORD *v3; // edi
  int (__cdecl *v4)(_DWORD *, int, int, _DWORD *); // eax
  int v5; // eax
  int v7; // [esp-Ch] [ebp-18h]
  int v8; // [esp-8h] [ebp-14h]

  a1[7] += a2;
  a1[9] += a2;
  v3 = a1 + 6;
  v4 = (int (__cdecl *)(_DWORD *, int, int, _DWORD *))a1[70];
  v8 = a1[7];
  v7 = a1[6];
  a1[74] = v7;
  a1[10] = v8;
  v5 = v4(a1, v7, v8, a3 == 0 ? a1 + 6 : nullptr);
  a1[71] = v5;
  if ( v5 != 0 )
  {
    a1[73] = a1[72];
    a1[70] = sub_100EB080;
    return 0;
  }
  else
  {
    if ( a3 == 0 )
    {
      (*(void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD *))(a1[36] + 52))(a1[36], a1[74], *v3, a1 + 98);
      a1[74] = *v3;
    }
    return 1;
  }
}

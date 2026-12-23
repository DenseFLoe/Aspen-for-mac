_DWORD *__cdecl sub_10030B6B(int a1, int a2, _BYTE *a3, int a4)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int (__cdecl **v6)(int); // edi
  _DWORD *v7; // eax
  int v8; // eax
  int v10; // eax
  int v11; // eax

  if ( a2 != 0 )
  {
    v4 = (_DWORD *)(*(int (__cdecl **)(int))a2)(472);
    v5 = v4;
    if ( v4 == nullptr )
      return v5;
    v6 = (int (__cdecl **)(int))(v4 + 3);
    v4[3] = *(_DWORD *)a2;
    v4[4] = *(_DWORD *)(a2 + 4);
    v4[5] = *(_DWORD *)(a2 + 8);
  }
  else
  {
    v7 = malloc(0x1D8u);
    v5 = v7;
    if ( v7 == nullptr )
      return v5;
    v6 = (int (__cdecl **)(int))(v7 + 3);
    v7[3] = malloc;
    v7[4] = realloc;
    v7[5] = free;
  }
  v5[2] = 0;
  v5[8] = 0;
  v5[91] = 16;
  v8 = (*v6)(256);
  v5[94] = v8;
  if ( v8 == 0 )
  {
    ((void (__cdecl *)(_DWORD *))v5[5])(v5);
    return nullptr;
  }
  v10 = (*v6)(1024);
  v5[11] = v10;
  if ( v10 == 0 )
  {
    ((void (__cdecl *)(_DWORD))v5[5])(v5[94]);
    ((void (__cdecl *)(_DWORD *))v5[5])(v5);
    return nullptr;
  }
  v5[12] = v10 + 1024;
  if ( a4 != 0 )
  {
    v5[85] = a4;
  }
  else
  {
    v11 = sub_100359AA(v6);
    v5[85] = v11;
    if ( v11 == 0 )
    {
      ((void (__cdecl *)(_DWORD))v5[5])(v5[11]);
      ((void (__cdecl *)(_DWORD))v5[5])(v5[94]);
      ((void (__cdecl *)(_DWORD *))v5[5])(v5);
      return nullptr;
    }
  }
  v5[90] = 0;
  v5[88] = 0;
  v5[72] = 0;
  v5[113] = 0;
  v5[112] = 0;
  v5[31] = 0;
  v5[61] = 0;
  *((_BYTE *)v5 + 456) = 33;
  *((_WORD *)v5 + 116) = 0;
  v5[95] = 0;
  v5[96] = 0;
  *((_BYTE *)v5 + 388) = 0;
  v5[100] = 0;
  v5[101] = 0;
  v5[104] = 0;
  v5[103] = 0;
  v5[102] = 0;
  v5[105] = v6;
  v5[106] = 0;
  v5[107] = 0;
  v5[110] = 0;
  v5[109] = 0;
  v5[108] = 0;
  v5[111] = v6;
  sub_10030E7C(v5, a1);
  if ( a1 != 0 && v5[57] == 0 )
  {
    sub_10035A9A(v5);
    return nullptr;
  }
  if ( a3 != nullptr )
  {
    *((_BYTE *)v5 + 232) = 1;
    v5[56] = sub_1006B7B3();
    *((_BYTE *)v5 + 456) = *a3;
  }
  else
  {
    v5[56] = sub_1006B7B3();
  }
  return v5;
}

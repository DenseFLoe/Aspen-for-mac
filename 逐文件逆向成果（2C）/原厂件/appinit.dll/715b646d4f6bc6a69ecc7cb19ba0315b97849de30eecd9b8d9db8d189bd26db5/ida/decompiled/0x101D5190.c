_DWORD *__cdecl sub_101D5190(int a1, _DWORD **a2, int *a3, int a4)
{
  _DWORD *v4; // esi
  int (__cdecl *v6)(_DWORD *, int *, int); // eax
  int v7; // eax
  char v8; // bl
  _DWORD *v9; // ebp
  int v10; // [esp+8h] [ebp-4h] BYREF

  v10 = *a3;
  if ( a2 != nullptr && (v4 = *a2, *a2 != nullptr) )
  {
    sub_10142760((_DWORD *)v4[4]);
    v4[4] = 0;
  }
  else
  {
    v4 = sub_100F5BA0();
    if ( v4 == nullptr )
    {
      sub_100F7360(13, 154, 6, (int)"crypto\\asn1\\d2i_pr.c", 29);
      return nullptr;
    }
  }
  if ( sub_100F5D40((int)v4, a1) == 0 )
  {
    sub_100F7360(13, 154, 163, (int)"crypto\\asn1\\d2i_pr.c", 41);
    goto LABEL_18;
  }
  v6 = *(int (__cdecl **)(_DWORD *, int *, int))(v4[3] + 96);
  if ( v6 == nullptr || v6(v4, &v10, a4) == 0 )
  {
    if ( *(_DWORD *)(v4[3] + 36) == 0 )
    {
      sub_100F7360(13, 154, 13, (int)"crypto\\asn1\\d2i_pr.c", 60);
LABEL_18:
      if ( a2 == nullptr || *a2 != v4 )
        sub_100F59D0(v4);
      return nullptr;
    }
    v7 = sub_1016D270(nullptr, (int)&v10, a4);
    v8 = v7;
    if ( v7 == 0 )
      goto LABEL_18;
    v9 = (_DWORD *)sub_101D52C0(v7);
    sub_1016D190(v8);
    if ( v9 == nullptr )
      goto LABEL_18;
    sub_100F59D0(v4);
    v4 = v9;
  }
  *a3 = v10;
  if ( a2 != nullptr )
    *a2 = v4;
  return v4;
}

void __cdecl sub_10035A9A(int a1)
{
  _DWORD *v1; // ebx
  _DWORD *v2; // esi
  int v3; // esi
  _DWORD *v4; // ecx
  void (__cdecl *v5)(_DWORD); // eax
  int v6; // [esp-Ch] [ebp-10h]

  if ( a1 == 0 )
    return;
  v1 = *(_DWORD **)(a1 + 348);
  while ( 1 )
  {
    if ( v1 == nullptr )
    {
      v1 = *(_DWORD **)(a1 + 352);
      if ( v1 == nullptr )
        break;
      *(_DWORD *)(a1 + 352) = 0;
    }
    v2 = v1;
    v1 = (_DWORD *)*v1;
    (*(void (__cdecl **)(_DWORD))(a1 + 20))(v2[9]);
    sub_10032C76(v2[11], a1);
    (*(void (__cdecl **)(_DWORD *))(a1 + 20))(v2);
  }
  v3 = *(_DWORD *)(a1 + 284);
  while ( 1 )
  {
    if ( v3 == 0 )
    {
      v3 = *(_DWORD *)(a1 + 288);
      if ( v3 == 0 )
        break;
      *(_DWORD *)(a1 + 288) = 0;
    }
    v6 = v3;
    v3 = *(_DWORD *)(v3 + 8);
    (*(void (__cdecl **)(int))(a1 + 20))(v6);
  }
  sub_10032C76(*(_DWORD *)(a1 + 360), a1);
  sub_10032C76(*(_DWORD *)(a1 + 356), a1);
  sub_10031201(a1 + 400);
  sub_10031201(a1 + 424);
  v4 = *(_DWORD **)(a1 + 340);
  if ( v4 != nullptr )
    sub_10030ACF(v4, *(_DWORD *)(a1 + 460) == 0, a1 + 12);
  (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(a1 + 376));
  (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(a1 + 448));
  (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(a1 + 8));
  (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(a1 + 44));
  (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(a1 + 380));
  (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(a1 + 236));
  v5 = *(void (__cdecl **)(_DWORD))(a1 + 248);
  if ( v5 != nullptr )
    v5(*(_DWORD *)(a1 + 240));
  (*(void (__cdecl **)(int))(a1 + 20))(a1);
}

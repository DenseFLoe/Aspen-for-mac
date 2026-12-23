int __cdecl sub_100EC810(int a1)
{
  int v1; // eax
  _DWORD *v2; // ebx
  void (__cdecl *v3)(_DWORD); // edx
  int v4; // edi
  int v5; // ebp
  int v6; // edi
  int v7; // ebx
  int v8; // edi
  int v9; // ebx
  _DWORD *v10; // eax
  _DWORD *v11; // edi
  _DWORD *v12; // eax
  _DWORD *v13; // edi
  _DWORD *v14; // eax
  _DWORD *v15; // edi
  _DWORD *v16; // eax
  _DWORD *v17; // edi
  int *v18; // edi
  void (__cdecl *v19)(_DWORD); // eax

  while ( 1 )
  {
    if ( *(_DWORD *)(a1 + 360) == 0 )
    {
      v1 = *(_DWORD *)(a1 + 364);
      if ( v1 == 0 )
        break;
      *(_DWORD *)(a1 + 360) = v1;
      *(_DWORD *)(a1 + 364) = 0;
    }
    v2 = *(_DWORD **)(a1 + 360);
    v3 = *(void (__cdecl **)(_DWORD))(a1 + 20);
    *(_DWORD *)(a1 + 360) = *v2;
    v3(v2[9]);
    v4 = v2[11];
    if ( v4 != 0 )
    {
      do
      {
        v5 = *(_DWORD *)(v4 + 4);
        (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(v4 + 16));
        (*(void (__cdecl **)(int))(a1 + 20))(v4);
        v4 = v5;
      }
      while ( v5 != 0 );
    }
    (*(void (__cdecl **)(_DWORD *))(a1 + 20))(v2);
  }
  v6 = *(_DWORD *)(a1 + 372);
  if ( v6 != 0 )
  {
    do
    {
      v7 = *(_DWORD *)(v6 + 4);
      (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(v6 + 16));
      (*(void (__cdecl **)(int))(a1 + 20))(v6);
      v6 = v7;
    }
    while ( v7 != 0 );
  }
  v8 = *(_DWORD *)(a1 + 368);
  if ( v8 != 0 )
  {
    do
    {
      v9 = *(_DWORD *)(v8 + 4);
      (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(v8 + 16));
      (*(void (__cdecl **)(int))(a1 + 20))(v8);
      v8 = v9;
    }
    while ( v9 != 0 );
  }
  v10 = *(_DWORD **)(a1 + 400);
  if ( v10 != nullptr )
  {
    do
    {
      v11 = (_DWORD *)*v10;
      (*(void (__cdecl **)(_DWORD *))(*(_DWORD *)(a1 + 420) + 8))(v10);
      v10 = v11;
    }
    while ( v11 != nullptr );
  }
  v12 = *(_DWORD **)(a1 + 404);
  if ( v12 != nullptr )
  {
    do
    {
      v13 = (_DWORD *)*v12;
      (*(void (__cdecl **)(_DWORD *))(*(_DWORD *)(a1 + 420) + 8))(v12);
      v12 = v13;
    }
    while ( v13 != nullptr );
  }
  v14 = *(_DWORD **)(a1 + 424);
  if ( v14 != nullptr )
  {
    do
    {
      v15 = (_DWORD *)*v14;
      (*(void (__cdecl **)(_DWORD *))(*(_DWORD *)(a1 + 444) + 8))(v14);
      v14 = v15;
    }
    while ( v15 != nullptr );
  }
  v16 = *(_DWORD **)(a1 + 428);
  if ( v16 != nullptr )
  {
    do
    {
      v17 = (_DWORD *)*v16;
      (*(void (__cdecl **)(_DWORD *))(*(_DWORD *)(a1 + 444) + 8))(v16);
      v16 = v17;
    }
    while ( v17 != nullptr );
  }
  if ( *(_BYTE *)(a1 + 464) == 0 )
  {
    v18 = *(int **)(a1 + 352);
    if ( v18 != nullptr )
      sub_100EC3B0(v18, *(_DWORD *)(a1 + 460) == 0, a1 + 12);
  }
  (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(a1 + 388));
  if ( *(_DWORD *)(a1 + 448) != 0 )
    (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(a1 + 448));
  if ( *(_DWORD *)(a1 + 8) != 0 )
    (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(a1 + 8));
  (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(a1 + 44));
  if ( *(_DWORD *)(a1 + 240) != 0 )
    (*(void (__cdecl **)(_DWORD))(a1 + 20))(*(_DWORD *)(a1 + 240));
  v19 = *(void (__cdecl **)(_DWORD))(a1 + 252);
  if ( v19 != nullptr )
    v19(*(_DWORD *)(a1 + 244));
  return (*(int (__cdecl **)(int))(a1 + 20))(a1);
}

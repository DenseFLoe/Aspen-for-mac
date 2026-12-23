int __usercall sub_100EC3B0@<eax>(int *a1@<edi>, char a2, int a3)
{
  int *v3; // esi
  int *v4; // ebx
  int v5; // eax
  _DWORD *v6; // eax
  _DWORD *v7; // esi
  _DWORD *v8; // eax
  _DWORD *v9; // esi
  _DWORD *v10; // eax
  _DWORD *v11; // esi
  _DWORD *v12; // eax
  _DWORD *v13; // esi

  v3 = (int *)a1[5];
  v4 = &v3[a1[6]];
  while ( v3 != v4 )
  {
    while ( 1 )
    {
      v5 = *v3++;
      if ( v5 != 0 )
        break;
      if ( v3 == v4 )
        goto LABEL_5;
    }
    if ( *(_DWORD *)(v5 + 16) != 0 )
      (*(void (__cdecl **)(_DWORD))(a3 + 8))(*(_DWORD *)(v5 + 20));
  }
LABEL_5:
  sub_100EB500(a1);
  sub_100EB500(a1 + 33);
  sub_100EB500(a1 + 5);
  sub_100EB500(a1 + 10);
  sub_100EB500(a1 + 15);
  v6 = (_DWORD *)a1[20];
  if ( v6 != nullptr )
  {
    do
    {
      v7 = (_DWORD *)*v6;
      (*(void (__cdecl **)(_DWORD *))(a1[25] + 8))(v6);
      v6 = v7;
    }
    while ( v7 != nullptr );
  }
  v8 = (_DWORD *)a1[21];
  if ( v8 != nullptr )
  {
    do
    {
      v9 = (_DWORD *)*v8;
      (*(void (__cdecl **)(_DWORD *))(a1[25] + 8))(v8);
      v8 = v9;
    }
    while ( v9 != nullptr );
  }
  v10 = (_DWORD *)a1[26];
  if ( v10 != nullptr )
  {
    do
    {
      v11 = (_DWORD *)*v10;
      (*(void (__cdecl **)(_DWORD *))(a1[31] + 8))(v10);
      v10 = v11;
    }
    while ( v11 != nullptr );
  }
  v12 = (_DWORD *)a1[27];
  if ( v12 != nullptr )
  {
    do
    {
      v13 = (_DWORD *)*v12;
      (*(void (__cdecl **)(_DWORD *))(a1[31] + 8))(v12);
      v12 = v13;
    }
    while ( v13 != nullptr );
  }
  if ( a2 != 0 )
  {
    if ( a1[46] != 0 )
      (*(void (__cdecl **)(int))(a3 + 8))(a1[46]);
    if ( a1[41] != 0 )
      (*(void (__cdecl **)(int))(a3 + 8))(a1[41]);
  }
  return (*(int (__cdecl **)(int *))(a3 + 8))(a1);
}

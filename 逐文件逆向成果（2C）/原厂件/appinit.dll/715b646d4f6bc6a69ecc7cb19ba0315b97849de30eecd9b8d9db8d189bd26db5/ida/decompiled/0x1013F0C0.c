int __usercall sub_1013F0C0@<eax>(
        int a1@<eax>,
        int (__cdecl *a2)(int, int, int),
        int a3,
        int a4,
        int a5,
        int *a6,
        int *a7,
        int *a8,
        int *a9,
        int *a10,
        _DWORD *a11)
{
  int *v11; // ebp
  int v13; // eax
  int v14; // ebx
  int v15; // esi
  int v17; // ecx
  int v18; // eax
  int v19; // ebp
  int v20; // eax
  int v21; // esi
  int v22; // ebp
  int v23; // eax
  int v24; // eax
  int v25; // [esp+10h] [ebp-Ch] BYREF
  int v26; // [esp+14h] [ebp-8h] BYREF
  int v27; // [esp+18h] [ebp-4h] BYREF

  v11 = a8;
  v27 = 0;
  v25 = 0;
  v26 = 0;
  v13 = *(_DWORD *)(a1 + 68);
  v14 = a5 - 2 * v13;
  a4 += v13 + 4 * v13;
  if ( sub_1013EDA0(&v26, a4, a1, v14, &v25, &v27, &a4) == 0 )
    goto LABEL_40;
  v15 = v25;
  if ( v25 == 0 )
    goto LABEL_40;
  if ( (*(int (__cdecl **)(int, int, int, const char *))(a1 + 28))(a1, v25, v26, "version") != 0 )
  {
    if ( a7 != nullptr )
      *a7 = v27;
    v17 = a4;
    if ( v11 != nullptr )
      *v11 = a4;
    if ( sub_1013EDA0(&v26, v17, a1, v14, &v25, &v27, &a4) == 0 )
    {
      *a6 = a4;
      return 0;
    }
    v15 = v25;
    if ( v25 == 0 )
    {
      if ( a3 == 0 )
        return 1;
      goto LABEL_40;
    }
  }
  else if ( a3 == 0 )
  {
    *a6 = v15;
    return 0;
  }
  if ( (*(int (__cdecl **)(int, int, int, const char *))(a1 + 28))(a1, v15, v26, "encoding") == 0 )
    goto LABEL_27;
  v15 = v27;
  v18 = sub_1013ED10(a1, v27, v14);
  if ( (v18 < 97 || v18 > 122) && (unsigned int)(v18 - 65) > 0x19 )
    goto LABEL_26;
  if ( a9 != nullptr )
    *a9 = v15;
  v19 = a4;
  if ( a10 != nullptr )
  {
    v20 = a2(a1, v15, a4 - *(_DWORD *)(a1 + 68));
    *a10 = v20;
  }
  if ( sub_1013EDA0(&v26, v19, a1, v14, &v25, &v27, &a4) == 0 )
  {
LABEL_40:
    *a6 = a4;
    return 0;
  }
  v15 = v25;
  if ( v25 == 0 )
    return 1;
LABEL_27:
  if ( (*(int (__cdecl **)(int, int, int, const char *))(a1 + 28))(a1, v15, v26, "standalone") == 0 || a3 != 0 )
  {
LABEL_26:
    *a6 = v15;
    return 0;
  }
  v21 = a4;
  v22 = v27;
  if ( (*(int (__cdecl **)(int, int, int, const char *))(a1 + 28))(a1, v27, a4 - *(_DWORD *)(a1 + 68), "yes") != 0 )
  {
    if ( a11 != nullptr )
      *a11 = 1;
    goto LABEL_35;
  }
  if ( (*(int (__cdecl **)(int, int, int, const char *))(a1 + 28))(a1, v22, v21 - *(_DWORD *)(a1 + 68), "no") != 0 )
  {
    if ( a11 != nullptr )
      *a11 = 0;
LABEL_35:
    v23 = sub_1013ED10(a1, v21, v14);
    if ( sub_1013ED60(v23) != 0 )
    {
      do
      {
        v21 += *(_DWORD *)(a1 + 68);
        v24 = sub_1013ED10(a1, v21, v14);
      }
      while ( sub_1013ED60(v24) != 0 );
    }
    if ( v21 != v14 )
    {
      *a6 = v21;
      return 0;
    }
    return 1;
  }
  *a6 = v22;
  return 0;
}

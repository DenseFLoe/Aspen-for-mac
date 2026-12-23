__int64 __fastcall sub_1800AC510(__int64 a1, unsigned int a2, char *a3)
{
  __int64 v3; // rsi
  char *v4; // rbx
  __int64 v7; // rax
  char *v9; // rax
  char *v10; // rbp
  __int64 v11; // rcx
  char v12; // al
  char *v13; // rbx
  char *v14; // rax
  char *v15; // rbx
  char *v16; // rdx
  int v17; // eax
  int v18; // ecx
  char *v19; // rdx
  int v20; // eax
  int v21; // ecx
  char *v22; // rax
  char *v23; // rbx
  char *v24; // rdx
  int v25; // eax
  int v26; // ecx
  const char *v27; // [rsp+58h] [rbp+20h] BYREF

  v3 = (int)a2;
  v4 = a3;
  if ( a2 > 7 || a3 == nullptr )
    return 1;
  if ( *a3 == 0 )
    return 0;
  v7 = -1;
  while ( a3[++v7] != 0 )
    ;
  v9 = (char *)sub_180025470((unsigned int)(v7 + 1));
  v10 = v9;
  if ( v9 == nullptr )
    return 1;
  v11 = v9 - v4;
  do
  {
    v12 = *v4++;
    v4[v11 - 1] = v12;
  }
  while ( v12 != 0 );
  v13 = (char *)sub_18002D8E0(v10, asc_1804A3294, nullptr, &v27);
  if ( v13 == nullptr )
    return 0;
  while ( 1 )
  {
    sub_180028560(v13);
    if ( strcmp(v13, aScript) == 0 )
    {
      v14 = (char *)sub_18002D8E0(nullptr, asc_1804A32A4, nullptr, &v27);
      v15 = v14;
      if ( v14 == nullptr )
        break;
      sub_180028560(v14);
      if ( strcmp(v15, aOn) == 0 )
      {
        *(_DWORD *)(a1 + 16 * v3 + 4) = 1;
      }
      else
      {
        v16 = (char *)(aOff - v15);
        do
        {
          v17 = (unsigned __int8)v16[(_QWORD)v15];
          v18 = (unsigned __int8)*v15 - v17;
          if ( v18 != 0 )
            break;
          ++v15;
        }
        while ( v17 != 0 );
        if ( v18 != 0 )
          break;
        *(_DWORD *)(a1 + 16 * v3 + 4) = 0;
      }
      goto LABEL_34;
    }
    v19 = (char *)(aEmail - v13);
    do
    {
      v20 = (unsigned __int8)v19[(_QWORD)v13];
      v21 = (unsigned __int8)*v13 - v20;
      if ( v21 != 0 )
        break;
      ++v13;
    }
    while ( v20 != 0 );
    if ( v21 != 0 )
      break;
    v22 = (char *)sub_18002D8E0(nullptr, asc_1804A32F0, nullptr, &v27);
    v23 = v22;
    if ( v22 == nullptr )
      break;
    sub_180028560(v22);
    if ( strcmp(v23, aOn_0) == 0 )
    {
      *(_DWORD *)(a1 + 16 * v3) = 1;
    }
    else
    {
      v24 = (char *)(aOff_0 - v23);
      do
      {
        v25 = (unsigned __int8)v24[(_QWORD)v23];
        v26 = (unsigned __int8)*v23 - v25;
        if ( v26 != 0 )
          break;
        ++v23;
      }
      while ( v25 != 0 );
      if ( v26 != 0 )
        break;
      *(_DWORD *)(a1 + 16 * v3) = 0;
    }
LABEL_34:
    *(_DWORD *)(a1 + 224) = 0;
    v13 = (char *)sub_18002D8E0(nullptr, asc_1804A3294, nullptr, &v27);
    if ( v13 == nullptr )
      return 0;
  }
  free(v10);
  return 1;
}

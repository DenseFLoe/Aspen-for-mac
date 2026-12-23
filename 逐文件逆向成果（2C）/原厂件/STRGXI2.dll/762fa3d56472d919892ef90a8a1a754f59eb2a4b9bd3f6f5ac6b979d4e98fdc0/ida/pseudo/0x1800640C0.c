__int64 __fastcall sub_1800640C0(const char *a1, const char *a2, int a3, int *a4)
{
  unsigned int v4; // ebp
  unsigned int v7; // r15d
  int v9; // eax
  int v10; // ecx
  size_t v11; // r13
  const char *v12; // rax
  char *v13; // r8
  int v14; // ecx
  int v15; // edx
  int v16; // r14d
  BOOL v17; // edi
  BOOL v18; // ebx
  _BOOL8 v19; // r12
  __int64 *v20; // rdi
  int v21; // esi
  __int64 v22; // rbx
  unsigned int v23; // edi
  int v24; // r14d
  __int64 *v25; // rbx
  int v26; // esi
  __int64 v27; // rbx
  int v28; // eax
  int v29; // ecx
  const char *v30; // rax
  __int64 v31; // r8
  int v32; // ecx
  int v33; // edx
  const char *v34; // [rsp+20h] [rbp-68h]
  _BOOL8 v35; // [rsp+28h] [rbp-60h]
  _QWORD *v36; // [rsp+30h] [rbp-58h]

  v4 = 0xFFFFFFFF;
  v7 = 0xFFFFFFFF;
  if ( a1 == nullptr || a2 == nullptr || a4 == nullptr )
    return 4294967195LL;
  *a4 = -1;
  v9 = isdigit(*a1);
  v10 = 6;
  if ( v9 != 0 )
    v10 = 2;
  v11 = v10;
  v12 = &a1[v10];
  v34 = v12;
  v13 = (char *)(a011_0 - v12);
  do
  {
    v14 = (unsigned __int8)v13[(_QWORD)v12];
    v15 = *(unsigned __int8 *)v12 - v14;
    if ( v15 != 0 )
      break;
    ++v12;
  }
  while ( v14 != 0 );
  v16 = 0;
  v17 = v15 == 0;
  v18 = strcmp(a2, aOil_10) == 0;
  if ( v17 && v18 )
    return 4294967195LL;
  if ( dword_1804FC628 == 0 )
    return 0xFFFFFFFFLL;
  sub_1800629A0();
  v19 = v17;
  v20 = qword_1804FC650;
  v21 = 0;
  v36 = qword_1804FC650;
  v35 = v18;
  do
  {
    if ( v16 >= dword_1804FC628 )
      break;
    v22 = *v20;
    if ( *v20 != 0 )
    {
      ++v16;
      if ( strncmp(a1, (const char *)(v22 + 168), v11) == 0
        && (v19 || strcmp(v34, (const char *)(v22 + v11 + 168)) == 0)
        && (v35 || strcmp(a2, (const char *)(v22 + 11185)) == 0) )
      {
        *a4 = v21;
        if ( *(_DWORD *)(v22 + 27576) != 1 )
        {
          v23 = 0xFFFFFFFC;
          if ( *(_DWORD *)(v22 + 27576) == 2 )
            return 3;
          return v23;
        }
        if ( (unsigned int)sub_180062860(v21, *(_DWORD *)(v22 + 27580)) != 0 )
        {
          sub_1800629A0();
          return 4294967196LL;
        }
        v7 = 2;
      }
    }
    ++v21;
    ++v20;
  }
  while ( v21 < 2000 );
  if ( v7 - 2 <= 1 )
    return v7;
  if ( a3 != 0 )
  {
    v24 = 0;
    v25 = qword_1804FC650;
    v26 = 0;
    while ( v26 < dword_1804FC628 )
    {
      v27 = *v25;
      if ( v27 != 0 )
      {
        ++v26;
        v28 = isdigit(*(char *)(v27 + 168));
        v29 = 6;
        if ( v28 != 0 )
          v29 = 2;
        v30 = v34;
        v31 = v27 + v29 + 168LL - (_QWORD)v34;
        do
        {
          v32 = (unsigned __int8)v30[v31];
          v33 = *(unsigned __int8 *)v30 - v32;
          if ( v33 != 0 )
            break;
          ++v30;
        }
        while ( v32 != 0 );
        if ( v33 == 0 && (v35 || strcmp(a2, (const char *)(v27 + 11185)) == 0) )
        {
          if ( (unsigned int)(*(_DWORD *)(v27 + 27576) - 1) > 1 )
          {
            if ( v4 == -1 )
              v4 = 0xFFFFFFFC;
          }
          else
          {
            if ( *a4 != -1 )
              return (unsigned int)-3;
            *a4 = v24;
            v4 = 0xFFFFFFFE;
          }
        }
      }
      ++v24;
      v25 = ++v36;
      if ( v24 >= 2000 )
        return v4;
    }
    return v4;
  }
  else
  {
    *a4 = -1;
    return 0xFFFFFFFFLL;
  }
}

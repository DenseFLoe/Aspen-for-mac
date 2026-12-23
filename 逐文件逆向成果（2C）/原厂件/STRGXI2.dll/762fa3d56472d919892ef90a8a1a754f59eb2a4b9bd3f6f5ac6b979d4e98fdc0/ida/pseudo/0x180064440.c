__int64 __fastcall sub_180064440(char *Str1, const char *a2, int a3, int *a4)
{
  __int64 result; // rax
  unsigned int v7; // r15d
  int v8; // eax
  int v9; // ecx
  size_t v10; // r13
  char *v11; // rax
  char *v12; // r8
  int v13; // ecx
  int v14; // edx
  int v15; // ebp
  BOOL v16; // r9d
  int v17; // edx
  __int64 *v18; // rdi
  int v19; // esi
  _BOOL8 v20; // r14
  __int64 v21; // rbx
  char *v22; // rax
  int v23; // ecx
  int v24; // edx
  int v25; // ebp
  __int64 *v26; // rbx
  int v27; // edi
  __int64 v28; // rbx
  int v29; // eax
  int v30; // ecx
  bool v31; // zf
  char *v32; // rax
  __int64 v33; // r8
  int v34; // ecx
  int v35; // edx
  _QWORD *v36; // [rsp+20h] [rbp-58h]
  char *v37; // [rsp+28h] [rbp-50h]
  _BOOL8 v38; // [rsp+80h] [rbp+8h]

  if ( Str1 == nullptr || a2 == nullptr || a4 == nullptr )
    return 4294967195LL;
  v7 = 0xFFFFFFFF;
  *a4 = -1;
  v8 = isdigit(*Str1);
  v9 = 6;
  if ( v8 != 0 )
    v9 = 2;
  v10 = v9;
  v11 = &Str1[v9];
  v37 = v11;
  v12 = (char *)(a011_10 - v11);
  do
  {
    v13 = (unsigned __int8)v12[(_QWORD)v11];
    v14 = (unsigned __int8)*v11 - v13;
    if ( v14 != 0 )
      break;
    ++v11;
  }
  while ( v13 != 0 );
  v15 = 0;
  v16 = v14 == 0;
  v17 = strcmp(a2, aOil_14);
  if ( v16 && v17 == 0 )
    return 1;
  if ( dword_1804FC628 == 0 )
    return 0xFFFFFFFFLL;
  v18 = qword_1804FC650;
  v19 = 0;
  v36 = qword_1804FC650;
  v20 = v16;
  v38 = v17 == 0;
  do
  {
    if ( v15 >= dword_1804FC628 )
      break;
    v21 = *v18;
    if ( *v18 != 0 )
    {
      ++v15;
      if ( strncmp(Str1, (const char *)(v21 + 168), v10) == 0 )
      {
        if ( v20 )
          goto LABEL_25;
        v22 = &Str1[v10];
        do
        {
          v23 = (unsigned __int8)v22[v21 + 168 - (_QWORD)Str1];
          v24 = (unsigned __int8)*v22 - v23;
          if ( v24 != 0 )
            break;
          ++v22;
        }
        while ( v23 != 0 );
        if ( v24 == 0 )
        {
LABEL_25:
          if ( v38 || strcmp(a2, (const char *)(v21 + 11185)) == 0 )
          {
            *a4 = v19;
            result = 1;
            if ( *(_DWORD *)(v21 + 27576) != 0 )
              return 4294967292LL;
            return result;
          }
        }
      }
    }
    ++v18;
    ++v19;
  }
  while ( (__int64)v18 < (__int64)qword_1805004D0 );
  if ( a3 != 0 )
  {
    v25 = 0;
    v26 = qword_1804FC650;
    v27 = 0;
    while ( v27 < dword_1804FC628 )
    {
      v28 = *v26;
      if ( v28 != 0 )
      {
        ++v27;
        v29 = isdigit(*(char *)(v28 + 168));
        v30 = 6;
        v31 = v29 == 0;
        v32 = v37;
        if ( !v31 )
          v30 = 2;
        v33 = v28 + v30 + 168LL - (_QWORD)v37;
        do
        {
          v34 = (unsigned __int8)v32[v33];
          v35 = (unsigned __int8)*v32 - v34;
          if ( v35 != 0 )
            break;
          ++v32;
        }
        while ( v34 != 0 );
        if ( v35 == 0 && (v38 || strcmp(a2, (const char *)(v28 + 11185)) == 0) )
        {
          if ( *(_DWORD *)(v28 + 27576) != 0 )
          {
            if ( v7 == -1 )
              v7 = 0xFFFFFFFC;
          }
          else
          {
            if ( *a4 != -1 )
              return (unsigned int)-3;
            *a4 = v25;
            v7 = 0xFFFFFFFE;
          }
        }
      }
      ++v25;
      v26 = ++v36;
      if ( v25 >= 2000 )
        return v7;
    }
  }
  else
  {
    *a4 = -1;
  }
  return v7;
}

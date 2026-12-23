__int64 __fastcall sub_180063CF0(char *Str1, const char *a2, int a3, int a4, int *a5)
{
  unsigned int v5; // esi
  int v8; // r15d
  __int64 result; // rax
  int v10; // eax
  int v11; // ecx
  size_t v12; // r10
  char *v13; // rax
  char *v14; // r8
  int v15; // ecx
  int v16; // edx
  int v17; // ebp
  BOOL v18; // r9d
  int v19; // edx
  __int64 *v20; // r14
  int v21; // edi
  _BOOL8 v22; // r12
  __int64 v23; // rbx
  int v24; // eax
  char *v25; // rax
  int v26; // ecx
  int v27; // edx
  int v28; // r14d
  __int64 *v29; // rbx
  int v30; // ebp
  __int64 v31; // rbx
  int v32; // eax
  int v33; // ecx
  bool v34; // zf
  char *v35; // rax
  __int64 v36; // r8
  int v37; // ecx
  int v38; // edx
  int v39; // eax
  _BOOL8 v40; // [rsp+20h] [rbp-68h]
  _QWORD *v41; // [rsp+28h] [rbp-60h]
  char *v42; // [rsp+30h] [rbp-58h]
  size_t v43; // [rsp+90h] [rbp+8h]

  v5 = 0xFFFFFFFF;
  v8 = -1;
  if ( Str1 == nullptr || a2 == nullptr )
    return 4294967195LL;
  if ( a5 == nullptr )
    return 4294967195LL;
  *a5 = -1;
  v10 = isdigit(*Str1);
  v11 = 6;
  if ( v10 != 0 )
    v11 = 2;
  v12 = v11;
  v43 = v11;
  v13 = &Str1[v11];
  v42 = v13;
  v14 = (char *)(a011 - v13);
  do
  {
    v15 = (unsigned __int8)v14[(_QWORD)v13];
    v16 = (unsigned __int8)*v13 - v15;
    if ( v16 != 0 )
      break;
    ++v13;
  }
  while ( v15 != 0 );
  v17 = 0;
  v18 = v16 == 0;
  v19 = strcmp(a2, aOil);
  if ( v18 && v19 == 0 )
    return 1;
  if ( dword_1804FC628 == 0 )
    return 0xFFFFFFFFLL;
  v20 = qword_1804FC650;
  v21 = 0;
  v22 = v18;
  v41 = qword_1804FC650;
  v40 = v19 == 0;
  do
  {
    if ( v17 >= dword_1804FC628 )
      break;
    v23 = *v20;
    if ( *v20 != 0 )
    {
      ++v17;
      v24 = strncmp(Str1, (const char *)(v23 + 168), v12);
      v12 = v43;
      if ( v24 == 0 )
      {
        if ( v22 )
          goto LABEL_26;
        v25 = &Str1[v43];
        do
        {
          v26 = (unsigned __int8)v25[v23 + 168 - (_QWORD)Str1];
          v27 = (unsigned __int8)*v25 - v26;
          if ( v27 != 0 )
            break;
          ++v25;
        }
        while ( v26 != 0 );
        if ( v27 == 0 )
        {
LABEL_26:
          if ( v40 || strcmp(a2, (const char *)(v23 + 11185)) == 0 )
          {
            *a5 = v21;
            if ( *(_DWORD *)(v23 + 27576) != 1 )
            {
              if ( *(_DWORD *)(v23 + 27576) != 2 )
                return 4294967292LL;
              result = 4294967291LL;
              if ( *(_DWORD *)(v23 + 27580) == a3 )
                return 1;
              return result;
            }
            if ( *(_DWORD *)(v23 + 27580) == a3 )
              return 1;
            v8 = -5;
          }
        }
      }
    }
    ++v21;
    ++v20;
  }
  while ( v21 < 2000 );
  if ( v8 == -5 )
  {
    *a5 = -1;
    return 4294967291LL;
  }
  else
  {
    if ( a4 != 0 )
    {
      v28 = 0;
      v29 = qword_1804FC650;
      v30 = 0;
      while ( v30 < dword_1804FC628 )
      {
        v31 = *v29;
        if ( v31 != 0 )
        {
          ++v30;
          v32 = isdigit(*(char *)(v31 + 168));
          v33 = 6;
          v34 = v32 == 0;
          v35 = v42;
          if ( !v34 )
            v33 = 2;
          v36 = v31 + v33 + 168LL - (_QWORD)v42;
          do
          {
            v37 = (unsigned __int8)v35[v36];
            v38 = (unsigned __int8)*v35 - v37;
            if ( v38 != 0 )
              break;
            ++v35;
          }
          while ( v37 != 0 );
          if ( v38 == 0 && (v40 || strcmp(a2, (const char *)(v31 + 11185)) == 0) )
          {
            v39 = *(_DWORD *)(v31 + 27576);
            if ( v39 != 0 )
            {
              if ( (unsigned int)(v39 - 1) <= 1 )
              {
                if ( *(_DWORD *)(v31 + 27580) == a3 )
                {
                  if ( *a5 != -1 )
                    return (unsigned int)-3;
                  *a5 = v28;
                  v5 = 0xFFFFFFFE;
                }
                else if ( v5 == -1 )
                {
                  v5 = 0xFFFFFFFB;
                }
              }
            }
            else if ( v5 == -1 )
            {
              v5 = 0xFFFFFFFC;
            }
          }
        }
        ++v28;
        v29 = ++v41;
        if ( v28 >= 2000 )
          return v5;
      }
    }
    else
    {
      *a5 = -1;
    }
    return v5;
  }
}

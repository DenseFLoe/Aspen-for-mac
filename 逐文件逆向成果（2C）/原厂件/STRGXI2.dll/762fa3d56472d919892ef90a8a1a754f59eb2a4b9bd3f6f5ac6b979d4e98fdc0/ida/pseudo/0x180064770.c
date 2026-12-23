__int64 __fastcall sub_180064770(char *Str1, const char *a2, int *a3, _DWORD *a4)
{
  int v7; // eax
  int v8; // ecx
  size_t v9; // r13
  char *v10; // rax
  char *v11; // r8
  int v12; // ecx
  int v13; // edx
  int v14; // r14d
  BOOL v15; // r9d
  int v16; // edx
  __int64 *v17; // rdi
  int v18; // esi
  int v19; // ebp
  _BOOL8 v20; // r15
  __int64 v21; // rbx
  char *v22; // rax
  int v23; // ecx
  int v24; // edx
  int v25; // edi
  __int64 *v26; // rbx
  __int64 v27; // rbx
  int v28; // eax
  int v29; // ecx
  bool v30; // zf
  char *v31; // rax
  __int64 v32; // r8
  int v33; // ecx
  int v34; // edx
  _BOOL8 v36; // [rsp+20h] [rbp-68h]
  _QWORD *v37; // [rsp+28h] [rbp-60h]
  char *v38; // [rsp+30h] [rbp-58h]
  unsigned int v39; // [rsp+90h] [rbp+8h]

  if ( Str1 == nullptr || a2 == nullptr || a3 == nullptr || a4 == nullptr )
    return 4294967195LL;
  *a3 = -1;
  v39 = 0xFFFFFFFF;
  v7 = isdigit(*Str1);
  v8 = 6;
  if ( v7 != 0 )
    v8 = 2;
  v9 = v8;
  v10 = &Str1[v8];
  v38 = v10;
  v11 = (char *)(a011_11 - v10);
  do
  {
    v12 = (unsigned __int8)v11[(_QWORD)v10];
    v13 = (unsigned __int8)*v10 - v12;
    if ( v13 != 0 )
      break;
    ++v10;
  }
  while ( v12 != 0 );
  v14 = 0;
  v15 = v13 == 0;
  v16 = strcmp(a2, aOil_0);
  if ( v15 && v16 == 0 )
    return 1;
  if ( dword_1804FC628 == 0 )
    return 0xFFFFFFFFLL;
  v17 = qword_1804FC650;
  v18 = 0;
  v37 = qword_1804FC650;
  v19 = 0;
  v20 = v15;
  v36 = v16 == 0;
  do
  {
    if ( v19 >= dword_1804FC628 )
      break;
    v21 = *v17;
    if ( *v17 != 0 )
    {
      ++v19;
      if ( strncmp(Str1, (const char *)(v21 + 168), v9) == 0 )
      {
        if ( v20 )
          goto LABEL_26;
        v22 = &Str1[v9];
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
LABEL_26:
          if ( v36 || strcmp(a2, (const char *)(v21 + 11185)) == 0 )
          {
            *a3 = v18;
            *a4 = *(_DWORD *)(v21 + 27576);
            return 1;
          }
        }
      }
    }
    ++v17;
    ++v18;
  }
  while ( (__int64)v17 < (__int64)qword_1805004D0 );
  v25 = 0;
  v26 = qword_1804FC650;
  while ( 1 )
  {
    if ( v25 >= dword_1804FC628 )
      return v39;
    v27 = *v26;
    if ( v27 != 0 )
    {
      ++v25;
      v28 = isdigit(*(char *)(v27 + 168));
      v29 = 6;
      v30 = v28 == 0;
      v31 = v38;
      if ( !v30 )
        v29 = 2;
      v32 = v27 + v29 + 168LL - (_QWORD)v38;
      do
      {
        v33 = (unsigned __int8)v31[v32];
        v34 = (unsigned __int8)*v31 - v33;
        if ( v34 != 0 )
          break;
        ++v31;
      }
      while ( v33 != 0 );
      if ( v34 == 0 && (v36 || strcmp(a2, (const char *)(v27 + 11185)) == 0) )
        break;
    }
LABEL_41:
    ++v14;
    v26 = ++v37;
    if ( v14 >= 2000 )
      return v39;
  }
  if ( *a3 == -1 )
  {
    *a3 = v14;
    v39 = 0xFFFFFFFE;
    goto LABEL_41;
  }
  return (unsigned int)-3;
}

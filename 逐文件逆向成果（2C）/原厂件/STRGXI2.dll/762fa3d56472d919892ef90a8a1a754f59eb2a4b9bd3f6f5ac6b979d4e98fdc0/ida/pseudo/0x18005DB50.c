__int64 __fastcall sub_18005DB50(char *Str1, const char *a2)
{
  __int64 result; // rax
  int v5; // r14d
  _QWORD *v6; // rbx
  int v7; // edi
  char *v8; // rax
  int v9; // ecx
  int v10; // edx
  __int64 v11; // r10
  const char *v12; // rax
  int v13; // ecx
  int v14; // edx
  const char *v15; // rax
  int v16; // ecx
  int v17; // edx
  bool v18; // zf
  char v19[208]; // [rsp+20h] [rbp-F8h] BYREF

  if ( Str1 == nullptr || a2 == nullptr )
    return 0xFFFFFFFFLL;
  sub_18002F740(v19, Str1, 200);
  sub_18001CE00(v19);
  if ( strcmp(v19, a011_9) == 0 && strcmp(a2, aOil_15) == 0 )
    return 0;
  if ( dword_1804FC628 == 0 )
    return 0xFFFFFFFFLL;
  v5 = 6;
  v6 = qword_1804FC650;
  if ( isdigit(*Str1) != 0 )
    v5 = 2;
  v7 = 0;
  while ( 1 )
  {
    if ( *v6 != 0 )
    {
      if ( strncmp(Str1, (const char *)(*v6 + 168LL), v5) == 0 )
      {
        v8 = v19;
        do
        {
          v9 = (unsigned __int8)v8[a011_16 - v19];
          v10 = (unsigned __int8)*v8 - v9;
          if ( v10 != 0 )
            break;
          ++v8;
        }
        while ( v9 != 0 );
        if ( v10 == 0 && strcmp(a2, (const char *)(*v6 + 11185LL)) == 0 )
        {
          result = 0xFFFFFFFFLL;
          v18 = *(_DWORD *)(*v6 + 27576LL) == 0;
          goto LABEL_31;
        }
      }
      v11 = *v6;
      if ( strcmp(Str1, (const char *)(*v6 + 168LL)) == 0 )
      {
        v12 = a2;
        do
        {
          v13 = (unsigned __int8)v12[aOil_16 - a2];
          v14 = *(unsigned __int8 *)v12 - v13;
          if ( v14 != 0 )
            break;
          ++v12;
        }
        while ( v13 != 0 );
        if ( v14 == 0 )
          break;
      }
      if ( strcmp(Str1, (const char *)(*v6 + 168LL)) == 0 )
      {
        v15 = a2;
        do
        {
          v16 = (unsigned __int8)v15[v11 + 11185 - (_QWORD)a2];
          v17 = *(unsigned __int8 *)v15 - v16;
          if ( v17 != 0 )
            break;
          ++v15;
        }
        while ( v16 != 0 );
        if ( v17 == 0 )
          break;
      }
    }
    ++v7;
    ++v6;
    if ( v7 >= 2000 )
      return 0xFFFFFFFFLL;
  }
  result = 0xFFFFFFFFLL;
  v18 = *(_DWORD *)(v11 + 27576) == 0;
LABEL_31:
  if ( v18 )
    return (unsigned int)v7;
  return result;
}

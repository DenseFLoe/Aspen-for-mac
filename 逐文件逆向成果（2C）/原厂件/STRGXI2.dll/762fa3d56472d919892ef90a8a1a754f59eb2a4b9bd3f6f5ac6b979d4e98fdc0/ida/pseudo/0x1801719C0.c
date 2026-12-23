__int64 __fastcall sub_1801719C0(_BYTE *a1, const char *a2, const char *a3)
{
  int v3; // esi
  int v4; // edi
  const char *v5; // rbp
  const char *v6; // r14
  __int64 v7; // r9
  _BYTE *v8; // rax
  char *v9; // rbx
  char v10; // cl
  bool v11; // zf
  __int64 result; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx

  v3 = 0;
  v4 = 0;
  v5 = (const char *)&unk_180544670;
  v6 = (const char *)&unk_180544671;
  v7 = (__int64)a1;
  if ( a2 != nullptr )
    v5 = a2;
  if ( a3 != nullptr )
    v6 = a3;
  if ( a1 == nullptr )
  {
    result = qword_180544678;
    if ( qword_180544678 >= (unsigned __int64)qword_180544680 )
      return 0;
    v15 = -1;
    do
      ++v15;
    while ( *(_BYTE *)(qword_180544678 + v15) != 0 );
    v14 = qword_180544678 + v15 + 1;
    goto LABEL_32;
  }
  qword_180544678 = (__int64)a1;
  v8 = a1;
  v9 = a1;
  qword_180544680 = (__int64)a1;
  if ( *a1 == 0 )
    goto LABEL_11;
  do
  {
    if ( strchr(v5, *v9) == nullptr )
    {
      v7 = qword_180544678;
      v8 = (_BYTE *)qword_180544680;
LABEL_11:
      v10 = *v9;
      if ( *v9 == 0 )
        goto LABEL_23;
      while ( 1 )
      {
        if ( strchr(v6, v10) != nullptr )
        {
          v8 = (_BYTE *)qword_180544680;
          if ( v4 == 0 )
          {
            *(_BYTE *)qword_180544680 = 0;
            qword_180544680 = (__int64)++v8;
          }
          v3 = 1;
          v4 = 0;
          goto LABEL_21;
        }
        v11 = strchr(v5, *v9) == nullptr;
        v8 = (_BYTE *)qword_180544680;
        if ( v11 )
          break;
        if ( v3 == 0 )
        {
          *(_BYTE *)qword_180544680 = 0;
          v3 = 1;
          v4 = 1;
LABEL_20:
          qword_180544680 = (__int64)++v8;
        }
LABEL_21:
        v10 = *++v9;
        if ( v10 == 0 )
          goto LABEL_22;
      }
      v4 = 0;
      v3 = 0;
      *(_BYTE *)qword_180544680 = *v9;
      goto LABEL_20;
    }
    ++v9;
  }
  while ( *v9 != 0 );
  v8 = (_BYTE *)qword_180544680;
LABEL_22:
  v7 = qword_180544678;
LABEL_23:
  *v8 = 0;
  if ( v8 == (_BYTE *)v7 )
    return 0;
  v13 = -1;
  do
    ++v13;
  while ( *(_BYTE *)(v7 + v13) != 0 );
  result = v7;
  v14 = v7 + v13 + 1;
LABEL_32:
  qword_180544678 = v14;
  return result;
}

__int64 __fastcall sub_1800CB830(__int64 a1, int *a2, int *a3, unsigned __int8 *a4)
{
  unsigned __int8 *v7; // rax
  int v8; // ecx
  int v9; // edx
  unsigned __int8 *v10; // rax
  int v11; // ecx
  int v12; // edx
  unsigned __int8 *v13; // rax
  int v14; // ecx
  int v15; // edx
  char *v16; // r8
  int v17; // eax
  int v18; // edx
  __int64 result; // rax
  _BYTE *v20; // r8
  char v21; // al
  _BYTE v22[8]; // [rsp+20h] [rbp-38h] BYREF
  char String[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v24; // [rsp+30h] [rbp-28h]
  __int64 v25; // [rsp+38h] [rbp-20h]
  char v26; // [rsp+40h] [rbp-18h]

  if ( a4 == nullptr || *a4 == 0 )
    return 4294967294LL;
  v7 = a4;
  do
  {
    v8 = v7[byte_1804A7888 - a4];
    v9 = *v7 - v8;
    if ( v9 != 0 )
      break;
    ++v7;
  }
  while ( v8 != 0 );
  if ( v9 != 0 )
  {
    v10 = a4;
    do
    {
      v11 = v10[byte_1804A788C - a4];
      v12 = *v10 - v11;
      if ( v12 != 0 )
        break;
      ++v10;
    }
    while ( v11 != 0 );
    if ( v12 != 0 )
    {
      v13 = a4;
      do
      {
        v14 = v13[byte_1804A7890 - a4];
        v15 = *v13 - v14;
        if ( v15 != 0 )
          break;
        ++v13;
      }
      while ( v14 != 0 );
      if ( v15 != 0 )
        return 4294967294LL;
    }
  }
  v16 = (char *)(&unk_1804A7894 - (_UNKNOWN *)a4);
  *(_QWORD *)String = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  do
  {
    v17 = (unsigned __int8)v16[(_QWORD)a4];
    v18 = *a4 - v17;
    if ( v18 != 0 )
      break;
    ++a4;
  }
  while ( v17 != 0 );
  if ( v18 < 0 )
  {
    result = sub_1800CB690(a1, v22, 7, a3);
    if ( (_DWORD)result == 0 )
    {
      if ( v22[0] == 32 )
      {
        v20 = v22;
        do
        {
          v21 = *++v20;
          *(v20 - 1) = v21;
        }
        while ( v21 != 0 );
      }
      return sub_18012FC10(v22, a2);
    }
  }
  else
  {
    result = sub_1800CB690(a1, String, 25, a3);
    if ( (_DWORD)result == 0 )
    {
      *a2 = atoi_0(String);
      return 0;
    }
  }
  return result;
}

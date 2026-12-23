__int64 __fastcall sub_18009B880(__int64 a1, char *a2, _QWORD *a3)
{
  int v3; // ebx
  __int64 v6; // rdi
  char *v7; // rbp
  __int64 v8; // rdx
  void *v9; // r14
  __int64 v10; // rax
  bool v11; // zf
  int v12; // eax
  _QWORD *v13; // rbp
  char *v15; // rax
  char *v16; // r14
  _BYTE *v17; // rax
  _BYTE *v18; // r15
  __int64 v19; // rdx
  unsigned __int64 v20; // rax
  __int64 v21; // rdx
  char *v22; // rcx
  char v23; // al
  char *v24; // rdi
  char *v25; // rdx
  __int64 v26; // r8
  char v27; // al
  int v28; // ebx
  unsigned int v29; // r14d
  _BYTE v30[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v31[4]; // [rsp+24h] [rbp-44h] BYREF
  _BYTE v32[3]; // [rsp+28h] [rbp-40h] BYREF
  char v33; // [rsp+2Bh] [rbp-3Dh] BYREF

  v3 = 0;
  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  v6 = -1;
  v7 = a2 - 2;
  v8 = -1;
  do
    ++v8;
  while ( a2[v8] != 0 );
  sub_18002F740(v31, &v7[v8], 3);
  v9 = (void *)sub_180114200(v31, aThakur);
  if ( v9 == nullptr )
    return 20;
  v10 = -1;
  do
    v11 = a2[++v10] == 0;
  while ( !v11 );
  v7[v10] = 0;
  v12 = sub_180050690((__int64)v9);
  v13 = sub_18002C2F0(v12);
  if ( v13 == nullptr )
  {
    free(v9);
    return 20;
  }
  free(v9);
  v15 = strrchr(a2, 32);
  v16 = v15;
  if ( v15 != nullptr )
  {
    v17 = (_BYTE *)sub_180114200(v15 + 1, v13);
    v18 = v17;
    if ( v17 != nullptr )
    {
      v16[1] = 0;
      sub_18002F740(v30, v17, 4);
      sub_18002F740(v32, v18, 15);
      v20 = -1;
      do
        ++v20;
      while ( v32[v20] != 0 );
      if ( v20 >= 0xF )
        _report_rangecheckfailure(v32, v19);
      v32[v20] = 0;
      free(v18);
      v30[3] = 0;
      if ( v33 != 0 )
      {
        v22 = &v33;
        do
        {
          v23 = *v22++;
          ++v3;
          *(v22 - 4) = v23;
        }
        while ( *v22 != 0 );
      }
      if ( (unsigned __int64)v3 >= 0xF )
        _report_rangecheckfailure(v22, v21);
      v32[v3] = 0;
      do
        ++v6;
      while ( a2[v6] != 0 );
      v24 = &a2[v6];
      v25 = a2 - 1;
      do
        v11 = *++v25 == 0;
      while ( !v11 );
      v26 = 0;
      do
      {
        v27 = v30[v26++];
        v25[v26 - 1] = v27;
      }
      while ( v27 != 0 );
      v28 = sub_180050690((__int64)v32);
      v29 = sub_180050690((__int64)v30);
      if ( (unsigned int)sub_18002C4E0(a2, v29) == v28 )
      {
        sprintf(v24, "%X", v29);
        *a3 = v13;
        return 0;
      }
      else
      {
        free(v13);
        return 22;
      }
    }
    else
    {
      free(v13);
      return 20;
    }
  }
  else
  {
    free(v13);
    return 1;
  }
}

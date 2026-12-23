__int64 __fastcall sub_180142D70(__int64 a1, const char *a2, _QWORD *a3, int a4)
{
  int v4; // ebx
  unsigned __int64 v5; // r12
  __int64 v8; // rdi
  const char *v9; // rbp
  __int64 v10; // rdx
  void *v11; // r14
  __int64 v12; // rax
  bool v13; // zf
  unsigned int v14; // eax
  void *v15; // rbp
  char *v17; // rax
  char *v18; // r14
  __int64 v19; // rax
  void *v20; // r15
  __int64 v21; // rdx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  char *v25; // rcx
  char v26; // al
  char *v27; // rdi
  const char *v28; // rdx
  __int64 v29; // r8
  char v30; // al
  int v31; // ebx
  __int64 v32; // r14
  char v33[8]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v34[8]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v35[16]; // [rsp+30h] [rbp-58h] BYREF

  v4 = 0;
  v5 = a4;
  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  v8 = -1;
  v9 = a2 - 2;
  v10 = -1;
  do
    ++v10;
  while ( a2[v10] != 0 );
  sub_180154A30(v33, &v9[v10], 3);
  v11 = (void *)sub_180161370(v33, aThakur_2);
  if ( v11 == nullptr )
    return 20;
  v12 = -1;
  do
    v13 = a2[++v12] == 0;
  while ( !v13 );
  v9[v12] = 0;
  v14 = sub_18015E4D0(v11);
  v15 = (void *)sub_1801473A0(v14);
  if ( v15 == nullptr )
  {
    free(v11);
    return 20;
  }
  free(v11);
  v17 = strrchr(a2, 32);
  v18 = v17;
  if ( v17 != nullptr )
  {
    v19 = sub_180161370(v17 + 1, v15);
    v20 = (void *)v19;
    if ( v19 != 0 )
    {
      v18[1] = 0;
      sub_180154A30(v34, v19, 8);
      sub_180154A30(v35, v20, 15);
      v22 = -1;
      do
        ++v22;
      while ( v35[v22] != 0 );
      if ( v22 >= 0xF )
        _report_rangecheckfailure(v35, v21);
      v35[v22] = 0;
      free(v20);
      v24 = v5;
      if ( v5 >= 8 )
        _report_rangecheckfailure(v23, v5);
      v34[v5] = 0;
      v25 = &v35[v5];
      if ( v35[v5] != 0 )
      {
        v24 = -(__int64)v5;
        do
        {
          v26 = *v25++;
          ++v4;
          v25[-v5 - 1] = v26;
        }
        while ( *v25 != 0 );
      }
      if ( (unsigned __int64)v4 >= 0xF )
        _report_rangecheckfailure(v25, v24);
      v35[v4] = 0;
      do
        ++v8;
      while ( a2[v8] != 0 );
      v27 = (char *)&a2[v8];
      v28 = a2 - 1;
      do
        v13 = *++v28 == 0;
      while ( !v13 );
      v29 = 0;
      do
      {
        v30 = v34[v29++];
        v28[v29 - 1] = v30;
      }
      while ( v30 != 0 );
      v31 = sub_18015E4D0(v35);
      v32 = (unsigned int)sub_18015E4D0(v34);
      if ( (unsigned int)sub_180147590(a2, v32) == v31 )
      {
        free(v15);
        sprintf(v27, "%X", v32);
        *a3 = 0;
        return 0;
      }
      else
      {
        free(v15);
        return 22;
      }
    }
    else
    {
      free(v15);
      return 20;
    }
  }
  else
  {
    free(v15);
    return 1;
  }
}

int *__fastcall sub_180057930(_BYTE *a1)
{
  int *v3; // rax
  int *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  void *v9; // rax
  void *v10; // rdi
  void *v11; // rax
  void *v12; // rdi
  void *v13; // rax
  void *v14; // rdi
  void *v15; // rax
  void *v16; // rdi
  void *v17; // rax
  void *v18; // rdi
  void *v19; // rax
  void *v20; // rdi
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  char v27[16]; // [rsp+D0h] [rbp-80h] BYREF
  char v28[16]; // [rsp+E0h] [rbp-70h] BYREF
  char v29[16]; // [rsp+F0h] [rbp-60h] BYREF
  char String[16]; // [rsp+100h] [rbp-50h] BYREF
  char v31[16]; // [rsp+110h] [rbp-40h] BYREF
  char v32[16]; // [rsp+120h] [rbp-30h] BYREF
  char v33[16]; // [rsp+130h] [rbp-20h] BYREF
  char v34[16]; // [rsp+140h] [rbp-10h] BYREF
  char v35[16]; // [rsp+150h] [rbp+0h] BYREF
  char v36[16]; // [rsp+160h] [rbp+10h] BYREF
  char v37[16]; // [rsp+170h] [rbp+20h] BYREF
  char v38[24]; // [rsp+180h] [rbp+30h] BYREF
  char v39[24]; // [rsp+198h] [rbp+48h] BYREF
  char v40[24]; // [rsp+1B0h] [rbp+60h] BYREF
  char v41[24]; // [rsp+1C8h] [rbp+78h] BYREF
  char v42[16]; // [rsp+1E0h] [rbp+90h] BYREF
  _BYTE v43[112]; // [rsp+1F0h] [rbp+A0h] BYREF
  _BYTE v44[64]; // [rsp+260h] [rbp+110h] BYREF
  _BYTE v45[64]; // [rsp+2A0h] [rbp+150h] BYREF
  _BYTE v46[64]; // [rsp+2E0h] [rbp+190h] BYREF
  _BYTE v47[112]; // [rsp+320h] [rbp+1D0h] BYREF
  _BYTE v48[112]; // [rsp+390h] [rbp+240h] BYREF

  if ( a1 == nullptr )
    return nullptr;
  v3 = (int *)sub_180025470(0x88u);
  v4 = v3;
  if ( v3 == nullptr )
  {
LABEL_36:
    sub_180025630(4u, off_180498AF8[0], 397, (const char *)0x12);
    return nullptr;
  }
  memset(v3, 0, 0x88u);
  if ( (unsigned int)sub_180034910(
                       (__int64)asc_180498B3C,
                       22,
                       a1,
                       v33,
                       v35,
                       v47,
                       v44,
                       v43,
                       v46,
                       v45,
                       String,
                       v38,
                       v39,
                       v41,
                       v40,
                       v36,
                       v48,
                       v32,
                       v37,
                       v34,
                       v28,
                       v29,
                       v31,
                       v27,
                       v42) == 0 )
  {
    if ( v43[0] == 36 )
    {
      v5 = 0;
      v6 = -1;
      do
        ++v6;
      while ( v43[v6] != 0 );
      if ( v6 != 1 )
      {
        v7 = 0;
        do
        {
          v5 = (unsigned int)(v5 + 1);
          v8 = -1;
          v43[v7] = v43[v5];
          v7 = (unsigned int)v5;
          do
            ++v8;
          while ( v43[v8] != 0 );
        }
        while ( (unsigned int)v5 < (unsigned __int64)(v8 - 1) );
      }
      if ( (unsigned int)v5 >= 0x64uLL )
        _report_rangecheckfailure(v43, v5);
      v43[(unsigned int)v5] = 0;
      sub_18002F7A0(v44, asc_180498B68, 64);
    }
    *v4 = atoi_0(v33);
    v4[1] = atoi_0(v35);
    v9 = sub_180025470(0x64u);
    v10 = v9;
    if ( v9 != nullptr )
    {
      sub_18002F740(v9, v47, 100);
      *((_QWORD *)v4 + 1) = v10;
      v11 = sub_180025470(0x40u);
      v12 = v11;
      if ( v11 != nullptr )
      {
        sub_18002F740(v11, v44, 64);
        *((_QWORD *)v4 + 2) = v12;
        v13 = sub_180025470(0x64u);
        v14 = v13;
        if ( v13 != nullptr )
        {
          sub_18002F740(v13, v43, 100);
          *((_QWORD *)v4 + 3) = v14;
          v15 = sub_180025470(0x40u);
          v16 = v15;
          if ( v15 != nullptr )
          {
            sub_18002F740(v15, v46, 64);
            *((_QWORD *)v4 + 4) = v16;
            v17 = sub_180025470(0x40u);
            v18 = v17;
            if ( v17 != nullptr )
            {
              sub_18002F740(v17, v45, 64);
              *((_QWORD *)v4 + 5) = v18;
              v4[12] = atoi(String);
              *((_QWORD *)v4 + 7) = j__atoi64(v38);
              *((_QWORD *)v4 + 8) = j__atoi64(v39);
              *((_QWORD *)v4 + 9) = j__atoi64(v41);
              *((_QWORD *)v4 + 10) = j__atoi64(v40);
              v4[22] = atoi(v36);
              v19 = sub_180025470(0x64u);
              v20 = v19;
              if ( v19 != nullptr )
              {
                sub_18002F740(v19, v48, 100);
                *((_QWORD *)v4 + 12) = v20;
                v4[26] = atoi_0(v32);
                v4[27] = atoi_0(v37);
                v4[28] = atoi_0(v34);
                v4[29] = atoi(v28);
                v4[30] = atoi_0(v29);
                v4[31] = atoi_0(v31);
                v4[32] = atoi(v27);
                return v4;
              }
            }
          }
        }
      }
    }
    v21 = *((void **)v4 + 1);
    if ( v21 != nullptr )
    {
      free(v21);
      *((_QWORD *)v4 + 1) = 0;
    }
    v22 = *((void **)v4 + 2);
    if ( v22 != nullptr )
    {
      free(v22);
      *((_QWORD *)v4 + 2) = 0;
    }
    v23 = *((void **)v4 + 3);
    if ( v23 != nullptr )
    {
      free(v23);
      *((_QWORD *)v4 + 3) = 0;
    }
    v24 = *((void **)v4 + 4);
    if ( v24 != nullptr )
    {
      free(v24);
      *((_QWORD *)v4 + 4) = 0;
    }
    v25 = *((void **)v4 + 5);
    if ( v25 != nullptr )
    {
      free(v25);
      *((_QWORD *)v4 + 5) = 0;
    }
    v26 = *((void **)v4 + 12);
    if ( v26 != nullptr )
    {
      free(v26);
      *((_QWORD *)v4 + 12) = 0;
    }
    free(v4);
    goto LABEL_36;
  }
  free(v4);
  return nullptr;
}

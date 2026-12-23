__int64 __fastcall sub_180042E20(
        char *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8,
        __int64 a9)
{
  unsigned int v13; // r15d
  char *v14; // rsi
  _BYTE *v15; // rcx
  char v16; // al
  char *v17; // rbx
  int v18; // r8d
  __int64 result; // rax
  char *v20; // rcx
  char v21; // al
  __int64 v22; // rax
  void *v23; // r8
  char *v24; // rcx
  _BYTE *v25; // rdx
  char v26; // al
  int v27; // eax
  int v28; // r14d
  float v29; // xmm1_4
  int v30; // r10d
  __int64 v31; // rcx
  __int64 v32; // rbx
  float v33; // xmm0_4
  float v34; // xmm0_4
  float v35; // xmm1_4
  float v36; // xmm0_4
  float v37; // xmm1_4
  float v38; // xmm0_4
  float v39; // xmm1_4
  float v40; // xmm0_4
  float v41; // xmm0_4
  float v42; // xmm0_4
  int v43; // r14d
  int v44; // r8d
  int v45; // r11d
  __int64 v46; // rdx
  __int64 i; // r9
  float v48; // xmm2_4
  int v49; // ecx
  int v50; // eax
  int v51; // edi
  __int64 v52; // rsi
  int v53; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+68h] [rbp-98h]
  __int64 v55; // [rsp+70h] [rbp-90h]
  _DWORD v56[60]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v57[20]; // [rsp+170h] [rbp+70h]
  char Buffer[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v59[112]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v60[64]; // [rsp+240h] [rbp+140h] BYREF
  char v61[64]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v62[64]; // [rsp+2C0h] [rbp+1C0h] BYREF
  char v63[64]; // [rsp+300h] [rbp+200h] BYREF
  char v64[112]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE v65[7504]; // [rsp+3B0h] [rbp+2B0h] BYREF

  v55 = a5;
  v54 = a9;
  v59[0] = byte_1804FA578;
  memset(&v59[1], 0, 0x64u);
  v53 = 0;
  v13 = 0;
  memset(v56, 0, sizeof(v56));
  if ( a3 == 0 )
    sub_1800347A0(nullptr, v59);
  sprintf(Buffer, "%d", a7);
  sub_180028DE0(1, v63, 32, 1);
  sub_180028DE0(3, v61, 32, 0);
  sub_180028DE0(4, v60, 32, 0);
  sub_180028DE0(2, v64, 100, 1);
  v14 = sub_180035770(asc_180493908, 5, (__int64)Buffer, (__int64)v63);
  v15 = (_BYTE *)(v62 - a1);
  do
  {
    v16 = *a1++;
    a1[(_QWORD)v15 - 1] = v16;
  }
  while ( v16 != 0 );
  v17 = sub_180035770(asc_18049390C, 9, (__int64)v62, a2);
  free(v14);
  if ( v17 == nullptr )
  {
    v18 = 342;
LABEL_7:
    sub_180025630(
      4u,
      off_1804938A0[0],
      v18,
      (const char *)0x26,
      aClBroadcast,
      v14,
      aChallenge_34,
      aChallenge_33,
      aChallenge_32,
      aChallenge_31,
      v59);
    return 3355447303LL;
  }
  v20 = v17;
  do
  {
    v21 = *v20++;
    v20[v65 - v17 - 1] = v21;
  }
  while ( v21 != 0 );
  free(v17);
  v22 = sub_180035A00((__int64)v65);
  v23 = (void *)v22;
  if ( v22 == 0 )
  {
    v18 = 359;
    goto LABEL_7;
  }
  v24 = (char *)v22;
  v25 = &v65[-v22];
  do
  {
    v26 = *v24++;
    v24[(_QWORD)v25 - 1] = v26;
  }
  while ( v26 != 0 );
  free(v23);
  v27 = sub_18000A440();
  v28 = a8;
  v29 = 1.0;
  v30 = v27;
  v31 = 1;
  v57[0] = 1065353216;
  if ( a8 > 10 )
    v28 = 10;
  v32 = v28;
  if ( v28 > 1LL )
  {
    if ( v28 - 1LL >= 4 )
    {
      do
      {
        v33 = *(float *)&v56[v31 + 59];
        v31 += 4;
        v34 = v33 * 1.3f;
        v35 = v29 + v34;
        *(float *)&v56[v31 + 56] = v34;
        v36 = v34 * 1.3f;
        v37 = v35 + v36;
        *(float *)&v56[v31 + 57] = v36;
        v38 = v36 * 1.3f;
        *(float *)&v56[v31 + 58] = v38;
        v39 = v37 + v38;
        v40 = v38 * 1.3f;
        *(float *)&v56[v31 + 59] = v40;
        v29 = v39 + v40;
      }
      while ( v31 < v28 - 3LL );
    }
    for ( ; v31 < v28; v29 = v29 + v42 )
    {
      v41 = *(float *)&v56[v31++ + 59];
      v42 = v41 * 1.3f;
      *(float *)&v56[v31 + 59] = v42;
    }
  }
  v43 = v28 - 1;
  v44 = 0;
  v45 = 0;
  if ( v43 > 0 )
  {
    v46 = 0;
    v45 = v43;
    for ( i = (unsigned int)v43; i != 0; --i )
    {
      v48 = (float)((float)v27 * *(float *)&v57[v46]) / v29;
      v49 = (int)v48;
      v57[v46 + 10] = (int)v48;
      if ( v27 > 0 )
      {
        if ( (float)(v48 - (float)v49) > 0.5 )
          v57[v46 + 10] = ++v49;
        if ( v49 < 1 )
          v49 = 1;
      }
      v57[v46 + 10] = v49;
      ++v46;
      v44 += v49;
    }
  }
  v50 = v27 - v44;
  if ( v30 - v44 < 0 )
    v50 = 0;
  v57[v45 + 10] = v50;
  if ( v30 > 0 )
  {
    if ( v50 < 1 )
      v50 = 1;
    v57[v45 + 10] = v50;
  }
  v53 = 0;
  v51 = 0;
  v52 = 0;
  if ( v32 <= 0 )
    return v13;
  while ( 2 )
  {
    v13 = sub_18003F440(v51 == v43, (__int64)v65, v57[v52 + 10], a6, v54, (__int64)v56, (__int64)&v53, (__int64)a4, v55);
    if ( v13 != -939519985 )
    {
      *a4 = v53;
      return v13;
    }
    switch ( (unsigned int)sub_180008840() )
    {
      case 0x1Bu:
      case 0x22u:
      case 0x24u:
      case 0x39u:
      case 0x3Bu:
      case 0x4Au:
        if ( v51 >= v43 )
          goto LABEL_42;
        ++v52;
        ++v51;
        if ( v52 >= v32 )
          return v13;
        continue;
      default:
        *a4 = 0;
LABEL_42:
        result = 17;
        break;
    }
    return result;
  }
}

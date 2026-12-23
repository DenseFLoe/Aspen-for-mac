__int64 __fastcall sub_1800FE000(_QWORD *a1, int a2, int a3, int a4)
{
  int v4; // ebx
  int v9; // edi
  unsigned __int16 v10; // ax
  __int64 v11; // r14
  unsigned int (__fastcall *v12)(__int64 *); // rax
  unsigned __int64 v13; // rax
  int v14; // eax
  char v15; // al
  char v16; // di
  char i; // di
  char v18; // al
  __int64 v19; // r9
  __int128 *v20; // r8
  char v21; // al
  char v22; // r10
  char *v23; // r8
  char v24; // al
  int v25; // eax
  int v26; // eax
  __int16 v27; // ax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // r8d
  __int64 j; // rcx
  int v35; // ebx
  int v36; // ebx
  int v37; // ebx
  int v38; // ebx
  char v39; // al
  int v40; // [rsp+40h] [rbp-C0h] BYREF
  int v41; // [rsp+48h] [rbp-B8h] BYREF
  int v42; // [rsp+4Ch] [rbp-B4h] BYREF
  int v43; // [rsp+50h] [rbp-B0h] BYREF
  int v44; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v45[4]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+78h] [rbp-88h]
  __int64 v47; // [rsp+80h] [rbp-80h]
  _QWORD v48[18]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v49; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v50; // [rsp+128h] [rbp+28h]
  __int64 v51; // [rsp+130h] [rbp+30h]
  __int64 v52; // [rsp+138h] [rbp+38h]
  __int64 v53; // [rsp+140h] [rbp+40h]
  __int64 v54; // [rsp+148h] [rbp+48h]
  __int64 v55; // [rsp+150h] [rbp+50h]
  __int64 v56; // [rsp+158h] [rbp+58h]
  __int64 v57; // [rsp+160h] [rbp+60h] BYREF
  __int64 v58; // [rsp+168h] [rbp+68h]
  __int64 v59; // [rsp+170h] [rbp+70h]
  __int64 v60; // [rsp+178h] [rbp+78h]
  __int64 v61; // [rsp+180h] [rbp+80h]
  __int64 v62; // [rsp+188h] [rbp+88h]
  __int64 v63; // [rsp+190h] [rbp+90h]
  _DWORD v64[128]; // [rsp+1A0h] [rbp+A0h] BYREF
  int v65; // [rsp+3A0h] [rbp+2A0h] BYREF
  char v66; // [rsp+3A4h] [rbp+2A4h]
  _QWORD v67[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  char v68; // [rsp+3B8h] [rbp+2B8h]
  __int128 v69; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int128 v70; // [rsp+3D0h] [rbp+2D0h]
  __int64 v71; // [rsp+3E0h] [rbp+2E0h]
  __int128 v72; // [rsp+3E8h] [rbp+2E8h] BYREF
  __int128 v73; // [rsp+3F8h] [rbp+2F8h]
  __int64 v74; // [rsp+408h] [rbp+308h]
  char v75[112]; // [rsp+410h] [rbp+310h] BYREF
  char v76[112]; // [rsp+480h] [rbp+380h] BYREF
  char v77[1056]; // [rsp+4F0h] [rbp+3F0h] BYREF
  _BYTE v78[1056]; // [rsp+910h] [rbp+810h] BYREF
  _BYTE v79[1056]; // [rsp+D30h] [rbp+C30h] BYREF

  v4 = 0;
  v41 = 0;
  v44 = 0;
  v43 = 0;
  if ( a1 == nullptr || a2 < 16 )
    return 805;
  if ( dword_180532FE4 == 1 )
  {
    if ( a3 == 1 )
    {
      *a1 = qword_1805339A0;
      a1[1] = qword_1805339A8;
    }
    else
    {
      *a1 = qword_180533988;
      a1[1] = qword_180533990;
    }
    return 0;
  }
  memset(v48, 0, 0x88u);
  memset(v64, 0, 0x1F4u);
  memset(v79, 0, 0x412u);
  memset(v78, 0, 0x412u);
  memset(v77, 0, 0x412u);
  v9 = 64;
  v65 = 0;
  v66 = 0;
  memset(v45, 0, sizeof(v45));
  v46 = 0;
  v47 = 0;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  v60 = 0;
  v61 = 0;
  v62 = 0;
  v63 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v49 = 64;
  v69 = 0u;
  v70 = 0u;
  v71 = 0;
  v72 = 0u;
  v73 = 0u;
  v74 = 0;
  v67[0] = 0;
  v67[1] = 0;
  v68 = 0;
  v42 = 17;
  sub_1800EB470(v75, 100);
  sub_1800EB750(v76, 100);
  sub_1800DD260();
  if ( qword_180532FF8 != nullptr )
    v10 = qword_180532FF8();
  else
    v10 = 0;
  if ( a4 == 1 )
    LODWORD(v48[3]) = v10;
  sub_1800DD260();
  if ( qword_180533028 != nullptr )
    qword_180533028(v45);
  HIDWORD(v48[3]) = HIDWORD(v46);
  LODWORD(v48[4]) = HIDWORD(v47);
  sub_1800FC1E0(&v48[5], 40);
  sub_1800DD260();
  if ( qword_180532FE8 != nullptr )
  {
    v11 = qword_180532FE8(v75);
    if ( v11 == 0 )
      goto LABEL_22;
    sub_1800DD260();
    if ( qword_180532FF0 != nullptr )
    {
      v12 = (unsigned int (__fastcall *)(__int64 *))qword_180532FF0(v11, v76);
      if ( v12 != nullptr && v12(&v49) != 0 )
      {
        v13 = v50 >> 20;
        if ( (unsigned int)(v50 >> 20) != 0 )
          goto LABEL_25;
      }
      goto LABEL_22;
    }
  }
  qword_180533008(50);
LABEL_22:
  sub_1800DD260();
  if ( qword_180533030 != nullptr )
    qword_180533030(&v57);
  LODWORD(v13) = (unsigned int)v58 >> 20;
LABEL_25:
  if ( (unsigned int)v13 > 0x40 )
  {
    if ( (unsigned int)v13 > 0x60 )
    {
      v9 = 128;
      if ( (unsigned int)v13 > 0x80 )
      {
        v9 = 192;
        if ( (unsigned int)v13 > 0xC0 )
        {
          v9 = 256;
          if ( (unsigned int)v13 > 0x100 )
          {
            v9 = 384;
            if ( (unsigned int)v13 > 0x180 )
            {
              v9 = 512;
              if ( (unsigned int)v13 > 0x200 )
              {
                v9 = 768;
                if ( (unsigned int)v13 > 0x300 )
                {
                  v9 = 1024;
                  if ( (unsigned int)v13 > 0x400 )
                  {
                    v9 = 1536;
                    if ( (unsigned int)v13 > 0x600 )
                    {
                      v9 = 2048;
                      if ( (unsigned int)v13 > 0x800 )
                      {
                        v9 = 3072;
                        if ( (unsigned int)v13 > 0xC00 )
                        {
                          v9 = 4096;
                          if ( (unsigned int)v13 > 0x1000 )
                          {
                            v9 = 6144;
                            if ( (unsigned int)v13 > 0x1800 )
                            {
                              v9 = 0x2000;
                              if ( (unsigned int)v13 > 0x2000 )
                              {
                                v9 = 12288;
                                if ( (unsigned int)v13 > 0x3000 )
                                {
                                  v9 = 0x4000;
                                  if ( (unsigned int)v13 > 0x4000 )
                                  {
                                    v9 = 0x8000;
                                    if ( (unsigned int)v13 <= 0x6000 )
                                      v9 = 24576;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v9 = 96;
    }
  }
  v14 = HIDWORD(v48[4]);
  if ( a4 == 1 )
    v14 = v9;
  HIDWORD(v48[4]) = v14;
  sub_1800DD260();
  if ( qword_180533040 != nullptr )
    qword_180533040(v79, 1042);
  else
    qword_180533008(50);
  sub_1800FC590((__int64)v79, v48);
  sub_1800DD260();
  if ( qword_180533048 != nullptr )
    qword_180533048(v78, 1042);
  else
    qword_180533008(50);
  sub_1800FC590((__int64)v78, &v48[1]);
  if ( isalpha(v78[0]) != 0 && v78[1] == 58 )
  {
    v15 = v78[0];
  }
  else
  {
    if ( isalpha(v79[0]) == 0 || v79[1] != 58 )
    {
LABEL_62:
      for ( i = 67; i <= 71; ++i )
      {
        v77[0] = i;
        strcpy(&v77[1], ":\\");
        sub_1800DD260();
        if ( qword_180533050 != nullptr && (unsigned int)qword_180533050(v77) == 3 )
        {
          sub_1800DE740(&v77[3], 1039);
          if ( (unsigned int)sub_1800FC590((__int64)v77, &v48[2]) == 0 )
            break;
        }
      }
      v18 = i;
      if ( i == 63 )
        v18 = 67;
      v16 = v18;
      goto LABEL_70;
    }
    v15 = v79[0];
  }
  if ( v15 == 63 )
    goto LABEL_62;
  v16 = toupper(v15);
  v77[0] = v16;
  *(_WORD *)&v77[1] = 23610;
  sub_1800DE740(&v77[3], 1039);
  if ( (unsigned int)sub_1800FC590((__int64)v77, &v48[2]) != 0 || v16 == 63 )
    goto LABEL_62;
LABEL_70:
  LOBYTE(v65) = v16;
  *(_WORD *)((char *)&v65 + 1) = 23610;
  HIBYTE(v65) = 0;
  sub_1800DD260();
  if ( qword_180533050 != nullptr && (unsigned int)qword_180533050(&v65) == 3 )
  {
    sub_1800DD260();
    if ( qword_180533058 != nullptr )
      qword_180533058(&v65, 0, 0, &v41, &v44, &v43, 0, 0);
    else
      qword_180533008(50);
    v19 = 0;
    v20 = &v69;
    do
    {
      if ( v20 != nullptr )
      {
        v21 = sub_1800F5260(*((_BYTE *)&v41 + v19) >> 4);
        *v23 = v21;
        v24 = sub_1800F5260(v22 & 0xF);
        *((_BYTE *)v20 + 1) = v24;
      }
      ++v19;
      v20 = (__int128 *)((char *)v20 + 2);
    }
    while ( v19 < 4 );
    BYTE8(v69) = 0;
  }
  if ( dword_180532FE0 == 1 )
  {
    v26 = dword_180532FDC;
  }
  else
  {
    sub_1800DD260();
    if ( qword_180532FF8 != nullptr )
      v25 = qword_180532FF8();
    else
      v25 = 0;
    dword_180532FE0 = 1;
    v26 = v25 >= 0;
    dword_180532FDC = v26;
  }
  if ( v26 != 0 )
    sub_1800FBF60(&v72, 40);
  else
    sub_1800FA5B0(&v72, 40);
  sub_1800DD260();
  if ( qword_1805330A0 != nullptr )
    qword_1805330A0(v64);
  else
    qword_180533008(50);
  sub_1800DD260();
  if ( qword_180533090 != nullptr )
  {
    v27 = qword_180533090();
  }
  else
  {
    qword_180533008(50);
    v27 = 0;
  }
  LOWORD(v64[43]) = v27;
  sub_1800DD260();
  if ( qword_180533098 != nullptr )
  {
    v28 = qword_180533098();
  }
  else
  {
    qword_180533008(50);
    v28 = 0;
  }
  v64[44] = v28;
  sub_1800FDDD0(&v64[45], 40);
  sub_1800FC840(&v64[55], 40);
  if ( dword_180532FE0 == 1 )
  {
    v30 = dword_180532FDC;
  }
  else
  {
    sub_1800DD260();
    if ( qword_180532FF8 != nullptr )
      v29 = qword_180532FF8();
    else
      v29 = 0;
    dword_180532FE0 = 1;
    v30 = v29 >= 0;
    dword_180532FDC = v30;
  }
  if ( v30 == 1 )
    sub_1800FCB40(&v64[65], 40);
  sub_1800FCCC0(&v64[75], 40);
  if ( dword_180532FE0 == 1 )
  {
    v32 = dword_180532FDC;
  }
  else
  {
    sub_1800DD260();
    if ( qword_180532FF8 != nullptr )
      v31 = qword_180532FF8();
    else
      v31 = 0;
    dword_180532FE0 = 1;
    v32 = v31 >= 0;
    dword_180532FDC = v32;
  }
  if ( v32 == 1 )
  {
    sub_1800FCFE0(&v64[85], 40);
    sub_1800FD160(&v64[95], 40);
    sub_1800FD300(&v64[105], 40);
  }
  sub_1800DD260();
  if ( qword_180533088 != nullptr )
  {
    if ( (unsigned int)qword_180533088(v67, &v42) != 0 )
    {
      v40 = v42;
      if ( v42 >= 1 )
      {
        sub_1800FA2C0(v67, &v40);
        v33 = v40;
        if ( v40 >= 1 )
        {
          for ( j = 0; j < 40; *((_BYTE *)&v64[114] + j + 3) += v39 )
          {
            if ( v4 >= v33 )
              break;
            v35 = v4 + 1;
            *((_BYTE *)&v64[115] + j) += *((_BYTE *)v67 + j);
            if ( v35 >= v33 )
              break;
            v36 = v35 + 1;
            *((_BYTE *)&v64[115] + j + 1) += *((_BYTE *)v67 + j + 1);
            if ( v36 >= v33 )
              break;
            v37 = v36 + 1;
            *((_BYTE *)&v64[115] + j + 2) += *((_BYTE *)v67 + j + 2);
            if ( v37 >= v33 )
              break;
            v38 = v37 + 1;
            *((_BYTE *)&v64[115] + j + 3) += *((_BYTE *)v67 + j + 3);
            if ( v38 >= v33 )
              break;
            v39 = *((_BYTE *)v67 + j + 4);
            j += 5;
            v4 = v38 + 1;
          }
        }
      }
    }
  }
  else
  {
    qword_180533008(50);
  }
  if ( a4 == 1 )
    sub_180082C40((char *)v64, 0x1F4u, (__int64)&v48[15], 16);
  *(_OWORD *)&v48[10] = v69;
  *(_OWORD *)&v48[12] = v70;
  v48[14] = v71;
  sub_180082C40((char *)v48, 0x88u, (__int64)&qword_180533988, 18);
  memset(v48, 0, 24);
  *(_OWORD *)&v48[10] = v72;
  *(_OWORD *)&v48[12] = v73;
  v48[14] = v74;
  sub_180082C40((char *)v48, 0x88u, (__int64)&qword_1805339A0, 18);
  sub_1800F6700(&qword_180533988, 0);
  sub_1800F6700(&qword_1805339A0, 1);
  dword_180532FE4 = 1;
  if ( a3 == 1 )
  {
    *a1 = qword_1805339A0;
    a1[1] = qword_1805339A8;
  }
  else
  {
    *a1 = qword_180533988;
    a1[1] = qword_180533990;
  }
  return 0;
}

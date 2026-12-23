__int64 __fastcall sub_1800711D0(unsigned int a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rdi
  int v4; // ebx
  int v6; // r8d
  _QWORD *v7; // r12
  _QWORD *v8; // rsi
  _DWORD *v9; // r15
  __int64 v10; // r13
  __time64_t v11; // rax
  unsigned int v12; // edi
  unsigned int v13; // ebx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // r8
  int v17; // edi
  int v18; // ecx
  int v19; // eax
  int v20; // edi
  unsigned int v21; // edi
  unsigned int v22; // r11d
  _QWORD **v23; // r9
  _QWORD *v24; // rdx
  _DWORD *v25; // rdx
  bool v26; // sf
  int v27; // r8d
  _DWORD *v28; // rdx
  int v29; // r8d
  _QWORD *v30; // r9
  _DWORD *v31; // r9
  int v32; // r10d
  unsigned int v33; // edi
  void *v34; // r8
  int v35; // r8d
  int v36; // r9d
  __int64 v37; // rdx
  __int64 v38; // r8
  int v39; // edi
  int v40; // eax
  unsigned int v41; // r8d
  unsigned int v42; // ebx
  void *v43; // r8
  unsigned int v44; // ecx
  void *v45; // rbx
  _QWORD *v46; // rcx
  _QWORD *i; // rax
  unsigned int v48; // [rsp+20h] [rbp-89h]
  int v49; // [rsp+50h] [rbp-59h] BYREF
  int v50; // [rsp+54h] [rbp-55h]
  _QWORD *v51; // [rsp+58h] [rbp-51h]
  int v52; // [rsp+60h] [rbp-49h] BYREF
  int v53; // [rsp+64h] [rbp-45h] BYREF
  int v54; // [rsp+68h] [rbp-41h]
  int v55; // [rsp+6Ch] [rbp-3Dh]
  __int64 v56; // [rsp+70h] [rbp-39h]
  int v57; // [rsp+78h] [rbp-31h]
  int v58; // [rsp+7Ch] [rbp-2Dh]
  _QWORD **v59; // [rsp+80h] [rbp-29h]
  void *v60; // [rsp+88h] [rbp-21h] BYREF
  __int64 v61; // [rsp+90h] [rbp-19h] BYREF
  __int64 v62; // [rsp+98h] [rbp-11h]
  __time64_t v63; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-1h]
  _QWORD *v65; // [rsp+B0h] [rbp+7h]
  int v66; // [rsp+110h] [rbp+67h] BYREF
  _DWORD *v67; // [rsp+118h] [rbp+6Fh]
  unsigned int v68; // [rsp+120h] [rbp+77h]
  unsigned int v69; // [rsp+128h] [rbp+7Fh]

  v2 = &qword_18056F5A0[a1];
  v3 = (_QWORD *)*v2;
  v49 = 0;
  v62 = 0;
  v66 = 0;
  v4 = 0;
  v60 = nullptr;
  v61 = 0;
  v52 = 0;
  v59 = (_QWORD **)v2;
  v51 = v3;
  if ( v3 == nullptr )
    return 0;
  if ( (unsigned int)sub_180062180(a1) == 1 )
  {
    if ( (unsigned int)sub_180063560(a1, 0, &v61) != 0 || v61 == 0 )
    {
      sub_180025630(4u, off_18049D740[0], 2932, (const char *)0xB5);
    }
    else if ( (unsigned int)sub_1800B2840(v61, &v60) == 0 )
    {
      v4 = 1;
      if ( (unsigned int)sub_180025140(&v52) != 0 )
      {
        v6 = 2945;
LABEL_9:
        sub_180025630(4u, off_18049D740[0], v6, (const char *)3);
        return 2;
      }
      goto LABEL_12;
    }
    return 1;
  }
LABEL_12:
  if ( (unsigned int)sub_180025230(&v63) != 0 )
  {
    v6 = 2960;
    goto LABEL_9;
  }
  if ( (unsigned int)sub_18005D980(a1) != 0 )
    sub_180061990(a1, 5, 0, 0, 0, -1);
  v65 = v3 + 1011;
  v7 = v3 + 1011;
  v8 = (_QWORD *)v3[1011];
  v64 = v4;
  if ( v8 == nullptr )
    return 0;
  v9 = v67;
  while ( 1 )
  {
    v10 = *v8;
    if ( *(_DWORD *)(*v8 + 124LL) == -1 && (*(_DWORD *)(v10 + 112) == 0 || *((_DWORD *)v8 + 3) == 0) )
    {
      v11 = *(_QWORD *)(v10 + 72);
      if ( v11 != -1 && v11 < v63 )
        break;
    }
    v7 = v8 + 8;
    v8 = (_QWORD *)v8[8];
LABEL_97:
    if ( v8 == nullptr )
      return 0;
  }
  v12 = *(_DWORD *)(v10 + 88);
  v13 = *(_DWORD *)(v10 + 128);
  LODWORD(v67) = *(_DWORD *)(v10 + 84);
  v54 = *(_DWORD *)(v10 + 160);
  v14 = *(_DWORD *)(v10 + 164);
  v69 = v12;
  v55 = v14;
  v50 = *((_DWORD *)v8 + 2);
  v57 = sub_1800627E0(a1);
  if ( v57 != 0 )
  {
    v15 = sub_180074830(a1, v8 + 4);
    v62 = v15;
    if ( v15 == 0 )
    {
      sub_180025630(4u, off_18049D740[0], 3012, (const char *)0x58);
      return 1;
    }
    v9 = (_DWORD *)sub_180024DB0(v15);
    v16 = (unsigned int)v9[11];
    if ( (_DWORD)v16 != 0 )
      sub_180076C00(a1, v8 + 4, v16, &v66);
    else
      v66 = 0;
  }
  if ( v50 == 0 || *((_DWORD *)v8 + 4) == 1 )
  {
    if ( (unsigned int)sub_1800627E0(a1) != 0 && (unsigned int)sub_18005DDD0(a1) != 0 )
    {
      v36 = (int)v67;
      *((_DWORD *)v51 + 3) -= v9[13];
      if ( (unsigned int)sub_180076730(a1, v9[11], v66, v36, v12, v13) != 0
        || (unsigned int)sub_180076680(a1, (_DWORD)v9, v9[11], v66, (_DWORD)v67, v54, v55, *((_DWORD *)v8 + 4)) != 0
        || (unsigned int)sub_180075A30(a1, (unsigned int)v9[11], (unsigned int)v9[13], (unsigned int)v9[14]) != 0
        || (unsigned int)sub_180076600(a1, (_DWORD)v9, v9[11], v9[8], v9[10]) != 0 )
      {
        return 1;
      }
    }
    if ( (unsigned int)sub_1800627E0(a1) != 0 && (unsigned int)sub_18005DDD0(a1) == 0 )
    {
      *((_DWORD *)v51 + 3) -= v12;
      if ( (unsigned int)sub_180075A30(a1, (unsigned int)v9[11], (unsigned int)v9[13], (unsigned int)v9[14]) != 0
        || (unsigned int)sub_180076600(a1, (_DWORD)v9, v9[11], v9[8], v9[10]) != 0 )
      {
        return 1;
      }
    }
    if ( (unsigned int)sub_1800627E0(a1) == 0 )
    {
      v37 = (unsigned int)v67;
      *((_DWORD *)v51 + 3) -= v12;
      if ( (unsigned int)sub_180075A30(a1, v37, v12, v13) != 0 )
        return 1;
    }
    if ( (unsigned int)sub_1800627E0(a1) != 0 )
    {
      v38 = *((unsigned int *)v51 + 2019);
      v39 = (_DWORD)v51 + 8080;
      v68 = v9[8];
      v40 = sub_180074960(v51[1010], v8 + 4, v38, v68);
      v41 = v68;
      *((_DWORD *)v51 + 2019) = v40;
      sub_180074660(v39, (_DWORD)v8 + 32, v41, v9[9], v9[11], v9[10], v9[13], v9[14]);
      v42 = v68;
    }
    else
    {
      v42 = 0;
      v68 = 0;
    }
    if ( (unsigned int)sub_18005EC80(a1, *(_QWORD *)(v10 + 104), *(char **)(v10 + 24), &v49) != 0 )
      v49 = -1;
    else
      *((_DWORD *)v51 + v49 + 4) -= v69;
    v43 = &unk_180517D1C;
    if ( *(_QWORD *)(*v8 + 176LL) != 0 )
      v43 = *(void **)(*v8 + 176LL);
    if ( (int)sub_1800CBB90(a1, *v8, v43, 1, v42, -1, 1) >= 0 )
      goto LABEL_87;
    v35 = 3132;
    goto LABEL_86;
  }
  v50 = *((_DWORD *)v8 + 5) == 1;
  v58 = *((_DWORD *)v8 + 6);
  v53 = v58;
  if ( (unsigned int)sub_1800627E0(a1) != 0 && (unsigned int)sub_18005DDD0(a1) != 0 )
  {
    v48 = v12;
    v17 = (int)v67;
    if ( (unsigned int)sub_180076730(a1, v9[11], v66, (_DWORD)v67, v48, v13) != 0
      || (unsigned int)sub_180076680(a1, (_DWORD)v9, v9[11], v66, v17, v54, v55, *((_DWORD *)v8 + 4)) != 0 )
    {
      return 1;
    }
  }
  if ( v57 != 0 )
  {
    v18 = v9[9];
    v19 = *(_DWORD *)(v10 + 160);
    v68 = v9[8];
    v20 = sub_1800CDAE0(a1, (int)v8 + 32, *((_DWORD *)v8 + 4), v68, v18, v19);
    if ( v62 == 0 )
      return 1;
    *(_DWORD *)(sub_180024DB0(v62) + 36) = v20;
  }
  v21 = v69;
  sub_1800CCB70(
    a1,
    *((_DWORD *)v8 + 4),
    *(_QWORD *)(v10 + 64),
    v69,
    *(_DWORD *)(v10 + 80),
    v50,
    *(_DWORD *)(v10 + 120),
    (__int64)&v53,
    *(_DWORD *)(v10 + 124) == -1);
  if ( v58 != 1 || v53 != 0 )
  {
LABEL_58:
    if ( (dword_180507530 & 0x4000) != 0 && (unsigned int)dword_180507534 >= 2 )
    {
      v34 = &unk_180517D1D;
      if ( *(_QWORD *)(*v8 + 176LL) != 0 )
        v34 = *(void **)(*v8 + 176LL);
      if ( (int)sub_1800CBB90(a1, *v8, v34, 1, v68, -1, *((_DWORD *)v8 + 4) + 1) >= 0 )
        goto LABEL_87;
      v35 = 3257;
LABEL_86:
      sub_180025630(4u, off_18049D740[0], v35, (const char *)0x43);
    }
LABEL_87:
    if ( *((_DWORD *)v8 + 3) != 0 && v64 == 1 )
    {
      v56 = 0;
      LODWORD(v56) = *(_DWORD *)(v10 + 168);
      v44 = *(_DWORD *)(v10 + 72) - *(_DWORD *)(v10 + 64);
      if ( v52 - *(_DWORD *)(v10 + 168) < v44 )
        v44 = v52 - *(_DWORD *)(v10 + 168);
      HIDWORD(v56) = v44;
      sub_1800B00E0(v60);
    }
    v45 = v8;
    *v7 = v8[8];
    v46 = (_QWORD *)*v8;
    v8 = (_QWORD *)v8[8];
    sub_180050D30(v46);
    free(v45);
    if ( (_QWORD *)*v7 != v8 )
    {
      v7 = v65;
      for ( i = (_QWORD *)*v65; i != v8; i = (_QWORD *)i[8] )
        v7 = i + 8;
    }
    goto LABEL_97;
  }
  v22 = (unsigned int)v67;
  v23 = v59;
  v24 = *v59;
  if ( (_DWORD)v67 == 0 )
  {
    if ( v24 == nullptr )
      return 1;
    v25 = (_DWORD *)*v24;
    if ( v25 == nullptr )
      return 1;
    v26 = (int)(v25[3] - v13) < 0;
    v25[3] -= v13;
    v27 = v25[3];
    if ( v26 || v27 + v25[4] > v25[2] )
      goto LABEL_103;
    if ( *v23 == nullptr )
      return 1;
    v28 = (_DWORD *)**v23;
    if ( v28 == nullptr )
      return 1;
    v28[4] += v13;
    v29 = v28[4];
    if ( v29 + v28[3] > v28[2] )
    {
      v28[4] = v29 - v13;
      return 1;
    }
    goto LABEL_58;
  }
  if ( v24 == nullptr )
    return 1;
  v25 = (_DWORD *)*v24;
  if ( v25 == nullptr )
    return 1;
  v26 = (int)(v25[3] - v13) < 0;
  v25[3] -= v13;
  v27 = v25[3];
  if ( !v26 && v27 + v25[4] <= v25[2] )
  {
    v30 = *v23;
    if ( v30 == nullptr )
      return 1;
    v31 = (_DWORD *)*v30;
    if ( v31 == nullptr )
      return 1;
    v31[4] += v13;
    v32 = v31[4];
    if ( v32 + v31[3] > v31[2] )
    {
      v31[4] = v32 - v13;
      return 1;
    }
    v33 = v21 - v13;
    if ( (unsigned int)sub_180074350(a1, v22, v33) != 0 || (unsigned int)sub_180074270(a1, (unsigned int)v67, v33) != 0 )
      return 1;
    goto LABEL_58;
  }
LABEL_103:
  v25[3] = v27 + v13;
  return 1;
}

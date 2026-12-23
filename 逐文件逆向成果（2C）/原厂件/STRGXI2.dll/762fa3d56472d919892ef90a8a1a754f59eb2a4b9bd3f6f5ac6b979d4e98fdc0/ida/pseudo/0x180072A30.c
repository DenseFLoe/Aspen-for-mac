__int64 __fastcall sub_180072A30(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v6; // r12
  _QWORD *v8; // rdi
  _DWORD *v9; // rsi
  _DWORD *v10; // r15
  unsigned int v11; // ebx
  __int64 v12; // rax
  _DWORD *v13; // r14
  __int64 v14; // r8
  bool v15; // zf
  unsigned int v16; // r12d
  int v17; // ecx
  int v18; // eax
  int v19; // r14d
  _QWORD **v20; // r9
  _QWORD *v21; // rdx
  _DWORD *v22; // rdx
  bool v23; // sf
  int v24; // r8d
  _DWORD *v25; // rdx
  int v26; // r8d
  unsigned int v27; // r12d
  int v28; // r8d
  __int64 v29; // r8
  __int64 v30; // rcx
  int v31; // r9d
  int v32; // eax
  unsigned int v33; // r14d
  unsigned int v34; // ebx
  __int64 v35; // r9
  int v36; // [rsp+28h] [rbp-A0h]
  int v37; // [rsp+30h] [rbp-98h]
  int v38; // [rsp+38h] [rbp-90h]
  unsigned int v39; // [rsp+50h] [rbp-78h]
  int v40; // [rsp+54h] [rbp-74h] BYREF
  unsigned int v41; // [rsp+58h] [rbp-70h]
  int v42; // [rsp+5Ch] [rbp-6Ch]
  int v43; // [rsp+60h] [rbp-68h]
  int v44; // [rsp+64h] [rbp-64h]
  int v45; // [rsp+68h] [rbp-60h] BYREF
  int v46; // [rsp+6Ch] [rbp-5Ch] BYREF
  _QWORD *v47; // [rsp+70h] [rbp-58h]
  _QWORD **v48; // [rsp+78h] [rbp-50h]
  __int64 v49; // [rsp+80h] [rbp-48h]
  unsigned int v50; // [rsp+D8h] [rbp+10h]

  v49 = 0;
  v40 = 0;
  v6 = qword_18056F5A0[a2];
  v41 = 0;
  v48 = (_QWORD **)&qword_18056F5A0[a2];
  if ( v6 == 0 )
  {
    sub_180025630(4u, off_18049D728[0], 2280, (const char *)0x13);
    return 3;
  }
  v8 = (_QWORD *)(v6 + 8088);
  v9 = *(_DWORD **)(v6 + 8088);
  v47 = (_QWORD *)(v6 + 8088);
  if ( v9 == nullptr )
  {
LABEL_6:
    sub_180025630(4u, off_18049D728[0], 2619, (const char *)0x13);
    return 3;
  }
  while ( 1 )
  {
    v10 = *(_DWORD **)v9;
    if ( (unsigned int)sub_180073F60(*(_QWORD *)v9, a1) == 0 )
      break;
    v8 = v9 + 16;
    v47 = v9 + 16;
    v9 = *((_DWORD **)v9 + 8);
    if ( v9 == nullptr )
      goto LABEL_6;
  }
  v11 = v10[32];
  v39 = v10[21];
  v50 = v10[22];
  v43 = v10[40];
  v44 = v10[41];
  v42 = v9[2];
  *(_DWORD *)(a1 + 120) = v10[30];
  *(_DWORD *)(a1 + 128) = v10[32];
  *(_DWORD *)(a1 + 124) = v10[31];
  if ( (unsigned int)sub_1800627E0(a2) == 0 )
  {
    v13 = v48;
    goto LABEL_16;
  }
  v12 = sub_180074830(a2, v9 + 8);
  v49 = v12;
  if ( v12 != 0 )
  {
    v13 = (_DWORD *)sub_180024DB0(v12);
    v14 = (unsigned int)v13[11];
    if ( (_DWORD)v14 != 0 )
      sub_180076C00(a2, v9 + 8, v14, &v40);
    else
      v40 = 0;
LABEL_16:
    if ( v42 == 0 || v9[4] == 1 )
    {
      if ( *(_DWORD *)(a1 + 124) == -1 )
      {
        if ( (unsigned int)sub_1800627E0(a2) != 0 && (unsigned int)sub_18005DDD0(a2) != 0 )
        {
          *(_DWORD *)(v6 + 12) -= v13[13];
          if ( (unsigned int)sub_180076730(a2, v13[11], v40, v39, v50, v11) != 0
            || (unsigned int)sub_180076680(a2, (_DWORD)v13, v13[11], v40, v39, v43, v44, v9[4]) != 0
            || (unsigned int)sub_180075A30(a2, (unsigned int)v13[11], (unsigned int)v13[13], (unsigned int)v13[14]) != 0
            || (unsigned int)sub_180076600(a2, (_DWORD)v13, v13[11], v13[8], v13[10]) != 0 )
          {
            return 1;
          }
        }
        if ( (unsigned int)sub_1800627E0(a2) != 0 && (unsigned int)sub_18005DDD0(a2) == 0 )
        {
          *(_DWORD *)(v6 + 12) -= v50;
          if ( (unsigned int)sub_180075A30(a2, (unsigned int)v13[11], (unsigned int)v13[13], (unsigned int)v13[14]) != 0
            || (unsigned int)sub_180076600(a2, (_DWORD)v13, v13[11], v13[8], v13[10]) != 0 )
          {
            return 1;
          }
        }
        if ( (unsigned int)sub_1800627E0(a2) == 0 )
        {
          *(_DWORD *)(v6 + 12) -= v50;
          if ( (unsigned int)sub_180075A30(a2, v39, v50, v11) != 0 )
            return 1;
        }
        if ( (unsigned int)sub_1800627E0(a2) != 0 )
        {
          v29 = *(unsigned int *)(v6 + 8076);
          v30 = *(_QWORD *)(v6 + 8080);
          v41 = v13[8];
          *(_DWORD *)(v6 + 8076) = sub_180074960(v30, v9 + 8, v29, v41);
          v31 = v13[9];
          v38 = v13[14];
          v37 = v13[13];
          v36 = v13[10];
          v32 = v13[11];
          v33 = v41;
          sub_180074660(v6 + 8080, (_DWORD)v9 + 32, v41, v31, v32, v36, v37, v38);
          v8 = v47;
          v34 = v50;
        }
        else
        {
          v34 = v50;
          v33 = 0;
        }
      }
      else
      {
        v35 = v11;
        v34 = v50;
        if ( (unsigned int)sub_180075B10(a2, v39, v50, v35) != 0 )
          return 1;
        v33 = v41;
      }
      if ( (unsigned int)sub_18005EC80(a2, *(_QWORD *)(a1 + 104), *(char **)(a1 + 24), &v45) != 0 )
        v45 = -1;
      else
        *(_DWORD *)(v6 + 4LL * v45 + 16) -= v34;
      if ( *(_DWORD *)(a1 + 124) != -1 || v10[34] != 0 || (int)sub_1800CBB90(a2, v10, a3, 0, v33, a4, 1) >= 0 )
      {
LABEL_81:
        *v8 = *((_QWORD *)v9 + 8);
        sub_180050D30(*(_QWORD **)v9);
        free(v9);
        return 0;
      }
      v28 = 2453;
LABEL_80:
      sub_180025630(4u, off_18049D728[0], v28, (const char *)0x43);
      goto LABEL_81;
    }
    v15 = *(_DWORD *)(a1 + 124) == -1;
    v42 = v9[5] == 1;
    LODWORD(v47) = v9[6];
    v46 = (int)v47;
    if ( v15 && (unsigned int)sub_1800627E0(a2) != 0 )
    {
      v16 = v50;
      if ( (unsigned int)sub_18005DDD0(a2) != 0
        && ((unsigned int)sub_180076730(a2, v13[11], v40, v39, v50, v11) != 0
         || (unsigned int)sub_180076680(a2, (_DWORD)v13, v13[11], v40, v39, v43, v44, v9[4]) != 0) )
      {
        return 1;
      }
    }
    else
    {
      v16 = v50;
    }
    if ( (unsigned int)sub_1800627E0(a2) != 0 )
    {
      v17 = v13[9];
      v18 = *(_DWORD *)(a1 + 160);
      v41 = v13[8];
      v19 = sub_1800CDAE0(a2, (int)v9 + 32, v9[4], v41, v17, v18);
      if ( v49 == 0 )
        return 1;
      *(_DWORD *)(sub_180024DB0(v49) + 36) = v19;
    }
    sub_1800CCB70(
      a2,
      v9[4],
      *(_QWORD *)(a1 + 64),
      v16,
      *(_DWORD *)(a1 + 80),
      v42,
      *(_DWORD *)(a1 + 120),
      (__int64)&v46,
      *(_DWORD *)(a1 + 124) == -1);
    if ( (_DWORD)v47 == 1 && v46 == 0 )
    {
      v20 = v48;
      v21 = *v48;
      if ( v39 != 0 )
      {
        if ( v21 == nullptr )
          return 1;
        v22 = (_DWORD *)*v21;
        if ( v22 == nullptr )
          return 1;
        v23 = (int)(v22[3] - v11) < 0;
        v22[3] -= v11;
        v24 = v22[3];
        if ( !v23 && v24 + v22[4] <= v22[2] )
        {
          if ( *v20 == nullptr )
            return 1;
          v25 = (_DWORD *)**v20;
          if ( v25 == nullptr )
            return 1;
          v25[4] += v11;
          v26 = v25[4];
          if ( v26 + v25[3] > v25[2] )
          {
LABEL_38:
            v25[4] = v26 - v11;
            return 1;
          }
          v27 = v16 - v11;
          if ( (unsigned int)sub_180074350(a2, v39, v27) != 0 || (unsigned int)sub_180074270(a2, v39, v27) != 0 )
            return 1;
          goto LABEL_49;
        }
      }
      else
      {
        if ( v21 == nullptr )
          return 1;
        v22 = (_DWORD *)*v21;
        if ( v22 == nullptr )
          return 1;
        v23 = (int)(v22[3] - v11) < 0;
        v22[3] -= v11;
        v24 = v22[3];
        if ( !v23 && v24 + v22[4] <= v22[2] )
        {
          if ( *v20 == nullptr )
            return 1;
          v25 = (_DWORD *)**v20;
          if ( v25 == nullptr )
            return 1;
          v25[4] += v11;
          v26 = v25[4];
          if ( v26 + v25[3] > v25[2] )
            goto LABEL_38;
          goto LABEL_49;
        }
      }
      v22[3] = v24 + v11;
      return 1;
    }
LABEL_49:
    if ( (dword_180507530 & 0x4000) == 0
      || (unsigned int)dword_180507534 < 2
      || *(_DWORD *)(a1 + 124) != -1
      || v10[34] != 0
      || (int)sub_1800CBB90(a2, v10, a3, 0, v41, a4, v9[4] + 1) >= 0 )
    {
      goto LABEL_81;
    }
    v28 = 2587;
    goto LABEL_80;
  }
  sub_180025630(4u, off_18049D728[0], 2311, (const char *)0x58);
  return 1;
}

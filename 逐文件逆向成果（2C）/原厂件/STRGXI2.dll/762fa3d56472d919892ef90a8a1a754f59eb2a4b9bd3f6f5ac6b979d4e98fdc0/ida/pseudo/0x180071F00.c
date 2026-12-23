__int64 __fastcall sub_180071F00(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // r12
  _QWORD *v7; // rdi
  _DWORD *v8; // rsi
  __int64 v9; // rbp
  unsigned int v10; // ebx
  __int64 v11; // rbx
  __time64_t v12; // rdx
  __int64 v13; // rax
  _DWORD *v14; // r15
  __int64 v15; // r8
  bool v16; // zf
  unsigned int v17; // r12d
  int v18; // ecx
  int v19; // eax
  int v20; // r15d
  _QWORD **v21; // r9
  _QWORD *v22; // rdx
  _DWORD *v23; // rdx
  bool v24; // sf
  int v25; // r8d
  _DWORD *v26; // rdx
  int v27; // r8d
  unsigned int v28; // r12d
  int v29; // r8d
  __int64 v30; // r8
  __int64 v31; // rcx
  int v32; // r9d
  int v33; // eax
  unsigned int v34; // r15d
  unsigned int v35; // ebx
  __int64 v36; // r9
  int v37; // [rsp+28h] [rbp-A0h]
  int v38; // [rsp+30h] [rbp-98h]
  int v39; // [rsp+38h] [rbp-90h]
  int v40; // [rsp+50h] [rbp-78h] BYREF
  unsigned int v41; // [rsp+54h] [rbp-74h]
  int v42; // [rsp+58h] [rbp-70h]
  int v43; // [rsp+5Ch] [rbp-6Ch] BYREF
  int v44; // [rsp+60h] [rbp-68h] BYREF
  int v45; // [rsp+64h] [rbp-64h]
  int v46; // [rsp+68h] [rbp-60h]
  _QWORD *v47; // [rsp+70h] [rbp-58h]
  _QWORD **v48; // [rsp+78h] [rbp-50h]
  __int64 v49; // [rsp+80h] [rbp-48h]
  __time64_t v50; // [rsp+88h] [rbp-40h] BYREF
  unsigned int v51; // [rsp+D8h] [rbp+10h]
  _DWORD *v53; // [rsp+E8h] [rbp+20h]

  v41 = 0;
  v49 = 0;
  v5 = qword_18056F5A0[a2];
  v40 = 0;
  v48 = (_QWORD **)&qword_18056F5A0[a2];
  if ( v5 == 0 )
  {
    sub_180025630(4u, off_18049D720[0], 1844, (const char *)0x13);
    return 3;
  }
  v7 = (_QWORD *)(v5 + 8088);
  v47 = (_QWORD *)(v5 + 8088);
  v8 = *(_DWORD **)(v5 + 8088);
  if ( v8 == nullptr )
  {
LABEL_6:
    sub_180025630(4u, off_18049D720[0], 2210, (const char *)0x13);
    return 3;
  }
  while ( 1 )
  {
    v9 = *(_QWORD *)v8;
    if ( (unsigned int)sub_180073F60(*(_QWORD *)v8, a1) == 0 )
      break;
    v7 = v8 + 16;
    v47 = v8 + 16;
    v8 = *((_DWORD **)v8 + 8);
    if ( v8 == nullptr )
      goto LABEL_6;
  }
  v10 = *(_DWORD *)(v9 + 128);
  LODWORD(v53) = *(_DWORD *)(v9 + 84);
  v51 = *(_DWORD *)(v9 + 88);
  v45 = *(_DWORD *)(v9 + 160);
  v46 = *(_DWORD *)(v9 + 164);
  v42 = v8[2];
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(v9 + 120);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(v9 + 128);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(v9 + 124);
  if ( *(int *)(a1 + 96) > 0 )
  {
    v8[3] = 0;
    v11 = *(_QWORD *)(v9 + 56) - *(_QWORD *)(v9 + 72);
    if ( v11 == 0 )
    {
      if ( *(_DWORD *)(v9 + 132) != 1 )
      {
LABEL_13:
        if ( (unsigned int)sub_180025230(&v50) != -1 )
        {
          v12 = v50 + *(int *)(v9 + 96);
          *(_QWORD *)(v9 + 72) = v12;
          *(_QWORD *)(v9 + 56) = v12 + v11;
          sub_180025630(4u, off_18049D720[0], 1894, (const char *)0x3E);
          return 2;
        }
        sub_180025630(4u, off_18049D720[0], 1887, (const char *)3);
        return 1;
      }
      v11 = *(_QWORD *)(v9 + 48) - *(_QWORD *)(v9 + 64);
    }
    if ( v11 < 0 )
      v11 = -v11;
    goto LABEL_13;
  }
  if ( (unsigned int)sub_1800627E0(a2) == 0 )
  {
    v14 = v53;
    goto LABEL_25;
  }
  v13 = sub_180074830(a2, v8 + 8);
  v49 = v13;
  if ( v13 != 0 )
  {
    v14 = (_DWORD *)sub_180024DB0(v13);
    v15 = (unsigned int)v14[11];
    if ( (_DWORD)v15 != 0 )
      sub_180076C00(a2, v8 + 8, v15, &v40);
    else
      v40 = 0;
LABEL_25:
    if ( v42 == 0 || v8[4] == 1 )
    {
      if ( *(_DWORD *)(a1 + 124) == -1 )
      {
        if ( (unsigned int)sub_1800627E0(a2) != 0 && (unsigned int)sub_18005DDD0(a2) != 0 )
        {
          *(_DWORD *)(v5 + 12) -= v14[13];
          if ( (unsigned int)sub_180076730(a2, v14[11], v40, (_DWORD)v53, v51, v10) != 0
            || (unsigned int)sub_180076680(a2, (_DWORD)v14, v14[11], v40, (_DWORD)v53, v45, v46, v8[4]) != 0
            || (unsigned int)sub_180075A30(a2, (unsigned int)v14[11], (unsigned int)v14[13], (unsigned int)v14[14]) != 0
            || (unsigned int)sub_180076600(a2, (_DWORD)v14, v14[11], v14[8], v14[10]) != 0 )
          {
            return 1;
          }
        }
        if ( (unsigned int)sub_1800627E0(a2) != 0 && (unsigned int)sub_18005DDD0(a2) == 0 )
        {
          *(_DWORD *)(v5 + 12) -= v51;
          if ( (unsigned int)sub_180075A30(a2, (unsigned int)v14[11], (unsigned int)v14[13], (unsigned int)v14[14]) != 0
            || (unsigned int)sub_180076600(a2, (_DWORD)v14, v14[11], v14[8], v14[10]) != 0 )
          {
            return 1;
          }
        }
        if ( (unsigned int)sub_1800627E0(a2) == 0 )
        {
          *(_DWORD *)(v5 + 12) -= v51;
          if ( (unsigned int)sub_180075A30(a2, (unsigned int)v53, v51, v10) != 0 )
            return 1;
        }
        if ( (unsigned int)sub_1800627E0(a2) != 0 )
        {
          v30 = *(unsigned int *)(v5 + 8076);
          v31 = *(_QWORD *)(v5 + 8080);
          v41 = v14[8];
          *(_DWORD *)(v5 + 8076) = sub_180074960(v31, v8 + 8, v30, v41);
          v32 = v14[9];
          v39 = v14[14];
          v38 = v14[13];
          v37 = v14[10];
          v33 = v14[11];
          v34 = v41;
          sub_180074660(v5 + 8080, (_DWORD)v8 + 32, v41, v32, v33, v37, v38, v39);
          v7 = v47;
          v35 = v51;
        }
        else
        {
          v35 = v51;
          v34 = 0;
        }
      }
      else
      {
        v36 = v10;
        v35 = v51;
        if ( (unsigned int)sub_180075B10(a2, (unsigned int)v53, v51, v36) != 0 )
          return 1;
        v34 = v41;
      }
      if ( (unsigned int)sub_18005EC80(a2, *(_QWORD *)(a1 + 104), *(char **)(a1 + 24), &v43) != 0 )
        v43 = -1;
      else
        *(_DWORD *)(v5 + 4LL * v43 + 16) -= v35;
      if ( *(_DWORD *)(a1 + 124) != -1
        || *(_DWORD *)(v9 + 136) != 0
        || (int)sub_1800CBB90(a2, v9, a3, 0, v34, -1, 1) >= 0 )
      {
LABEL_90:
        *v7 = *((_QWORD *)v8 + 8);
        sub_180050D30(*(_QWORD **)v8);
        free(v8);
        return 0;
      }
      v29 = 2046;
LABEL_89:
      sub_180025630(4u, off_18049D720[0], v29, (const char *)0x43);
      goto LABEL_90;
    }
    v16 = *(_DWORD *)(a1 + 124) == -1;
    v42 = v8[5] == 1;
    LODWORD(v47) = v8[6];
    v44 = (int)v47;
    if ( v16 && (unsigned int)sub_1800627E0(a2) != 0 )
    {
      v17 = v51;
      if ( (unsigned int)sub_18005DDD0(a2) != 0
        && ((unsigned int)sub_180076730(a2, v14[11], v40, (_DWORD)v53, v51, v10) != 0
         || (unsigned int)sub_180076680(a2, (_DWORD)v14, v14[11], v40, (_DWORD)v53, v45, v46, v8[4]) != 0) )
      {
        return 1;
      }
    }
    else
    {
      v17 = v51;
    }
    if ( (unsigned int)sub_1800627E0(a2) != 0 )
    {
      v18 = v14[9];
      v19 = *(_DWORD *)(a1 + 160);
      v41 = v14[8];
      v20 = sub_1800CDAE0(a2, (int)v8 + 32, v8[4], v41, v18, v19);
      if ( v49 == 0 )
        return 1;
      *(_DWORD *)(sub_180024DB0(v49) + 36) = v20;
    }
    sub_1800CCB70(
      a2,
      v8[4],
      *(_QWORD *)(a1 + 64),
      v17,
      *(_DWORD *)(a1 + 80),
      v42,
      *(_DWORD *)(a1 + 120),
      (__int64)&v44,
      *(_DWORD *)(a1 + 124) == -1);
    if ( (_DWORD)v47 == 1 && v44 == 0 )
    {
      v21 = v48;
      v22 = *v48;
      if ( (_DWORD)v53 != 0 )
      {
        if ( v22 == nullptr )
          return 1;
        v23 = (_DWORD *)*v22;
        if ( v23 == nullptr )
          return 1;
        v24 = (int)(v23[3] - v10) < 0;
        v23[3] -= v10;
        v25 = v23[3];
        if ( !v24 && v25 + v23[4] <= v23[2] )
        {
          if ( *v21 == nullptr )
            return 1;
          v26 = (_DWORD *)**v21;
          if ( v26 == nullptr )
            return 1;
          v26[4] += v10;
          v27 = v26[4];
          if ( v27 + v26[3] > v26[2] )
          {
LABEL_47:
            v26[4] = v27 - v10;
            return 1;
          }
          v28 = v17 - v10;
          if ( (unsigned int)sub_180074350(a2, (unsigned int)v53, v28) != 0
            || (unsigned int)sub_180074270(a2, (unsigned int)v53, v28) != 0 )
          {
            return 1;
          }
          goto LABEL_58;
        }
      }
      else
      {
        if ( v22 == nullptr )
          return 1;
        v23 = (_DWORD *)*v22;
        if ( v23 == nullptr )
          return 1;
        v24 = (int)(v23[3] - v10) < 0;
        v23[3] -= v10;
        v25 = v23[3];
        if ( !v24 && v25 + v23[4] <= v23[2] )
        {
          if ( *v21 == nullptr )
            return 1;
          v26 = (_DWORD *)**v21;
          if ( v26 == nullptr )
            return 1;
          v26[4] += v10;
          v27 = v26[4];
          if ( v27 + v26[3] > v26[2] )
            goto LABEL_47;
          goto LABEL_58;
        }
      }
      v23[3] = v25 + v10;
      return 1;
    }
LABEL_58:
    if ( (dword_180507530 & 0x4000) == 0
      || (unsigned int)dword_180507534 < 2
      || *(_DWORD *)(a1 + 124) != -1
      || *(_DWORD *)(v9 + 136) != 0
      || (int)sub_1800CBB90(a2, v9, a3, 0, v41, 18, v8[4] + 1) >= 0 )
    {
      goto LABEL_90;
    }
    v29 = 2179;
    goto LABEL_89;
  }
  sub_180025630(4u, off_18049D720[0], 1903, (const char *)0x58);
  return 1;
}

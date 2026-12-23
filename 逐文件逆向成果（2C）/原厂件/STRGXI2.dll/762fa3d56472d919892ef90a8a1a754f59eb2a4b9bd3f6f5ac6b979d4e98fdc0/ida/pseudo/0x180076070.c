__int64 __fastcall sub_180076070(int a1, const char *a2, const char *a3, int a4, int a5, int *a6)
{
  __int64 v7; // rsi
  __int64 **v8; // rdi
  const char *v9; // r11
  __int64 v12; // r9
  __int64 v13; // r14
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // r12d
  int v17; // edx
  _DWORD *v18; // rcx
  __int64 v19; // r10
  __int64 v20; // r15
  __int64 v21; // rsi
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbp
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // rbx
  int v29; // eax
  __int64 v30; // rcx
  bool v31; // zf
  const char *v32; // rax
  signed __int64 v33; // r8
  int v34; // ecx
  int v35; // edx
  _QWORD *v36; // [rsp+20h] [rbp-58h]
  __int64 v37; // [rsp+28h] [rbp-50h]
  __int64 v38; // [rsp+30h] [rbp-48h]
  int v39; // [rsp+80h] [rbp+8h] BYREF
  const char *v40; // [rsp+90h] [rbp+18h]
  int v41; // [rsp+98h] [rbp+20h] BYREF

  v40 = a3;
  v7 = a4;
  v8 = (__int64 **)&qword_18056F5A0[a1];
  v9 = a3;
  if ( *v8 == nullptr )
  {
    *v8 = (__int64 *)sub_180073E80(a1);
    if ( (int)sub_180075700(a1) < 0 )
      return 4294967294LL;
    v9 = v40;
  }
  v12 = **v8;
  v13 = 88LL * a5;
  v14 = 112 * v7;
  v36 = (_QWORD *)(v12 + 112 * v7 + 104);
  v15 = *(_QWORD *)(v13 + *v36 + 80);
  if ( v15 == 0 )
    return 4294967293LL;
  if ( (int)v7 <= 0 )
    goto LABEL_37;
  v16 = 1;
  v17 = 1;
  if ( *(_DWORD *)(v15 + 112) != -1 )
  {
    v18 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + v12 + 104) + v13 + 80) + 112LL);
    do
    {
      v18 += 28;
      ++v17;
    }
    while ( *v18 != -1 );
  }
  v19 = 1;
  v37 = 1;
  v38 = v17;
  if ( v17 < 1LL )
  {
LABEL_37:
    *a6 = 0;
    return 0;
  }
  v20 = v14 + v12;
  v21 = 112;
  while ( 1 )
  {
    v22 = 0;
    v23 = v13 + *(_QWORD *)(v20 + 104);
    v24 = v21 + *(_QWORD *)(v23 + 80);
    if ( *(int *)(v24 + 32) > 0 )
      break;
LABEL_33:
    ++v19;
    ++v16;
    v21 += 112;
    v37 = v19;
    if ( v19 > v38 )
      goto LABEL_37;
    v9 = v40;
  }
  v25 = 0;
  while ( 1 )
  {
    v26 = *(_QWORD *)(v24 + 104);
    v27 = *(_DWORD *)(v26 + v25);
    if ( v27 != 1 )
    {
      if ( v27 == 2 )
      {
        sscanf(v9, "%lx", &v41);
        sscanf(
          (const char *const)(*(_QWORD *)(*(_QWORD *)(v13 + *(_QWORD *)(v20 + 104) + 80) + v21 + 104) + 8LL + 88LL * v22),
          "%lx",
          &v39);
        if ( v41 == v39 )
        {
          v31 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + *v36 + 80) + 112LL * v16 + 104) + 88LL * v22 + 4) == 4;
          goto LABEL_20;
        }
      }
      goto LABEL_31;
    }
    if ( *(_DWORD *)v23 == 3 )
    {
      v28 = 88LL * v22;
      v29 = sub_180027B70((char *)(v26 + v28 + 8));
      v30 = *(_QWORD *)(v13 + *(_QWORD *)(v20 + 104) + 80);
      if ( v29 == 0 )
        break;
      if ( stricmp((const char *)(v28 + *(_QWORD *)(v30 + v21 + 104) + 8LL), a2) == 0 )
        goto LABEL_18;
    }
LABEL_31:
    v9 = v40;
    ++v22;
    v23 = v13 + *(_QWORD *)(v20 + 104);
    v25 += 88;
    v24 = v21 + *(_QWORD *)(v23 + 80);
    if ( v22 >= *(_DWORD *)(v24 + 32) )
    {
      v19 = v37;
      goto LABEL_33;
    }
  }
  v32 = (const char *)(v28 + *(_QWORD *)(v30 + v21 + 104) + 8LL);
  v33 = a2 - v32;
  do
  {
    v34 = (unsigned __int8)v32[v33];
    v35 = *(unsigned __int8 *)v32 - v34;
    if ( v35 != 0 )
      break;
    ++v32;
  }
  while ( v34 != 0 );
  if ( v35 != 0 )
    goto LABEL_31;
LABEL_18:
  if ( *(_DWORD *)(*(_QWORD *)(112LL * v16 + *(_QWORD *)(*v36 + v13 + 80) + 104) + 88LL * v22 + 4) != 4 )
    return 0xFFFFFFFFLL;
  v31 = *(_DWORD *)(*v36 + v13 + 4) == 4;
LABEL_20:
  if ( v31 )
  {
    *a6 = v16;
    return 0;
  }
  return 0xFFFFFFFFLL;
}

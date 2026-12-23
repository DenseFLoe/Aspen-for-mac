__int64 __fastcall sub_180075E00(int a1, const char *a2, int a3, int a4, int *a5)
{
  __int64 v6; // rbp
  __int64 **v7; // rdi
  __int64 v8; // rsi
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r14
  __int64 v14; // rcx
  int v15; // r12d
  int v16; // edx
  _DWORD *v17; // rcx
  __int64 v18; // r10
  __int64 v19; // r15
  __int64 v20; // rsi
  int v21; // ebp
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rbx
  __int64 v25; // rdx
  bool v26; // zf
  __int64 v27; // r10
  __int64 v28; // r9
  __int64 v29; // [rsp+20h] [rbp-48h]
  _QWORD *v30; // [rsp+28h] [rbp-40h]
  __int64 v31; // [rsp+30h] [rbp-38h]

  v6 = a4;
  v7 = (__int64 **)&qword_18056F5A0[a1];
  v8 = a3;
  if ( *v7 == nullptr )
  {
    *v7 = (__int64 *)sub_180073E80(a1);
    if ( (int)sub_180075700(a1) < 0 )
      return 4294967294LL;
  }
  v11 = **v7;
  v12 = 112 * v8;
  v30 = (_QWORD *)(v11 + 112 * v8 + 104);
  v13 = 88 * v6;
  v14 = *(_QWORD *)(*v30 + 88 * v6 + 80);
  if ( v14 == 0 )
    return 4294967293LL;
  if ( (int)v8 <= 0 )
    goto LABEL_24;
  v15 = 1;
  v16 = 1;
  if ( *(_DWORD *)(v14 + 112) != -1 )
  {
    v17 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + v11 + 104) + v13 + 80) + 112LL);
    do
    {
      v17 += 28;
      ++v16;
    }
    while ( *v17 != -1 );
  }
  v18 = 1;
  v29 = 1;
  v31 = v16;
  if ( v16 < 1LL )
  {
LABEL_24:
    *a5 = 0;
    return 0;
  }
  v19 = v12 + v11;
  v20 = 112;
  while ( 1 )
  {
    v21 = 0;
    v22 = v20 + *(_QWORD *)(v13 + *(_QWORD *)(v19 + 104) + 80);
    if ( *(int *)(v22 + 32) > 0 )
      break;
LABEL_23:
    ++v18;
    ++v15;
    v20 += 112;
    v29 = v18;
    if ( v18 > v31 )
      goto LABEL_24;
  }
  v23 = 0;
  while ( 1 )
  {
    v24 = 88LL * v21;
    if ( (unsigned int)sub_180027B70((char *)(v24 + *(_QWORD *)(v22 + 104) + 8LL)) != 0 )
    {
      if ( stricmp(
             (const char *)(v24 + *(_QWORD *)(*(_QWORD *)(v13 + *(_QWORD *)(v19 + 104) + 80) + v20 + 104) + 8LL),
             a2) != 0 )
        goto LABEL_21;
      v25 = *(_QWORD *)(v19 + 104);
      if ( *(_DWORD *)(v23 + *(_QWORD *)(*(_QWORD *)(v25 + v13 + 80) + v20 + 104)) != 0 )
        goto LABEL_21;
      v26 = *(_DWORD *)(v25 + v13) == 3;
    }
    else
    {
      v27 = *(_QWORD *)(v19 + 104);
      v28 = *(_QWORD *)(*(_QWORD *)(v27 + v13 + 80) + v20 + 104);
      if ( strcmp(a2, (const char *)(v24 + v28 + 8)) != 0 || *(_DWORD *)(v28 + v23) != 0 )
        goto LABEL_21;
      v26 = *(_DWORD *)(v27 + v13) == 3;
    }
    if ( v26 )
      break;
LABEL_21:
    ++v21;
    v23 += 88;
    v22 = v20 + *(_QWORD *)(v13 + *(_QWORD *)(v19 + 104) + 80);
    if ( v21 >= *(_DWORD *)(v22 + 32) )
    {
      v18 = v29;
      goto LABEL_23;
    }
  }
  if ( *(_DWORD *)(*v30 + v13 + 4) != 4
    || *(_DWORD *)(*(_QWORD *)(112LL * v15 + *(_QWORD *)(*v30 + v13 + 80) + 104) + 88LL * v21 + 4) != 4 )
  {
    return 0xFFFFFFFFLL;
  }
  *a5 = v15;
  return 0;
}

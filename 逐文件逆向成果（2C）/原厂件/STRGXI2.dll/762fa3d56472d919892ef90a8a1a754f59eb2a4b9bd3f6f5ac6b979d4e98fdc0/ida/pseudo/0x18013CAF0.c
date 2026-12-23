__int64 __fastcall sub_18013CAF0(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  char *v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  char v10; // al
  const char *v11; // rcx
  __int64 v12; // rax
  char *v13; // rdx
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rdx
  char *v17; // rcx
  char v18; // al
  char *v19; // rcx
  __int64 v20; // rdx
  char v21; // al
  char *v22; // rcx
  __int64 v23; // rdx
  char v24; // al
  __int64 v25; // rbx

  v3 = a1;
  sub_180025630(2u, off_1804B2B80[0], 185, "( %d, %p, %p )", a1, (const void *)a2, (const void *)a3);
  if ( a2 == 0 || (_DWORD)v3 == -1 )
    return 11;
  v7 = *(char **)(a2 + 16);
  v8 = (_QWORD *)qword_18056F5A0[v3];
  v9 = a3;
  do
  {
    v10 = *v7;
    ++v9;
    ++v7;
    *(_BYTE *)(v9 - 1) = v10;
  }
  while ( v10 != 0 );
  v11 = *(const char **)(a2 + 24);
  if ( v11 == nullptr )
    return 11;
  *(_DWORD *)(a3 + 64) = atoi_0(v11);
  if ( v8 != nullptr && (int)(v12 = *(int *)(a2 + 84)) > 0 )
  {
    v13 = (char *)(112 * v12 + 36 + *v8);
    v14 = a3 + 68;
    do
    {
      v15 = *v13;
      ++v14;
      ++v13;
      *(_BYTE *)(v14 - 1) = v15;
    }
    while ( v15 != 0 );
  }
  else
  {
    *(_QWORD *)(a3 + 68) = qword_1804B2C80;
  }
  v16 = a3 + 160;
  *(_QWORD *)(a3 + 140) = *(int *)(a2 + 96);
  *(_QWORD *)(a3 + 132) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a3 + 148) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 412) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a3 + 420) = *(_QWORD *)(a2 + 72);
  *(_DWORD *)(a3 + 156) = *(_DWORD *)(a2 + 4);
  v17 = *(char **)(a2 + 104);
  do
  {
    v18 = *v17;
    ++v16;
    ++v17;
    *(_BYTE *)(v16 - 1) = v18;
  }
  while ( v18 != 0 );
  v19 = *(char **)(a2 + 32);
  v20 = a3 + 224;
  do
  {
    v21 = *v19;
    ++v20;
    ++v19;
    *(_BYTE *)(v20 - 1) = v21;
  }
  while ( v21 != 0 );
  v22 = *(char **)(a2 + 40);
  v23 = a3 + 288;
  do
  {
    v24 = *v22;
    ++v23;
    ++v22;
    *(_BYTE *)(v23 - 1) = v24;
  }
  while ( v24 != 0 );
  *(_DWORD *)(a3 + 352) = *(_DWORD *)(a2 + 88);
  *(_DWORD *)(a3 + 356) = *(_DWORD *)(a2 + 92);
  if ( v8 != nullptr && (v25 = v8[1011]) != 0 )
  {
    while ( (unsigned int)sub_180073F60(*(_QWORD *)v25, a2) != 0 )
    {
      v25 = *(_QWORD *)(v25 + 64);
      if ( v25 == 0 )
        goto LABEL_24;
    }
    *(_DWORD *)(a3 + 360) = *(_DWORD *)(v25 + 12);
    *(_DWORD *)(a3 + 364) = *(_DWORD *)(v25 + 16);
  }
  else
  {
LABEL_24:
    *(_DWORD *)(a3 + 360) = 1;
    *(_DWORD *)(a3 + 364) = sub_18005DDD0(v3) != 0;
  }
  return 0;
}

__int64 __fastcall sub_1802054D0(__int64 a1, _DWORD *a2, _BYTE *a3, int a4, int a5, __int64 a6, int a7)
{
  unsigned int v7; // r15d
  _BYTE *v8; // r14
  void *v11; // r13
  int v12; // eax
  unsigned int v13; // ebx
  void *v15; // rax
  void *v16; // r12
  unsigned int v17; // ebx
  __int64 v18; // rbx
  size_t v19; // r8
  int v20; // ebx
  int v21; // eax
  __int64 DstBuf; // [rsp+38h] [rbp-59h] BYREF
  __int64 v23; // [rsp+40h] [rbp-51h]
  __int64 v24; // [rsp+48h] [rbp-49h]
  __int64 v25; // [rsp+50h] [rbp-41h]
  __int64 v26; // [rsp+58h] [rbp-39h]
  __int64 v27; // [rsp+60h] [rbp-31h] BYREF
  __int64 v28; // [rsp+68h] [rbp-29h]
  __int64 v29; // [rsp+70h] [rbp-21h]
  __int64 v30; // [rsp+78h] [rbp-19h]
  __int64 v31; // [rsp+80h] [rbp-11h]
  __int64 v32; // [rsp+90h] [rbp-1h]

  v7 = 0;
  v8 = a3;
  v11 = nullptr;
  if ( a1 == 0
    || *(_QWORD *)a1 == 0
    || a2 == nullptr
    || a3 == nullptr && a4 > 0
    || a4 < *(_DWORD *)(a1 + 12)
    || a5 == 0
    || a6 == 0
    || a7 < 1 )
  {
    return 3501;
  }
  v12 = sub_18020AF00(*(unsigned int *)(a1 + 48));
  v13 = v12;
  if ( v12 <= 0 )
    return 3501;
  v15 = sub_18019E280((unsigned int)(v12 + 2));
  v16 = v15;
  if ( v15 == nullptr )
    return 3509;
  if ( (unsigned int)sub_18020AF60(*(unsigned int *)(a1 + 48), v15, v13) == 0 )
  {
    v18 = 0;
    v11 = sub_18019E280((unsigned int)(*(_DWORD *)(a1 + 56) + 2));
    v32 = 0;
    DstBuf = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    if ( a2[2] != 0 && (unsigned int)sub_180206730(*(FILE **)a1, 1, &DstBuf) == 0 )
    {
      v18 = DstBuf;
      LODWORD(v24) = 0;
      DstBuf = 0;
      v23 = 0;
    }
    if ( (unsigned int)sub_18020AFA0(v16, &DstBuf, 40) != 0 )
    {
      v17 = 3508;
      goto LABEL_42;
    }
    DstBuf = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    if ( a2[9] != 0 && (unsigned int)sub_180206730(*(FILE **)a1, 0, &DstBuf) == 0 )
    {
      LODWORD(v24) = 0;
      if ( DstBuf == v18 )
        DstBuf = 0;
      v23 = 0;
    }
    if ( (unsigned int)sub_18020AFA0(v16, &DstBuf, 40) != 0 )
    {
      v17 = 3508;
      goto LABEL_42;
    }
    if ( *(int *)(a1 + 12) <= 0 )
    {
LABEL_39:
      v21 = sub_18020AFE0(v16, a6, (unsigned int)a7);
      if ( v21 != 0 )
        v21 = 3508;
      v17 = v21;
      goto LABEL_42;
    }
    while ( 1 )
    {
      v19 = *(unsigned int *)(a1 + 56);
      v27 = 0;
      v28 = 0;
      v29 = 0;
      v30 = 0;
      v31 = 0;
      memset(v11, 0, v19);
      if ( (unsigned int)sub_180206860(a1, v7, &v27, v11, *(_DWORD *)(a1 + 56)) != 0 )
      {
        ++a2[20];
        if ( HIDWORD(v30) == -1 )
          ++a2[22];
      }
      else
      {
        ++a2[19];
        *v8 |= a5;
        if ( HIDWORD(v30) == -1 )
          ++a2[21];
      }
      v27 = 0;
      LODWORD(v28) = 0;
      v20 = sub_18020AFA0(v16, &v27, 40);
      if ( HIDWORD(v30) != -1 )
        v20 += sub_18020AFA0(v16, v11, *(unsigned int *)(a1 + 56));
      if ( v20 != 0 )
        break;
      ++v7;
      ++v8;
      if ( (signed int)v7 >= *(_DWORD *)(a1 + 12) )
        goto LABEL_39;
    }
  }
  v17 = 3508;
LABEL_42:
  free(v16);
  if ( v11 != nullptr )
    free(v11);
  return v17;
}

__int64 __fastcall sub_180137A00(__int64 a1, __int64 *a2)
{
  void *v3; // rdi
  void *v4; // r15
  char *v5; // r12
  __int64 v6; // rbx
  void *v7; // r13
  unsigned int v8; // ebx
  __int64 v9; // rcx
  _QWORD *v10; // r14
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // eax
  int v17; // ecx
  size_t v18; // r8
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  int v22; // ecx
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  unsigned int v26; // ebx
  __int64 v27; // rcx
  _DWORD *v28; // rbx
  unsigned int v29; // r14d
  void *v30; // rax
  void *v31; // r13
  unsigned int v32; // eax
  void *v33; // rcx
  unsigned int v34; // eax
  void *v35; // rcx
  unsigned int v36; // eax
  unsigned int v38; // [rsp+48h] [rbp-69h] BYREF
  unsigned int v39; // [rsp+4Ch] [rbp-65h] BYREF
  unsigned int v40; // [rsp+50h] [rbp-61h]
  void *Src; // [rsp+58h] [rbp-59h] BYREF
  __int64 v42; // [rsp+60h] [rbp-51h]
  void *v43; // [rsp+68h] [rbp-49h] BYREF
  void *v44; // [rsp+70h] [rbp-41h] BYREF
  void *v45; // [rsp+78h] [rbp-39h] BYREF
  void *Block; // [rsp+80h] [rbp-31h]
  __int64 v47; // [rsp+88h] [rbp-29h] BYREF
  __int64 v48; // [rsp+90h] [rbp-21h]
  __int64 v49; // [rsp+98h] [rbp-19h]
  __int64 v50; // [rsp+A0h] [rbp-11h]
  __int64 v51; // [rsp+A8h] [rbp-9h]
  unsigned __int64 v52; // [rsp+B0h] [rbp-1h]
  __int64 v53; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v54; // [rsp+C8h] [rbp+17h]

  v42 = a1;
  v3 = nullptr;
  Src = nullptr;
  v4 = nullptr;
  v43 = nullptr;
  v5 = nullptr;
  v45 = nullptr;
  v39 = 0;
  v38 = 0;
  if ( a1 == 0 || a2 == nullptr )
    return 3501;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v53 = 0;
  v54 = 0;
  memset(&byte_180539DF0, 0, 0x200u);
  v6 = *(unsigned int *)(*a2 + 4);
  v7 = nullptr;
  v44 = nullptr;
  v40 = v6;
  v47 = 0;
  memset(&byte_180539DF0, 0, 0x200u);
  if ( (unsigned int)sub_180139600() != 0 )
  {
    v8 = 3530;
    goto LABEL_24;
  }
  v9 = 48 * v6;
  v10 = (_QWORD *)((char *)&unk_180539BF8 + 48 * v6);
  if ( *(_BYTE *)v10 == 0 )
  {
    v12 = (_QWORD *)((char *)&unk_180539BF0 + v9);
    *v12 = 0;
    v13 = v42;
    v52 = (unsigned __int64)v12;
    *v10 = 0;
    v10[1] = 0;
    v10[2] = 0;
    v10[3] = 0;
    v10[4] = 0;
    if ( (unsigned int)sub_1801394F0(v13, &Src, &v38) != 0 )
    {
      v3 = Src;
      v8 = 3503;
    }
    else
    {
      v14 = DWORD1(xmmword_180539DA0);
      Block = malloc(SDWORD1(xmmword_180539DA0));
      if ( Block != nullptr )
      {
        sub_180025630(2u, off_1804B1478[0], 795, "CPD RW for persistence type %d, value size %d", v40, v14);
        v3 = Src;
        if ( qword_1804F0398 != nullptr )
        {
          v15 = qword_1804F0398(v40, Src, v38, Block, v14, &byte_180539DF0);
          if ( v15 != 0 )
          {
            if ( v15 == 11 )
              v15 = 3530;
            v8 = v15;
          }
          else
          {
            v16 = sub_1801392F0(v42, Block, v14, 0, 0, &v44, xmmword_180539DA0);
            v7 = v44;
            v8 = v16;
            if ( v16 == 0 )
            {
              v17 = *(_DWORD *)v44;
              v18 = (int)v38;
              LODWORD(v49) = *((_DWORD *)v44 + 4);
              v19 = *((_DWORD *)v44 + 5);
              LODWORD(v47) = v17;
              v20 = *((_DWORD *)v44 + 1);
              HIDWORD(v49) = v19;
              v21 = *((_DWORD *)v44 + 6);
              HIDWORD(v47) = v20;
              v22 = *((_DWORD *)v44 + 2);
              LODWORD(v50) = v21;
              v23 = *((_DWORD *)v44 + 7);
              LODWORD(v48) = v22;
              v24 = *((_DWORD *)v44 + 3);
              HIDWORD(v50) = v23;
              v25 = *((_DWORD *)v44 + 8);
              HIDWORD(v48) = v24;
              LODWORD(v51) = v25;
              HIDWORD(v51) = *((_DWORD *)v44 + 9);
              *(_QWORD *)v52 = v47;
              memmove(v10, v3, v18);
            }
          }
        }
        else
        {
          v8 = 3525;
        }
        free(Block);
        if ( v7 != nullptr )
          free(v7);
        if ( v8 == 0 )
        {
LABEL_26:
          v26 = sub_180138B10(v8);
          if ( v26 != 0 )
            goto LABEL_45;
          goto LABEL_27;
        }
      }
      else
      {
        v3 = Src;
        v8 = 3509;
      }
    }
LABEL_24:
    if ( byte_180539DF0 != 0 )
      sub_180025630(4u, off_1804B1478[0], 865, &byte_180539DF0);
    goto LABEL_26;
  }
  v47 = *(_QWORD *)((char *)&unk_180539BF0 + v9);
  v11 = malloc(0x28u);
  v3 = v11;
  if ( v11 == nullptr )
  {
    v8 = 3509;
    goto LABEL_24;
  }
  *v11 = *v10;
  v11[1] = v10[1];
  v11[2] = v10[2];
  v11[3] = v10[3];
  v11[4] = v10[4];
LABEL_27:
  v27 = *a2;
  v53 = *(_QWORD *)(*a2 + 36);
  v54 = *(_QWORD *)(v27 + 44);
  v26 = sub_180139080(v42, (unsigned int)&v53, 16, (unsigned int)&v47, 8, (__int64)&v43, (__int64)&v39);
  if ( v26 == 0 )
  {
    v28 = (_DWORD *)*a2;
    v52 = *(unsigned int *)(*a2 + 4);
    v29 = *((_DWORD *)&xmmword_180539DA0 + 2 * v52 + 1);
    v30 = malloc((int)v29);
    v4 = v43;
    v31 = v30;
    if ( v30 != nullptr )
    {
      if ( v28[8] == 1 )
      {
        sub_180025630(
          2u,
          off_1804B1460[0],
          1039,
          "Get record from cache for persistence type %d, index %d, value size %d",
          v28[1],
          v28[13],
          v29);
        v26 = sub_180138C90(*(unsigned int *)(*a2 + 52), *(unsigned int *)(*a2 + 4), v31, v29, 0, 0);
      }
      else
      {
        sub_180025630(
          2u,
          off_1804B1460[0],
          1044,
          "Get record from cpd for persistence type %d, key %s, value size %d",
          v52,
          (const char *)v43,
          v29);
        if ( qword_1804F0398 != nullptr )
          v26 = qword_1804F0398(*(unsigned int *)(*a2 + 4), v4, v39, v31, v29, &byte_180539DF0);
        else
          v26 = 3525;
      }
      sub_180025630(2u, off_1804B1460[0], 1047, "CPD Get record returned with code %d", v26);
      if ( v26 == 0 )
      {
        v32 = sub_1801392F0(v42, v31, v29, &v47, 8, &v45, *((_DWORD *)a2 + 3) + *((_DWORD *)a2 + 4));
        v5 = (char *)v45;
        v26 = v32;
        if ( v32 == 0 )
        {
          v33 = (void *)a2[3];
          if ( v33 != nullptr )
          {
            v34 = *((_DWORD *)a2 + 3);
            if ( v34 != 0 )
              memmove(v33, v45, v34);
          }
          v35 = (void *)a2[4];
          if ( v35 != nullptr )
          {
            v36 = *((_DWORD *)a2 + 4);
            if ( v36 != 0 )
              memmove(v35, &v5[*((unsigned int *)a2 + 3)], v36);
          }
          v26 = 0;
        }
      }
    }
    else
    {
      v26 = 3509;
    }
    goto LABEL_46;
  }
  v4 = v43;
LABEL_45:
  v31 = nullptr;
LABEL_46:
  if ( v3 != nullptr )
    free(v3);
  if ( v4 != nullptr )
    free(v4);
  if ( v31 != nullptr )
    free(v31);
  if ( v5 != nullptr )
    free(v5);
  if ( v26 != 0 && byte_180539DF0 != 0 )
    sub_180025630(4u, off_1804B1460[0], 1074, &byte_180539DF0);
  return sub_180138B10(v26);
}

__int64 __fastcall sub_180137FA0(__int64 a1, __int64 *a2, unsigned int a3)
{
  void *v3; // rdi
  char *v5; // r13
  void *v6; // rsi
  __int64 v7; // rbx
  void *v8; // r12
  unsigned int v9; // ebx
  __int64 v10; // rcx
  _QWORD *v11; // r15
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // eax
  size_t v18; // r8
  unsigned int v19; // ebx
  __int64 v20; // rcx
  int v21; // r12d
  int v22; // r15d
  const void *v23; // rdx
  unsigned int v24; // eax
  const void *v25; // rdx
  unsigned int v26; // eax
  unsigned int v27; // ebx
  void *v28; // r15
  unsigned int v30; // [rsp+48h] [rbp-69h] BYREF
  unsigned int v31; // [rsp+4Ch] [rbp-65h] BYREF
  unsigned int v32; // [rsp+50h] [rbp-61h] BYREF
  void *Src; // [rsp+58h] [rbp-59h] BYREF
  void *Block; // [rsp+60h] [rbp-51h]
  void *v35; // [rsp+68h] [rbp-49h] BYREF
  void *v36; // [rsp+70h] [rbp-41h] BYREF
  unsigned int v37; // [rsp+78h] [rbp-39h]
  __int64 v38; // [rsp+80h] [rbp-31h]
  __int64 v39; // [rsp+88h] [rbp-29h] BYREF
  __int64 v40; // [rsp+90h] [rbp-21h]
  __int64 v41; // [rsp+98h] [rbp-19h]
  __int64 v42; // [rsp+A0h] [rbp-11h]
  __int64 v43; // [rsp+A8h] [rbp-9h]
  void *v44; // [rsp+B0h] [rbp-1h] BYREF
  _QWORD *v45; // [rsp+B8h] [rbp+7h]
  __int64 v46; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v47; // [rsp+C8h] [rbp+17h]

  v3 = nullptr;
  v37 = a3;
  v38 = a1;
  v36 = nullptr;
  v32 = 0;
  v31 = 0;
  v35 = nullptr;
  v5 = nullptr;
  v6 = nullptr;
  Src = nullptr;
  if ( a1 == 0 || a2 == nullptr )
    return 3501;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v46 = 0;
  v47 = 0;
  memset(&byte_180539DF0, 0, 0x200u);
  v7 = *(unsigned int *)(*a2 + 4);
  v8 = nullptr;
  v44 = nullptr;
  v30 = v7;
  v39 = 0;
  memset(&byte_180539DF0, 0, 0x200u);
  if ( (unsigned int)sub_180139600() != 0 )
  {
    v9 = 3530;
    goto LABEL_24;
  }
  v10 = 48 * v7;
  v11 = (_QWORD *)((char *)&unk_180539BF0 + 48 * v7);
  if ( *((_BYTE *)v11 + 8) != 0 )
  {
    v39 = *(_QWORD *)((char *)&unk_180539BF0 + v10);
    v12 = malloc(0x28u);
    v6 = v12;
    if ( v12 != nullptr )
    {
      *v12 = v11[1];
      v12[1] = v11[2];
      v12[2] = v11[3];
      v12[3] = v11[4];
      v12[4] = v11[5];
LABEL_27:
      v20 = *a2;
      v21 = v38;
      v46 = *(_QWORD *)(*a2 + 36);
      v47 = *(_QWORD *)(v20 + 44);
      v19 = sub_180139080(v38, (unsigned int)&v46, 16, (unsigned int)&v39, 8, (__int64)&v36, (__int64)&v32);
      if ( v19 == 0 )
      {
        v22 = *((_DWORD *)a2 + 4) + *((_DWORD *)a2 + 3);
        if ( v22 > 0 )
        {
          v5 = (char *)sub_180025470((unsigned int)(v22 + 2));
          if ( v5 != nullptr )
          {
            v23 = (const void *)a2[3];
            if ( v23 != nullptr )
            {
              v24 = *((_DWORD *)a2 + 3);
              if ( v24 != 0 )
                memmove(v5, v23, v24);
            }
            v25 = (const void *)a2[4];
            if ( v25 != nullptr )
            {
              v26 = *((_DWORD *)a2 + 4);
              if ( v26 != 0 )
                memmove(&v5[*((unsigned int *)a2 + 3)], v25, v26);
            }
            v19 = sub_180139080(v21, (_DWORD)v5, v22, (unsigned int)&v39, 8, (__int64)&v35, (__int64)&v30);
            if ( v19 != 0 )
            {
              v3 = v35;
            }
            else
            {
              v27 = v30;
              v28 = v36;
              sub_180025630(
                2u,
                off_1804B1458[0],
                976,
                "CPD write with key %s and value size %d ",
                (const char *)v36,
                v30);
              v3 = v35;
              if ( qword_1804F0390 != nullptr )
                v19 = qword_1804F0390(v37, *(unsigned int *)(*a2 + 4), v28, v32, v35, v27, &byte_180539DF0);
              else
                v19 = 3525;
              sub_180025630(2u, off_1804B1458[0], 978, "CPD write returned with code %d ", v19);
            }
          }
          else
          {
            v19 = 3509;
          }
        }
      }
      goto LABEL_43;
    }
    v9 = 3509;
    goto LABEL_24;
  }
  v13 = (_QWORD *)((char *)&unk_180539BF0 + v10);
  *v13 = 0;
  v14 = v38;
  v45 = v13;
  v11[1] = 0;
  v11[2] = 0;
  v11[3] = 0;
  v11[4] = 0;
  v11[5] = 0;
  if ( (unsigned int)sub_1801394F0(v14, &Src, &v31) != 0 )
  {
    v6 = Src;
    v9 = 3503;
    goto LABEL_24;
  }
  v15 = DWORD1(xmmword_180539DA0);
  Block = malloc(SDWORD1(xmmword_180539DA0));
  if ( Block == nullptr )
  {
    v6 = Src;
    v9 = 3509;
LABEL_24:
    if ( byte_180539DF0 != 0 )
      sub_180025630(4u, off_1804B1478[0], 865, &byte_180539DF0);
    goto LABEL_26;
  }
  sub_180025630(2u, off_1804B1478[0], 795, "CPD RW for persistence type %d, value size %d", v30, v15);
  v6 = Src;
  if ( qword_1804F0398 != nullptr )
  {
    v16 = qword_1804F0398(v30, Src, v31, Block, v15, &byte_180539DF0);
    if ( v16 != 0 )
    {
      if ( v16 == 11 )
        v16 = 3530;
      v9 = v16;
    }
    else
    {
      v17 = sub_1801392F0(v38, Block, v15, 0, 0, &v44, xmmword_180539DA0);
      v8 = v44;
      v9 = v17;
      if ( v17 == 0 )
      {
        v18 = (int)v31;
        v39 = *(_QWORD *)v44;
        v40 = *((_QWORD *)v44 + 1);
        v41 = *((_QWORD *)v44 + 2);
        v42 = *((_QWORD *)v44 + 3);
        v43 = *((_QWORD *)v44 + 4);
        *v45 = v39;
        memmove(v11 + 1, v6, v18);
      }
    }
  }
  else
  {
    v9 = 3525;
  }
  free(Block);
  if ( v8 != nullptr )
    free(v8);
  if ( v9 != 0 )
    goto LABEL_24;
LABEL_26:
  v19 = sub_180138B10(v9);
  if ( v19 == 0 )
    goto LABEL_27;
LABEL_43:
  if ( v6 != nullptr )
    free(v6);
  if ( v36 != nullptr )
    free(v36);
  if ( v3 != nullptr )
    free(v3);
  if ( v5 != nullptr )
    free(v5);
  if ( v19 != 0 && byte_180539DF0 != 0 )
    sub_180025630(4u, off_1804B1458[0], 991, &byte_180539DF0);
  return sub_180138B10(v19);
}

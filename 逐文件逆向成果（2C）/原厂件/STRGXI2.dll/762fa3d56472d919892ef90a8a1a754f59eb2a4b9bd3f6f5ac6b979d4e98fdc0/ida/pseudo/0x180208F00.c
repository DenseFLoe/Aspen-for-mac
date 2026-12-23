__int64 __fastcall sub_180208F00(__int64 a1, __int64 *a2, unsigned int a3)
{
  void *v3; // rsi
  void *v5; // r13
  void *v6; // rdi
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
  int v18; // ecx
  size_t v19; // r8
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  int v25; // ecx
  int v26; // eax
  unsigned int v27; // ebx
  __int64 v28; // rcx
  int v29; // r12d
  int v30; // r15d
  signed int v31; // eax
  const void *v32; // rdx
  unsigned int v33; // eax
  const void *v34; // rdx
  unsigned int v35; // eax
  unsigned int v36; // ebx
  void *v37; // r15
  unsigned int v39; // [rsp+48h] [rbp-69h] BYREF
  unsigned int v40; // [rsp+4Ch] [rbp-65h] BYREF
  unsigned int v41; // [rsp+50h] [rbp-61h] BYREF
  void *Src; // [rsp+58h] [rbp-59h] BYREF
  void *Block; // [rsp+60h] [rbp-51h]
  void *v44; // [rsp+68h] [rbp-49h] BYREF
  void *v45; // [rsp+70h] [rbp-41h] BYREF
  unsigned int v46; // [rsp+78h] [rbp-39h]
  __int64 v47; // [rsp+80h] [rbp-31h]
  __int64 v48; // [rsp+88h] [rbp-29h] BYREF
  __int64 v49; // [rsp+90h] [rbp-21h]
  __int64 v50; // [rsp+98h] [rbp-19h]
  __int64 v51; // [rsp+A0h] [rbp-11h]
  __int64 v52; // [rsp+A8h] [rbp-9h]
  void *v53; // [rsp+B0h] [rbp-1h] BYREF
  _QWORD *v54; // [rsp+B8h] [rbp+7h]
  __int64 v55; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v56; // [rsp+C8h] [rbp+17h]

  v3 = nullptr;
  v46 = a3;
  v47 = a1;
  v45 = nullptr;
  v41 = 0;
  v40 = 0;
  v44 = nullptr;
  v5 = nullptr;
  v6 = nullptr;
  Src = nullptr;
  if ( a1 == 0 || a2 == nullptr )
    return 3501;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v55 = 0;
  v56 = 0;
  memset(&byte_180560220, 0, 0x200u);
  v7 = *(unsigned int *)(*a2 + 4);
  v8 = nullptr;
  v53 = nullptr;
  v39 = v7;
  v48 = 0;
  memset(&byte_180560220, 0, 0x200u);
  if ( (unsigned int)sub_18020A560() != 0 )
  {
    v9 = 3530;
    goto LABEL_24;
  }
  v10 = 48 * v7;
  v11 = (_QWORD *)((char *)&unk_18055FF70 + 48 * v7);
  if ( *((_BYTE *)v11 + 8) != 0 )
  {
    v48 = *(_QWORD *)((char *)&unk_18055FF70 + v10);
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
      v28 = *a2;
      v29 = v47;
      v55 = *(_QWORD *)(*a2 + 36);
      v56 = *(_QWORD *)(v28 + 44);
      v27 = sub_180209FE0(v47, (unsigned int)&v55, 16, (unsigned int)&v48, 8, (__int64)&v45, (__int64)&v41);
      if ( v27 == 0 )
      {
        v30 = *((_DWORD *)a2 + 4) + *((_DWORD *)a2 + 3);
        if ( v30 > 0 )
        {
          v31 = (unsigned int)sub_18019E280((unsigned int)(v30 + 2));
          v5 = (void *)v31;
          if ( v31 != 0 )
          {
            v32 = (const void *)a2[3];
            if ( v32 != nullptr )
            {
              v33 = *((_DWORD *)a2 + 3);
              if ( v33 != 0 )
                memmove(v5, v32, v33);
            }
            v34 = (const void *)a2[4];
            if ( v34 != nullptr )
            {
              v35 = *((_DWORD *)a2 + 4);
              if ( v35 != 0 )
                memmove((char *)v5 + *((unsigned int *)a2 + 3), v34, v35);
            }
            v27 = sub_180209FE0(v29, (_DWORD)v5, v30, (unsigned int)&v48, 8, (__int64)&v44, (__int64)&v39);
            if ( v27 != 0 )
            {
              v3 = v44;
            }
            else
            {
              v36 = v39;
              v37 = v45;
              sub_1801AADE0(
                2u,
                off_1804E4F88[0],
                982,
                "CPD write with key %s and value size %d ",
                (const char *)v45,
                v39);
              v3 = v44;
              if ( qword_180551260 != nullptr )
                v27 = qword_180551260(v46, *(unsigned int *)(*a2 + 4), v37, v41, v44, v36, &byte_180560220);
              else
                v27 = 3525;
              sub_1801AADE0(2u, off_1804E4F88[0], 984, "CPD write returned with code %d ", v27);
            }
          }
          else
          {
            v27 = 3509;
          }
        }
      }
      goto LABEL_43;
    }
    v9 = 3509;
    goto LABEL_24;
  }
  v13 = (_QWORD *)((char *)&unk_18055FF70 + v10);
  *v13 = 0;
  v14 = v47;
  v54 = v13;
  v11[1] = 0;
  v11[2] = 0;
  v11[3] = 0;
  v11[4] = 0;
  v11[5] = 0;
  if ( (unsigned int)sub_18020A450(v14, &Src, &v40) != 0 )
  {
    v6 = Src;
    v9 = 3503;
    goto LABEL_24;
  }
  v15 = DWORD1(xmmword_1805601B0);
  Block = malloc(SDWORD1(xmmword_1805601B0));
  if ( Block == nullptr )
  {
    v6 = Src;
    v9 = 3509;
LABEL_24:
    if ( byte_180560220 != 0 )
      sub_1801AADE0(2u, off_1804E4FA8[0], 871, &byte_180560220);
    goto LABEL_26;
  }
  sub_1801AADE0(2u, off_1804E4FA8[0], 801, "CPD RW for persistence type %d, value size %d", v39, v15);
  v6 = Src;
  if ( qword_180551268 != nullptr )
  {
    v16 = qword_180551268(v39, Src, v40, Block, v15, &byte_180560220);
    if ( v16 != 0 )
    {
      if ( v16 == 11 )
        v16 = 3530;
      v9 = v16;
    }
    else
    {
      v17 = sub_18020A250(v47, Block, v15, 0, 0, &v53, xmmword_1805601B0);
      v8 = v53;
      v9 = v17;
      if ( v17 == 0 )
      {
        v18 = *(_DWORD *)v53;
        v19 = (int)v40;
        LODWORD(v50) = *((_DWORD *)v53 + 4);
        v20 = *((_DWORD *)v53 + 5);
        LODWORD(v48) = v18;
        v21 = *((_DWORD *)v53 + 1);
        HIDWORD(v50) = v20;
        v22 = *((_DWORD *)v53 + 6);
        HIDWORD(v48) = v21;
        v23 = *((_DWORD *)v53 + 2);
        LODWORD(v51) = v22;
        v24 = *((_DWORD *)v53 + 7);
        LODWORD(v49) = v23;
        v25 = *((_DWORD *)v53 + 3);
        HIDWORD(v51) = v24;
        v26 = *((_DWORD *)v53 + 8);
        HIDWORD(v49) = v25;
        LODWORD(v52) = v26;
        HIDWORD(v52) = *((_DWORD *)v53 + 9);
        *v54 = v48;
        memmove(v11 + 1, v6, v19);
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
  v27 = sub_180209A70(v9);
  if ( v27 == 0 )
    goto LABEL_27;
LABEL_43:
  if ( v6 != nullptr )
    free(v6);
  if ( v45 != nullptr )
    free(v45);
  if ( v3 != nullptr )
    free(v3);
  if ( v5 != nullptr )
    free(v5);
  if ( v27 != 0 && byte_180560220 != 0 )
    sub_1801AADE0(2u, off_1804E4F88[0], 997, &byte_180560220);
  return sub_180209A70(v27);
}

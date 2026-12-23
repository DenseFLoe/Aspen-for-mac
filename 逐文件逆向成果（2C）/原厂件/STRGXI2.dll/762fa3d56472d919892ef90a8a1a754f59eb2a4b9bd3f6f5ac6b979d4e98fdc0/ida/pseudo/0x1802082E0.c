__int64 __fastcall sub_1802082E0(__int64 a1, size_t a2)
{
  size_t v2; // r12
  char *v4; // r15
  void *v5; // rdi
  void *v6; // r14
  __int64 v7; // r13
  unsigned int v8; // ebx
  __int64 v9; // rcx
  _QWORD *v10; // rsi
  char *v11; // rax
  unsigned int v12; // ebx
  void *v13; // r12
  int v14; // eax
  unsigned int v15; // eax
  size_t v16; // r8
  unsigned int i; // esi
  void *v18; // r14
  __int64 v19; // rbx
  size_t v20; // r13
  void *v21; // rsi
  unsigned int v22; // ebx
  _DWORD *v23; // rax
  _DWORD *v24; // rbx
  size_t v25; // r8
  int v26; // edx
  void *v27; // rax
  void *v28; // rsi
  __int64 v30; // [rsp+28h] [rbp-69h]
  unsigned int v31; // [rsp+48h] [rbp-49h] BYREF
  int v32; // [rsp+4Ch] [rbp-45h]
  void *v33; // [rsp+50h] [rbp-41h] BYREF
  __int64 v34; // [rsp+58h] [rbp-39h] BYREF
  __int64 v35; // [rsp+60h] [rbp-31h]
  __int64 v36; // [rsp+68h] [rbp-29h]
  __int64 v37; // [rsp+70h] [rbp-21h]
  __int64 v38; // [rsp+78h] [rbp-19h]
  void *v39; // [rsp+80h] [rbp-11h]
  void *Src; // [rsp+88h] [rbp-9h] BYREF
  void *Block; // [rsp+90h] [rbp-1h] BYREF
  size_t Size; // [rsp+98h] [rbp+7h]
  __int64 v43; // [rsp+A0h] [rbp+Fh]
  _QWORD *v44; // [rsp+B0h] [rbp+1Fh]

  v2 = a2;
  Size = a2;
  v43 = a1;
  v39 = nullptr;
  v4 = nullptr;
  Src = nullptr;
  v5 = nullptr;
  v33 = nullptr;
  v31 = 0;
  v32 = 0;
  if ( a1 == 0 || a2 == 0 )
    return 3501;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  memset(&byte_180560220, 0, 0x200u);
  sub_180209B50();
  v6 = nullptr;
  v7 = *(unsigned int *)(*(_QWORD *)v2 + 4LL);
  Block = nullptr;
  v34 = 0;
  memset(&byte_180560220, 0, 0x200u);
  if ( (unsigned int)sub_18020A560() != 0 )
  {
    v8 = 3530;
    goto LABEL_24;
  }
  v9 = 48 * v7;
  v10 = (_QWORD *)((char *)&unk_18055FF78 + 48 * v7);
  if ( *(_BYTE *)v10 != 0 )
  {
    v34 = *(_QWORD *)((char *)&unk_18055FF70 + v9);
    v11 = (char *)malloc(0x28u);
    v4 = v11;
    if ( v11 != nullptr )
    {
      *(_QWORD *)v11 = *v10;
      *((_QWORD *)v11 + 1) = v10[1];
      *((_QWORD *)v11 + 2) = v10[2];
      *((_QWORD *)v11 + 3) = v10[3];
      *((_QWORD *)v11 + 4) = v10[4];
LABEL_28:
      v31 = dword_180560214;
      Size = dword_180560214;
      v18 = malloc(dword_180560214);
      if ( v18 == nullptr )
      {
LABEL_29:
        i = 3509;
        goto LABEL_56;
      }
      v19 = *(unsigned int *)(*(_QWORD *)v2 + 4LL);
      v20 = *((int *)&xmmword_1805601B0 + 2 * v19 + 1);
      v21 = malloc(v20);
      v39 = v21;
      if ( v21 == nullptr )
      {
        i = 3509;
        goto LABEL_56;
      }
      sub_1801AADE0(2u, off_1804E4F98[0], 1194, "Executed for persistence type %d, value size %d", v19, v20);
      if ( qword_180551270 != nullptr )
      {
        v22 = v31;
        for ( i = qword_180551270(1, *(unsigned int *)(*(_QWORD *)v2 + 4LL), v18, v31, v21, v20, &byte_180560220);
              i == 0;
              i = qword_180551270(0, *(unsigned int *)(*(_QWORD *)v2 + 4LL), v18, v22, v28, v20, &byte_180560220) )
        {
          if ( strcmp(v4, (const char *)v18) == 0 )
          {
            v28 = v39;
          }
          else
          {
            ++v32;
            v23 = malloc(0x40u);
            v24 = v23;
            if ( v23 == nullptr )
              goto LABEL_29;
            v25 = Size;
            v26 = *(_DWORD *)(*(_QWORD *)v2 + 4LL);
            v23[1] = 0;
            *v23 = v26;
            memmove(v23 + 2, v18, v25);
            if ( (unsigned int)sub_18020A250(v43, v18, v31, &v34, 8, &v33, dword_180560210) != 0 )
              v24[1] = 1;
            v5 = v33;
            if ( v33 != nullptr )
            {
              free(v33);
              v5 = nullptr;
              v33 = nullptr;
            }
            v24[14] = v20;
            v27 = malloc(v20);
            *((_QWORD *)v24 + 6) = v27;
            if ( v27 == nullptr )
            {
              i = 3509;
              free(v24);
              goto LABEL_56;
            }
            v28 = v39;
            memmove(v27, v39, v20);
            if ( (unsigned int)sub_18020A250(
                                 v43,
                                 v28,
                                 (unsigned int)v20,
                                 &v34,
                                 8,
                                 &v33,
                                 *((_DWORD *)&xmmword_1805601B0 + 2 * *(unsigned int *)(*(_QWORD *)v2 + 4LL))) != 0 )
              v24[1] = 2;
            v5 = v33;
            if ( v33 != nullptr )
            {
              free(v33);
              v5 = nullptr;
              v33 = nullptr;
            }
            sub_180209D40(v24);
            v22 = v31;
          }
          if ( qword_180551270 == nullptr )
            goto LABEL_51;
        }
      }
      else
      {
LABEL_51:
        i = 3525;
      }
      LODWORD(v36) = v32;
      v35 = 0x7FFFFFFF7FFFFFFFLL;
      v34 = 0;
      LODWORD(v30) = v32;
      sub_1801AADE0(2u, off_1804E4F98[0], 1249, aTotalRecordsFe_0, v30);
      memmove(*(void **)(v2 + 24), &v34, *(unsigned int *)(v2 + 12));
      if ( i == 10 )
        i = 0;
      goto LABEL_56;
    }
    v8 = 3509;
    goto LABEL_24;
  }
  *(_QWORD *)((char *)&unk_18055FF70 + v9) = 0;
  v44 = (_QWORD *)((char *)&unk_18055FF70 + v9);
  *v10 = 0;
  v10[1] = 0;
  v10[2] = 0;
  v10[3] = 0;
  v10[4] = 0;
  if ( (unsigned int)sub_18020A450(a1, &Src, &v31) != 0 )
  {
    v4 = (char *)Src;
    v8 = 3503;
    goto LABEL_24;
  }
  v12 = DWORD1(xmmword_1805601B0);
  v13 = malloc(SDWORD1(xmmword_1805601B0));
  if ( v13 == nullptr )
  {
    v4 = (char *)Src;
    v8 = 3509;
LABEL_24:
    if ( byte_180560220 != 0 )
      sub_1801AADE0(2u, off_1804E4FA8[0], 871, &byte_180560220);
    goto LABEL_26;
  }
  sub_1801AADE0(2u, off_1804E4FA8[0], 801, "CPD RW for persistence type %d, value size %d", v7, v12);
  v4 = (char *)Src;
  if ( qword_180551268 != nullptr )
  {
    v14 = qword_180551268((unsigned int)v7, Src, v31, v13, v12, &byte_180560220);
    if ( v14 != 0 )
    {
      if ( v14 == 11 )
        v14 = 3530;
      v8 = v14;
    }
    else
    {
      v15 = sub_18020A250(v43, v13, v12, 0, 0, &Block, xmmword_1805601B0);
      v6 = Block;
      v8 = v15;
      if ( v15 == 0 )
      {
        v16 = (int)v31;
        v34 = *(_QWORD *)Block;
        v35 = *((_QWORD *)Block + 1);
        v36 = *((_QWORD *)Block + 2);
        v37 = *((_QWORD *)Block + 3);
        v38 = *((_QWORD *)Block + 4);
        *v44 = v34;
        memmove(v10, v4, v16);
      }
    }
  }
  else
  {
    v8 = 3525;
  }
  free(v13);
  if ( v6 != nullptr )
    free(v6);
  if ( v8 != 0 )
    goto LABEL_24;
LABEL_26:
  i = sub_180209A70(v8);
  if ( i == 0 )
  {
    v2 = Size;
    goto LABEL_28;
  }
  v18 = nullptr;
LABEL_56:
  if ( v4 != nullptr )
    free(v4);
  if ( v18 != nullptr )
    free(v18);
  if ( v39 != nullptr )
    free(v39);
  if ( v5 != nullptr )
    free(v5);
  if ( i != 0 && byte_180560220 != 0 )
    sub_1801AADE0(2u, off_1804E4F98[0], 1261, &byte_180560220);
  return sub_180209A70(i);
}

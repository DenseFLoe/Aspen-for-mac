__int64 __fastcall sub_18020A720(int a1, const char **a2, unsigned int a3, int *a4, void **a5, int *a6)
{
  __int64 v7; // r13
  unsigned int v10; // ebx
  void *v11; // rax
  _QWORD *v13; // r14
  int v14; // ebx
  void *v15; // rsi
  unsigned int v16; // eax
  bool v17; // zf
  _DWORD *v18; // rcx
  int v19; // [rsp+40h] [rbp-59h] BYREF
  void *v20; // [rsp+48h] [rbp-51h] BYREF
  int v21; // [rsp+50h] [rbp-49h]
  const char **v22; // [rsp+58h] [rbp-41h]
  void *Block; // [rsp+60h] [rbp-39h] BYREF
  int v24; // [rsp+68h] [rbp-31h]
  _QWORD *v25; // [rsp+70h] [rbp-29h]
  int v26; // [rsp+78h] [rbp-21h] BYREF
  int v27; // [rsp+7Ch] [rbp-1Dh]
  int v28; // [rsp+80h] [rbp-19h]
  int v29; // [rsp+84h] [rbp-15h]
  int v30; // [rsp+88h] [rbp-11h]
  int v31; // [rsp+8Ch] [rbp-Dh]
  int v32; // [rsp+90h] [rbp-9h]
  int v33; // [rsp+94h] [rbp-5h]
  int v34; // [rsp+98h] [rbp-1h]
  int v35; // [rsp+9Ch] [rbp+3h]

  v7 = a3;
  v22 = a2;
  v21 = a1;
  Block = nullptr;
  if ( a2 != nullptr && a4 != nullptr && a5 != nullptr && a6 != nullptr )
  {
    *(_QWORD *)a4 = 0;
    memset(&byte_180560220, 0, 0x200u);
    if ( (unsigned int)sub_18020A560() != 0 )
    {
      v10 = 3530;
      goto LABEL_43;
    }
    if ( a1 == 0 && *((_BYTE *)&unk_18055FF70 + 48 * v7 + 8) != 0 )
    {
      *(_QWORD *)a4 = *((_QWORD *)&unk_18055FF70 + 6 * v7);
      *a6 = 40;
      v11 = malloc(0x28u);
      *a5 = v11;
      if ( v11 != nullptr )
      {
        memmove(v11, (char *)&unk_18055FF70 + 48 * v7 + 8, *a6);
        return 0;
      }
      v10 = 3509;
      goto LABEL_43;
    }
    v13 = (_QWORD *)((char *)&unk_18055FF70 + 48 * v7);
    *v13 = 0;
    v25 = v13;
    v13[1] = 0;
    v13[2] = 0;
    v13[3] = 0;
    v13[4] = 0;
    v13[5] = 0;
    if ( (unsigned int)sub_18020A450(a2, a5, a6) != 0 )
    {
      v10 = 3503;
      goto LABEL_43;
    }
    v14 = DWORD1(xmmword_1805601B0);
    v24 = DWORD1(xmmword_1805601B0);
    v19 = DWORD1(xmmword_1805601B0);
    v15 = malloc(SDWORD1(xmmword_1805601B0));
    v20 = v15;
    if ( v15 == nullptr )
    {
      v10 = 3509;
LABEL_43:
      if ( byte_180560220 != 0 )
        sub_1801AADE0(2u, off_1804E4FA8[0], 871, &byte_180560220);
      return sub_180209A70(v10);
    }
    sub_1801AADE0(2u, off_1804E4FA8[0], 801, "CPD RW for persistence type %d, value size %d", v7, v14);
    if ( qword_180551268 == nullptr )
      goto LABEL_37;
    v16 = qword_180551268((unsigned int)v7, *a5, (unsigned int)*a6, v15, v14, &byte_180560220);
    v10 = v16;
    if ( v16 != 0 )
    {
      if ( v16 != 11 )
        goto LABEL_38;
      if ( v21 == 0 )
      {
        v10 = 3530;
        goto LABEL_38;
      }
      v26 = *a4;
      v27 = a4[1];
      v28 = a4[2];
      v29 = a4[3];
      v30 = a4[4];
      v31 = a4[5];
      v32 = a4[6];
      v33 = a4[7];
      v34 = a4[8];
      v35 = a4[9];
      v10 = sub_180209FE0((int)v22, &v26, 40, nullptr, 0, &v20, &v19);
      if ( v10 != 0 )
        goto LABEL_36;
      v15 = v20;
      if ( qword_180551260 != nullptr )
        v10 = qword_180551260(0, (unsigned int)v7, *a5, (unsigned int)*a6, v20, v19, &byte_180560220);
      else
        v10 = 3525;
      *v25 = 0;
      v13[1] = 0;
      v13[2] = 0;
      v13[3] = 0;
      v13[4] = 0;
      v13[5] = 0;
    }
    else
    {
      v10 = sub_18020A250((int)v22, (__int64)v15, v24, nullptr, 0, &Block, xmmword_1805601B0);
      if ( v10 != 0 )
      {
        if ( v21 == 0 )
          goto LABEL_38;
        if ( qword_180551278 != nullptr )
        {
          v10 = qword_180551278((unsigned int)v7, *a5, 40, &byte_180560220);
          if ( v10 != 0 )
            goto LABEL_38;
          v26 = *a4;
          v27 = a4[1];
          v28 = a4[2];
          v29 = a4[3];
          v30 = a4[4];
          v31 = a4[5];
          v32 = a4[6];
          v33 = a4[7];
          v34 = a4[8];
          v35 = a4[9];
          v10 = sub_180209FE0((int)v22, &v26, 40, nullptr, 0, &v20, &v19);
          if ( v10 == 0 )
          {
            v15 = v20;
            if ( qword_180551260 != nullptr )
            {
              v10 = qword_180551260(0, (unsigned int)v7, *a5, (unsigned int)*a6, v20, v19, &byte_180560220);
              goto LABEL_38;
            }
            goto LABEL_37;
          }
LABEL_36:
          v15 = v20;
          goto LABEL_38;
        }
LABEL_37:
        v10 = 3525;
        goto LABEL_38;
      }
      v17 = v21 == 1;
      v18 = Block;
      *a4 = *(_DWORD *)Block;
      a4[1] = v18[1];
      a4[2] = v18[2];
      a4[3] = v18[3];
      a4[4] = v18[4];
      a4[5] = v18[5];
      a4[6] = v18[6];
      a4[7] = v18[7];
      a4[8] = v18[8];
      a4[9] = v18[9];
      if ( v17 )
      {
        v10 = 22;
      }
      else
      {
        *v25 = *(_QWORD *)a4;
        memmove(v13 + 1, *a5, *a6);
      }
    }
LABEL_38:
    if ( v15 != nullptr )
      free(v15);
    if ( Block != nullptr )
      free(Block);
    if ( v10 == 0 )
      return sub_180209A70(v10);
    goto LABEL_43;
  }
  return 3501;
}

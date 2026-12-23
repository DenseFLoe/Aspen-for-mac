__int64 __fastcall sub_1801384F0(__int64 a1, __int64 *a2)
{
  char *v2; // rdi
  __int64 *v3; // r12
  void *v5; // rsi
  __int64 v6; // rbx
  void *v7; // r15
  unsigned int v8; // ebx
  __int64 v9; // rcx
  _QWORD *v10; // r14
  _QWORD *v11; // rax
  unsigned int v12; // ebx
  void *v13; // r12
  int v14; // eax
  unsigned int v15; // eax
  int v16; // ecx
  size_t v17; // r8
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // rdx
  int v27; // r14d
  int v28; // r15d
  __int64 v29; // rcx
  _DWORD *v30; // rax
  __int64 v31; // rax
  unsigned int v32; // eax
  unsigned int v34; // [rsp+48h] [rbp-79h] BYREF
  unsigned int v35; // [rsp+4Ch] [rbp-75h] BYREF
  unsigned int v36; // [rsp+50h] [rbp-71h]
  void *Src; // [rsp+58h] [rbp-69h] BYREF
  char *v38; // [rsp+60h] [rbp-61h] BYREF
  void *Block; // [rsp+68h] [rbp-59h] BYREF
  __int64 v40; // [rsp+70h] [rbp-51h] BYREF
  __int64 v41; // [rsp+78h] [rbp-49h]
  __int64 v42; // [rsp+80h] [rbp-41h]
  __int64 v43; // [rsp+88h] [rbp-39h]
  __int64 v44; // [rsp+90h] [rbp-31h]
  __int64 *v45; // [rsp+98h] [rbp-29h]
  _QWORD *v46; // [rsp+A0h] [rbp-21h]
  __int64 v47; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-11h]
  _QWORD v49[5]; // [rsp+B8h] [rbp-9h] BYREF

  v2 = nullptr;
  v3 = a2;
  v45 = a2;
  v38 = nullptr;
  v5 = nullptr;
  Src = nullptr;
  v35 = 0;
  if ( a1 == 0 || a2 == nullptr )
    return 3501;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v47 = 0;
  v48 = 0;
  memset(&byte_180539DF0, 0, 0x200u);
  v6 = *(unsigned int *)(*v3 + 4);
  v7 = nullptr;
  Block = nullptr;
  v36 = v6;
  v40 = 0;
  memset(&byte_180539DF0, 0, 0x200u);
  if ( (unsigned int)sub_180139600() != 0 )
  {
    v8 = 3530;
    goto LABEL_24;
  }
  v9 = 48 * v6;
  v10 = (_QWORD *)((char *)&unk_180539BF0 + 48 * v6);
  if ( *((_BYTE *)v10 + 8) != 0 )
  {
    v40 = *(_QWORD *)((char *)&unk_180539BF0 + v9);
    v11 = malloc(0x28u);
    v5 = v11;
    if ( v11 != nullptr )
    {
      *v11 = v10[1];
      v11[1] = v10[2];
      v11[2] = v10[3];
      v11[3] = v10[4];
      v11[4] = v10[5];
      goto LABEL_28;
    }
    v8 = 3509;
    goto LABEL_24;
  }
  *(_QWORD *)((char *)&unk_180539BF0 + v9) = 0;
  v46 = (_QWORD *)((char *)&unk_180539BF0 + v9);
  v10[1] = 0;
  v10[2] = 0;
  v10[3] = 0;
  v10[4] = 0;
  v10[5] = 0;
  if ( (unsigned int)sub_1801394F0(a1, &Src, &v34) != 0 )
  {
    v5 = Src;
    v8 = 3503;
    goto LABEL_24;
  }
  v12 = DWORD1(xmmword_180539DA0);
  v13 = malloc(SDWORD1(xmmword_180539DA0));
  if ( v13 == nullptr )
  {
    v5 = Src;
    v8 = 3509;
LABEL_24:
    if ( byte_180539DF0 != 0 )
      sub_180025630(4u, off_1804B1478[0], 865, &byte_180539DF0);
    goto LABEL_26;
  }
  sub_180025630(2u, off_1804B1478[0], 795, "CPD RW for persistence type %d, value size %d", v36, v12);
  v5 = Src;
  if ( qword_1804F0398 != nullptr )
  {
    v14 = qword_1804F0398(v36, Src, v34, v13, v12, &byte_180539DF0);
    if ( v14 != 0 )
    {
      if ( v14 == 11 )
        v14 = 3530;
      v8 = v14;
    }
    else
    {
      v15 = sub_1801392F0(a1, v13, v12, 0, 0, &Block, xmmword_180539DA0);
      v7 = Block;
      v8 = v15;
      if ( v15 == 0 )
      {
        v16 = *(_DWORD *)Block;
        v17 = (int)v34;
        LODWORD(v42) = *((_DWORD *)Block + 4);
        v18 = *((_DWORD *)Block + 5);
        LODWORD(v40) = v16;
        v19 = *((_DWORD *)Block + 1);
        HIDWORD(v42) = v18;
        v20 = *((_DWORD *)Block + 6);
        HIDWORD(v40) = v19;
        v21 = *((_DWORD *)Block + 2);
        LODWORD(v43) = v20;
        v22 = *((_DWORD *)Block + 7);
        LODWORD(v41) = v21;
        v23 = *((_DWORD *)Block + 3);
        HIDWORD(v43) = v22;
        v24 = *((_DWORD *)Block + 8);
        HIDWORD(v41) = v23;
        LODWORD(v44) = v24;
        HIDWORD(v44) = *((_DWORD *)Block + 9);
        *v46 = v40;
        memmove(v10 + 1, v5, v17);
      }
    }
  }
  else
  {
    v8 = 3525;
  }
  free(v13);
  if ( v7 != nullptr )
    free(v7);
  if ( v8 != 0 )
    goto LABEL_24;
LABEL_26:
  v25 = sub_180138B10(v8);
  if ( v25 == 0 )
  {
    v3 = v45;
LABEL_28:
    v26 = *v3;
    v47 = *(_QWORD *)(*v3 + 36);
    v48 = *(_QWORD *)(v26 + 44);
    if ( (_BYTE)v47 != 0 )
    {
      v32 = sub_180139080(a1, (unsigned int)&v47, 16, (unsigned int)&v40, 8, (__int64)&v38, (__int64)&v35);
      v2 = v38;
      v25 = v32;
      if ( v32 != 0 )
        goto LABEL_54;
      sub_180025630(
        2u,
        off_1804B1470[0],
        1125,
        "Deleting record for persistence type %d and with key %s",
        *(_DWORD *)(*v3 + 4),
        v38);
      if ( qword_1804F03A8 != nullptr )
      {
        v25 = qword_1804F03A8(*(unsigned int *)(*v3 + 4), v2, v35, &byte_180539DF0);
        goto LABEL_53;
      }
    }
    else
    {
      v27 = *(_DWORD *)(v26 + 28);
      v28 = *(_DWORD *)(v26 + 4);
      v25 = 3510;
      if ( v27 < 0 )
      {
        v25 = 1;
        goto LABEL_54;
      }
      if ( v27 >= dword_180539BD4 && v27 != 0 )
      {
        v29 = qword_180539BE0;
      }
      else
      {
        v29 = qword_180539BD8;
        dword_180539BD4 = 0;
        qword_180539BE0 = qword_180539BD8;
      }
      if ( sub_180024DA0(v29) )
        goto LABEL_54;
      while ( 1 )
      {
        if ( v27 == dword_180539BD4 )
        {
          v30 = (_DWORD *)sub_180024DB0(qword_180539BE0);
          if ( v30 != nullptr )
          {
            if ( v30[1] != 0 )
              v25 = 3511;
            if ( *v30 != v28 )
              v25 = 3511;
            if ( v30 != (_DWORD *)-8LL )
            {
              v25 = 0;
              qmemcpy(v49, v30 + 2, sizeof(v49));
            }
          }
        }
        v31 = sub_180024DF0(qword_180539BE0);
        ++dword_180539BD4;
        qword_180539BE0 = v31;
        if ( v25 == 0 )
          break;
        if ( sub_180024DA0(v31) )
          goto LABEL_54;
      }
      sub_180025630(
        2u,
        off_1804B1470[0],
        1115,
        "Deleting record for persistence type %d and with key %s",
        *(_DWORD *)(*v3 + 4),
        nullptr);
      if ( qword_1804F03A8 != nullptr )
      {
        v25 = qword_1804F03A8(*(unsigned int *)(*v3 + 4), v49, 40, &byte_180539DF0);
LABEL_53:
        sub_180025630(2u, off_1804B1470[0], 1129, "CPD Delete record returned with code %d", v25);
        goto LABEL_54;
      }
    }
    v25 = 3525;
    goto LABEL_53;
  }
LABEL_54:
  if ( v5 != nullptr )
    free(v5);
  if ( v2 != nullptr )
    free(v2);
  if ( v25 != 0 && byte_180539DF0 != 0 )
    sub_180025630(4u, off_1804B1470[0], 1135, &byte_180539DF0);
  return sub_180138B10(v25);
}

__int64 __fastcall sub_1801E66A0(void *a1, int a2)
{
  unsigned int v2; // esi
  __int64 v3; // rbx
  int v4; // r15d
  __int64 v5; // r14
  __int64 v6; // rdi
  int v7; // eax
  int v8; // eax
  int v9; // r10d
  int v10; // edx
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rdi
  __int64 v14; // rcx
  unsigned int v15; // edi
  size_t v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // r9d
  int v21; // ecx
  _BYTE *v22; // rdx
  __int64 v23; // r8
  char v24; // al
  __int64 v25; // rbx
  __int64 v27; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE Buf2[112]; // [rsp+48h] [rbp-C0h] BYREF
  char v30[112]; // [rsp+B8h] [rbp-50h] BYREF
  char v31[112]; // [rsp+128h] [rbp+20h] BYREF
  char v32[112]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v33[512]; // [rsp+208h] [rbp+100h] BYREF

  v2 = 0;
  v3 = (__int64)a1;
  v28 = 0;
  v27 = 0;
  v4 = 0;
  if ( a1 == nullptr || a2 < 10 )
    return 805;
  v5 = a2;
  memset(a1, 0, a2);
  sub_1801D4F10(v32, 100);
  sub_1801D4290(v30, 100);
  sub_1801D4640(v31, 100);
  sub_1801D4D10(Buf2, 100);
  sub_1801C7720();
  if ( qword_180559E30 == nullptr )
    return 824;
  if ( (unsigned int)qword_180559E30(-2147483646, v32, 0, 131097, &v28) != 0 )
    return 824;
  v6 = v28;
  if ( v28 == 0 )
    return 824;
  memset(v33, 0, 0x1F4u);
  v27 = 499;
  sub_1801C7720();
  if ( qword_180559E60 != nullptr )
    v7 = qword_180559E60(v6, v30, 0, (char *)&v27 + 4, v33, &v27);
  else
    v7 = 50;
  if ( v7 == 0 && HIDWORD(v27) == 1 )
  {
    v8 = v27;
    if ( (_DWORD)v27 != 0 )
    {
      if ( (unsigned int)v27 >= 0x1F4 )
        v8 = 499;
      LODWORD(v27) = v8;
      sub_1801E4780(v33, (int *)&v27);
      v9 = v27;
      if ( (_DWORD)v27 != 0 )
      {
        v10 = 0;
        v11 = v3;
        do
        {
          if ( v10 >= v9 )
            break;
          v12 = v33[v11++ - v3];
          ++v10;
          *(_BYTE *)(v11 - 1) += v12;
        }
        while ( v11 - v3 < v5 );
        v4 = 1;
      }
    }
  }
  memset(v33, 0, 0x1F4u);
  v13 = v28;
  v27 = 499;
  sub_1801C7720();
  if ( qword_180559E60 != nullptr
    && (unsigned int)qword_180559E60(v13, v31, 0, (char *)&v27 + 4, v33, &v27) == 0
    && HIDWORD(v27) == 1 )
  {
    v14 = (unsigned int)v27;
    if ( (_DWORD)v27 != 0 )
    {
      v15 = 0;
      if ( (unsigned int)v27 >= 0x1F4 )
        v14 = 499;
      v16 = -1;
      LODWORD(v27) = v14;
      do
        ++v16;
      while ( Buf2[v16] != 0 );
      if ( v14 != v16 )
      {
        v17 = 0;
        while ( memicmp(&v33[v17], Buf2, v16) != 0 )
        {
          ++v15;
          v16 = -1;
          do
            ++v16;
          while ( Buf2[v16] != 0 );
          v17 = v15;
          if ( v15 >= (unsigned int)v27 - v16 )
            goto LABEL_34;
        }
        if ( v15 >= 0x1F4uLL )
          _report_rangecheckfailure(v19, v18);
        v33[v15] = 0;
        LODWORD(v27) = v15;
      }
LABEL_34:
      sub_1801E4780(v33, (int *)&v27);
      v20 = v27;
      if ( (_DWORD)v27 != 0 )
      {
        v21 = 0;
        v22 = &v33[-v3];
        v23 = -v3;
        do
        {
          if ( v21 >= v20 )
            break;
          v24 = v22[v3++];
          ++v21;
          *(_BYTE *)(v3 - 1) += v24;
        }
        while ( v3 + v23 < v5 );
        v4 = 1;
      }
    }
  }
  v25 = v28;
  sub_1801C7720();
  if ( qword_180559E40 != nullptr )
    qword_180559E40(v25);
  if ( v4 != 1 )
    return 864;
  return v2;
}

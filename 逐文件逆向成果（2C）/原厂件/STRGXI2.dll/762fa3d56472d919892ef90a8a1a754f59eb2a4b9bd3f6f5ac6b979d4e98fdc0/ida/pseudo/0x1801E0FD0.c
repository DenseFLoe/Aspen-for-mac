__int64 __fastcall sub_1801E0FD0(_BYTE *a1)
{
  unsigned int v1; // edi
  __int64 v4; // r9
  __int64 v5; // rax
  int v6; // r9d
  __int64 v7; // r8
  int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  unsigned __int64 v12; // rcx
  unsigned int v13; // esi
  unsigned int v14; // ecx
  __int64 v15; // rax
  _BYTE *v16; // rdx
  _BYTE *v17; // rdx
  size_t v18; // rax
  unsigned int v19; // ebx
  __int64 v20; // rdx
  unsigned int v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE *v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  char v25[112]; // [rsp+50h] [rbp-B0h] BYREF
  char Buffer[112]; // [rsp+C0h] [rbp-40h] BYREF
  char Buf2[112]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v28[2096]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v29[5008]; // [rsp+9D0h] [rbp+8D0h] BYREF

  v1 = 0;
  v22 = 0;
  v23 = nullptr;
  v21 = 0;
  v24 = 0;
  if ( a1 == nullptr )
    return 0;
  memset(v28, 0, 0x822u);
  memset(v25, 0, 0x64u);
  memset(Buffer, 0, 0x64u);
  memset(Buf2, 0, 0x64u);
  sub_1801D9BF0(Buf2, 100);
  memset(v29, 0, 0x1388u);
  sub_1801C7720();
  if ( qword_180559DD0 == nullptr )
  {
    qword_180559D90(50);
    return 0;
  }
  if ( (unsigned int)qword_180559DD0(v28, 2082) == 0 )
    return 0;
  v4 = -1;
  do
    ++v4;
  while ( v28[v4] != 0 );
  if ( (unsigned int)(v4 - 1) > 0x40F )
    return 0;
  v5 = (int)v4;
  v6 = v4 + 1;
  v7 = -1;
  v28[v5] = 92;
  do
    ++v7;
  while ( a1[v7] != 0 );
  if ( (unsigned int)(v7 - 1) > 0x40F )
    return 0;
  v8 = v7 + v6;
  if ( (unsigned __int64)((int)v7 + v6 + 1) > 0x821 )
    return 0;
  memmove(&v28[v6], a1, (int)v7);
  if ( (unsigned __int64)v8 >= 0x822 )
    _report_rangecheckfailure(v10, v9);
  v28[v8] = 0;
  sub_1801C7720();
  if ( qword_180559EA0 != nullptr )
  {
    v11 = qword_180559EA0(v28, &v22);
  }
  else
  {
    qword_180559D90(50);
    v11 = 0;
  }
  v12 = -1;
  do
    ++v12;
  while ( Buf2[v12] != 0 );
  if ( v11 < v12 || v11 > 0x1388 )
    return 0;
  v13 = v22;
  sub_1801C7720();
  if ( qword_180559EA8 != nullptr )
  {
    if ( (unsigned int)qword_180559EA8(v28, v13, v11, v29) == 0 )
      return 0;
    sub_1801D8E80(v25, 100);
    v21 = 0;
    sub_1801C7720();
    if ( qword_180559EB0 != nullptr )
    {
      if ( (unsigned int)qword_180559EB0(v29, v25, &v23, &v21) == 0 || v21 < 4 )
        return 0;
      v14 = v21 >> 2;
      v15 = 0;
      if ( v21 >> 2 != 0 )
      {
        v16 = v23;
        while ( *v16 != 9 )
        {
          v15 = (unsigned int)(v15 + 1);
          v16 += 4;
          if ( (unsigned int)v15 >= v14 )
            goto LABEL_33;
        }
      }
      else
      {
LABEL_33:
        v15 = 0;
        if ( v14 != 0 )
        {
          v17 = v23;
          while ( *v17 != 0 )
          {
            v15 = (unsigned int)(v15 + 1);
            v17 += 4;
            if ( (unsigned int)v15 >= v14 )
              goto LABEL_37;
          }
        }
        else
        {
LABEL_37:
          v15 = 0;
        }
      }
      snprintf(Buffer, 0x64u, "%04x%04x", *(unsigned __int16 *)&v23[4 * v15], *(unsigned __int16 *)&v23[4 * v15 + 2]);
      memset(v25, 0, 0x64u);
      sub_1801D93F0(v25, 100);
      v21 = 0;
      v25[16] = Buffer[0];
      v25[17] = Buffer[1];
      v25[18] = Buffer[2];
      v25[19] = Buffer[3];
      v25[20] = Buffer[4];
      v25[21] = Buffer[5];
      v25[22] = Buffer[6];
      v25[23] = Buffer[7];
      sub_1801C7720();
      if ( qword_180559EB0 != nullptr )
      {
        if ( (unsigned int)qword_180559EB0(v29, v25, &v24, &v21) == 0 )
          return 0;
        v18 = -1;
        do
          ++v18;
        while ( Buf2[v18] != 0 );
        if ( v21 < v18 )
          return 0;
        v19 = 0;
        if ( v21 != v18 )
        {
          v20 = 0;
          while ( memicmp((const void *)(v20 + v24), Buf2, v18) != 0 )
          {
            ++v19;
            v18 = -1;
            do
              ++v18;
            while ( Buf2[v18] != 0 );
            v20 = v19;
            if ( v19 >= v21 - v18 )
              return 0;
          }
          return 1;
        }
        return v1;
      }
    }
  }
  qword_180559D90(50);
  return 0;
}

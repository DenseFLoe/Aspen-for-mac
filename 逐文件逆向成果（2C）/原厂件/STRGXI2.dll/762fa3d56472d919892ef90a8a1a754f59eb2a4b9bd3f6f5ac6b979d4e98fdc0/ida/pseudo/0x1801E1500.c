__int64 __fastcall sub_1801E1500(char *a1, int a2)
{
  int v2; // esi
  size_t v3; // r13
  int v4; // ebx
  int v5; // r15d
  int v6; // eax
  int v7; // eax
  int v8; // edx
  int v9; // r14d
  int v10; // ecx
  int v11; // eax
  int v12; // edx
  char v13; // cl
  int v14; // r14d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rdi
  char v27; // cl
  int v28; // r12d
  char *v29; // r12
  __int64 v30; // rbx
  char v31; // cl
  int v32; // [rsp+20h] [rbp-E0h] BYREF
  char *Destination; // [rsp+28h] [rbp-D8h]
  _WORD v34[160]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v35[1056]; // [rsp+170h] [rbp+70h] BYREF

  v2 = 0;
  v3 = a2;
  Destination = a1;
  v4 = 0;
  v5 = 0;
  if ( a1 == nullptr || a2 < 1041 )
    return 805;
  memset(v34, 0, sizeof(v34));
  memset(v35, 0, 0x41Au);
  if ( dword_180559D68 == 1 )
  {
    v7 = dword_180559D64;
  }
  else
  {
    sub_1801C7720();
    if ( qword_180559D80 != nullptr )
      v6 = qword_180559D80();
    else
      v6 = 0;
    dword_180559D68 = 1;
    v7 = v6 >= 0;
    dword_180559D64 = v7;
  }
  if ( v7 == 1 )
  {
    if ( (unsigned int)sub_1801DFBD0() == 1 )
    {
      v8 = dword_1804DC31C;
      v9 = 30;
      if ( dword_1804DC31C >= 1024 )
      {
        if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
          sub_1801DFCD0((__int64)byte_180559EF0, 1024);
        v8 = 0;
      }
      v10 = (unsigned __int8)byte_180559EF0[v8];
      dword_1804DC31C = v8 + 1;
      v11 = v10;
    }
    else
    {
      v9 = 100;
      v32 = 0;
      sub_1801E0130(&v32);
      v11 = v32 & 0x1FF;
    }
  }
  else
  {
    v12 = dword_1804DC31C;
    v9 = 30;
    if ( dword_1804DC31C >= 1024 )
    {
      if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
        sub_1801DFCD0((__int64)byte_180559EF0, 1024);
      v12 = 0;
    }
    v13 = byte_180559EF0[v12];
    dword_1804DC31C = v12 + 1;
    v11 = v13 & 0x7F;
  }
  v14 = v11 + v9;
  if ( (unsigned int)v14 > 0x1388 )
    return 4294967294LL;
  sub_1801C7720();
  if ( qword_180559DD0 != nullptr )
  {
    if ( (unsigned int)qword_180559DD0(v35, 1050) == 0 )
      return 898;
    v17 = -1;
    do
      ++v17;
    while ( v35[v17] != 0 );
    if ( (unsigned int)(v17 - 1) > 0x40F )
      return 898;
    v18 = (int)v17;
    v19 = v17 + 1;
    v35[v18] = 92;
    v20 = v19++;
    v35[v20] = 42;
    v21 = v19++;
    v35[v21] = 46;
    v22 = v19++;
    v35[v22] = 100;
    v23 = v19++;
    v35[v23] = 108;
    v35[v19] = 108;
    v24 = v19 + 1;
    if ( (unsigned __int64)(v19 + 1) >= 0x41A )
      _report_rangecheckfailure(v24, v16);
    v35[v24] = 0;
    if ( v14 <= 0 )
      return 898;
    while ( 1 )
    {
      memset(v34, 0, sizeof(v34));
      sub_1801C7720();
      if ( qword_180559DE8 == nullptr )
        break;
      v25 = qword_180559DE8(v35, v34);
      v26 = v25;
      if ( v25 == -1 )
        return 898;
      v27 = v34[22];
      if ( LOBYTE(v34[22]) == 0 )
        goto LABEL_65;
      v28 = v4;
      while ( v27 != 0 && v5 <= 5000 )
      {
        if ( (v34[0] & 0x10) == 0 && (v34[0] & 0x100) == 0 )
        {
          ++v5;
          if ( (unsigned int)sub_1801E0FD0(&v34[22]) != 0 && ++v4 >= v14 )
          {
            strncpy(Destination, (const char *)&v34[22], v3);
            sub_1801C8360(v26);
            return 0;
          }
        }
        memset(&v34[22], 0, 0x104u);
        sub_1801C7720();
        if ( qword_180559DF0 == nullptr )
        {
          qword_180559D90(50);
          break;
        }
        if ( (unsigned int)qword_180559DF0(v26, v34) == 0 )
          break;
        v27 = v34[22];
      }
      sub_1801C8360(v26);
      if ( v4 - v28 < 50 || v5 > 5000 || v4 >= v14 )
      {
        v29 = Destination;
LABEL_51:
        memset(v34, 0, sizeof(v34));
        sub_1801C7720();
        if ( qword_180559DE8 == nullptr )
          break;
        v25 = qword_180559DE8(v35, v34);
        v30 = v25;
        if ( v25 == -1 )
          return 898;
        v31 = v34[22];
        if ( LOBYTE(v34[22]) == 0 )
        {
LABEL_65:
          sub_1801C8360(v25);
          return 898;
        }
        while ( 1 )
        {
          if ( v31 == 0 )
            goto LABEL_63;
          if ( (v34[0] & 0x10) == 0 && (v34[0] & 0x100) == 0 && ++v2 >= v14 )
            break;
          memset(&v34[22], 0, 0x104u);
          sub_1801C7720();
          if ( qword_180559DF0 == nullptr )
          {
            qword_180559D90(50);
LABEL_63:
            sub_1801C8360(v30);
            goto LABEL_51;
          }
          if ( (unsigned int)qword_180559DF0(v30, v34) == 0 )
            goto LABEL_63;
          v31 = v34[22];
        }
        strncpy(v29, (const char *)&v34[22], v3);
        sub_1801C8360(v30);
        return 0;
      }
    }
  }
  qword_180559D90(50);
  return 898;
}

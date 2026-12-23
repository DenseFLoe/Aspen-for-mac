__int64 __fastcall sub_1801E02C0(void *a1, int a2, int a3)
{
  int v3; // ebx
  int v4; // r13d
  int v5; // ebp
  int v6; // edi
  void *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // r13d
  int v12; // r12d
  __int64 v13; // r14
  char v14; // al
  int v15; // eax
  int v16; // r15d
  int v17; // esi
  int v18; // edi
  int v19; // edx
  char v20; // bl
  char v21; // bl
  int v22; // ebx
  char v23; // dl
  int v24; // ebx
  char v25; // di
  __int64 v26; // rax
  unsigned __int64 v27; // rax
  int v28; // ebp
  int v30; // [rsp+20h] [rbp-258h]
  int v31; // [rsp+24h] [rbp-254h]
  _BYTE Src[512]; // [rsp+40h] [rbp-238h] BYREF

  v3 = a3;
  v4 = 2;
  v5 = 0;
  v6 = a2;
  v7 = a1;
  v30 = 2;
  if ( a1 == nullptr || a2 < 12 )
    return 805;
  memset(Src, 0, 0x1F4u);
  if ( v3 == 1 )
  {
    v10 = dword_1804DC31C;
  }
  else
  {
    v8 = (unsigned int)dword_1804DC31C;
    if ( dword_1804DC31C >= 1024 )
    {
      if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
        sub_1801DFCD0((__int64)byte_180559EF0, 1024);
      v8 = 0;
    }
    v10 = v8 + 1;
    v11 = byte_180559EF0[(int)v8] & 1;
    dword_1804DC31C = v8 + 1;
    v4 = v11 + 2;
    v30 = v4;
  }
  v12 = 1;
  v13 = 0;
  v31 = 1;
  if ( v4 >= 1 )
  {
    while ( 1 )
    {
      v9 = v5;
      if ( (unsigned __int64)v5 >= 0x1F0 )
      {
LABEL_59:
        v6 = a2;
        v7 = a1;
        goto LABEL_60;
      }
      if ( v10 >= 1024 )
      {
        if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
          sub_1801DFCD0((__int64)byte_180559EF0, 1024);
        v10 = 0;
      }
      v8 = (unsigned int)(v10 + 1);
      v9 = v10;
      v14 = byte_180559EF0[v10];
      dword_1804DC31C = v8;
      v15 = v14 & 3;
      v16 = v15 + 6;
      if ( v12 != 1 )
        v16 = v15 + 4;
      if ( (int)v8 >= 1024 )
      {
        if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
          sub_1801DFCD0((__int64)byte_180559EF0, 1024);
        v8 = 0;
      }
      v17 = 1;
      v10 = v8 + 1;
      v18 = byte_180559EF0[(int)v8] & 1;
      dword_1804DC31C = v8 + 1;
      if ( v16 >= 1 )
      {
        do
        {
          v9 = v5;
          if ( (unsigned __int64)v5 >= 0x1F0 )
            break;
          if ( v10 >= 1024 )
          {
            if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
              sub_1801DFCD0((__int64)byte_180559EF0, 1024);
            v10 = 0;
          }
          v19 = v10 + 1;
          v20 = byte_180559EF0[v10];
          dword_1804DC31C = v10 + 1;
          v21 = v20 & 3;
          if ( v18 != 0 )
          {
            v22 = v21 & 1;
          }
          else
          {
            v22 = v21 & 3;
            if ( v17 == 1 )
              v22 = 1;
          }
          if ( v19 >= 1024 )
          {
            if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
              sub_1801DFCD0((__int64)byte_180559EF0, 1024);
            v19 = 0;
          }
          v10 = v19 + 1;
          v23 = byte_180559EF0[v19];
          dword_1804DC31C = v10;
          v8 = v23 & 3;
          if ( v18 != 0 )
          {
            v9 = (int)v8;
            LOBYTE(v24) = v22 != 0 ? byte_1804DC32C[(int)v8] : byte_1804DC330[(int)v8];
            --v18;
          }
          else
          {
            if ( v22 != 0 )
            {
              LOBYTE(v24) = byte_1804DC324[(int)v8];
            }
            else
            {
              v8 &= 1u;
              v24 = (unsigned __int8)byte_1804DC328[(int)v8];
            }
            if ( v10 >= 1024 )
            {
              if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
                sub_1801DFCD0((__int64)byte_180559EF0, 1024);
              v10 = 0;
            }
            v9 = v10++;
            v25 = byte_180559EF0[v9];
            dword_1804DC31C = v10;
            v18 = (v25 & 1) + 1;
          }
          if ( v17 == 1 )
          {
            LOBYTE(v24) = toupper((char)v24);
            v10 = dword_1804DC31C;
          }
          ++v17;
          Src[v13] = v24;
          ++v5;
          ++v13;
        }
        while ( v17 <= v16 );
        v12 = v31;
        v4 = v30;
        v3 = a3;
      }
      if ( v3 == 1 )
        break;
      if ( v12 < v4 )
      {
        Src[v13] = 32;
        goto LABEL_57;
      }
LABEL_58:
      v31 = ++v12;
      if ( v12 > v4 )
        goto LABEL_59;
    }
    Src[v13] = 46;
LABEL_57:
    ++v5;
    ++v13;
    goto LABEL_58;
  }
LABEL_60:
  if ( v3 == 1 )
  {
    v26 = v5++;
    Src[v26] = 49;
  }
  v27 = v5;
  v28 = v5 + 1;
  if ( v27 >= 0x1F4 )
    _report_rangecheckfailure(v9, v8);
  Src[v27] = 0;
  if ( v6 < v28 )
    return 805;
  memmove(v7, Src, v28);
  return 0;
}

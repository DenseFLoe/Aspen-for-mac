__int64 __fastcall sub_1801E4BC0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  unsigned int v6; // edi
  __int64 v7; // rsi
  int v8; // ebx
  int v9; // eax
  size_t v10; // r8
  __int64 v11; // rbx
  __int64 v13; // rbx
  int v14; // eax
  signed int v15; // r10d
  signed int v16; // edx
  __int64 v17; // rax
  char v18; // cl
  unsigned int v19; // [rsp+48h] [rbp-C0h] BYREF
  int v20; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v23[8]; // [rsp+60h] [rbp-A8h] BYREF
  char Buf2[112]; // [rsp+68h] [rbp-A0h] BYREF
  char v25[112]; // [rsp+D8h] [rbp-30h] BYREF
  char v26[112]; // [rsp+148h] [rbp+40h] BYREF
  char String2[112]; // [rsp+1B8h] [rbp+B0h] BYREF
  char String1[512]; // [rsp+228h] [rbp+120h] BYREF
  _BYTE Buf1[1056]; // [rsp+428h] [rbp+320h] BYREF

  v3 = a3;
  LODWORD(v21) = 1040;
  v22 = 0;
  v6 = 0;
  v20 = 0;
  v19 = 0;
  if ( a1 != 0 && a2 != 0 && a3 >= 10 )
  {
    sub_1801D3360(Buf2, 100);
    sub_1801D3AF0(v26, 100);
    sub_1801D4640(v25, 100);
    sub_1801D3F50(String2, 100);
    v7 = v3;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v6 >= 0xFF )
            return 0;
          memset(Buf1, 0, 0x412u);
          LODWORD(v21) = 1041;
          sub_1801C7720();
          v8 = qword_180559E50 != nullptr ? qword_180559E50(a1, v6++, Buf1, &v21, 0, 0, 0, v23) : 50;
          if ( v8 == 259 )
            return 0;
          if ( v8 == 0 )
            break;
LABEL_23:
          if ( v8 == 259 )
            return 0;
        }
        v9 = v21;
        if ( (_DWORD)v21 != 0 )
        {
          if ( (unsigned int)v21 >= 0x412 )
            v9 = 1041;
          v10 = -1;
          LODWORD(v21) = v9;
          do
            ++v10;
          while ( Buf2[v10] != 0 );
          if ( memicmp(Buf1, Buf2, v10) == 0 )
          {
            v22 = 0;
            sub_1801C7720();
            if ( qword_180559E30 != nullptr && (unsigned int)qword_180559E30(a1, Buf1, 0, 131097, &v22) == 0 )
            {
              v11 = v22;
              if ( v22 != 0 )
                break;
            }
          }
        }
      }
      memset(String1, 0, 0x1F4u);
      v19 = 499;
      v20 = 0;
      sub_1801C7720();
      if ( qword_180559E60 == nullptr )
        break;
      v8 = qword_180559E60(v11, v26, 0, &v20, String1, &v19);
      if ( v8 != 0 || v20 != 1 || stricmp(String1, String2) != 0 )
        goto LABEL_22;
      memset(String1, 0, 0x1F4u);
      v13 = v22;
      v19 = 499;
      v20 = 0;
      sub_1801C7720();
      if ( qword_180559E60 != nullptr )
        v8 = qword_180559E60(v13, v25, 0, &v20, String1, &v19);
      else
        v8 = 50;
      sub_1801C85C0(v22);
      if ( v8 != 0 )
        goto LABEL_23;
      if ( v20 == 1 )
      {
        v14 = v19;
        if ( v19 != 0 )
        {
          if ( v19 >= 0x1F4 )
            v14 = 499;
          v19 = v14;
          sub_1801E4780(String1, (int *)&v19);
          v15 = v19;
          if ( v19 != 0 )
          {
            v16 = 0;
            v17 = a2;
            do
            {
              if ( v16 >= v15 )
                break;
              v18 = String1[v17++ - a2];
              ++v16;
              *(_BYTE *)(v17 - 1) += v18;
            }
            while ( v17 - a2 < v7 );
          }
        }
      }
    }
    v8 = 50;
LABEL_22:
    sub_1801C85C0(v22);
    goto LABEL_23;
  }
  return 805;
}

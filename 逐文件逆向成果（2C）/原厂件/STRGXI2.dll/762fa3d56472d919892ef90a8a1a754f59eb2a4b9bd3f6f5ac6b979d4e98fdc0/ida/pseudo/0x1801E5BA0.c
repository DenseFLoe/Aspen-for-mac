__int64 __fastcall sub_1801E5BA0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  unsigned int v6; // edi
  __int64 v7; // rsi
  int v8; // ebx
  __int64 v9; // rbx
  int v10; // eax
  signed int v11; // r10d
  signed int v12; // edx
  __int64 v13; // rax
  char v14; // cl
  unsigned int v16; // [rsp+48h] [rbp-C0h] BYREF
  int v17; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v20[8]; // [rsp+60h] [rbp-A8h] BYREF
  char v21[112]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v22[512]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v23[1056]; // [rsp+2D8h] [rbp+1D0h] BYREF

  v3 = a3;
  v17 = 1040;
  v19 = 0;
  v6 = 0;
  LODWORD(v18) = 0;
  v16 = 0;
  if ( a1 != 0 && a2 != 0 && a3 >= 10 )
  {
    sub_1801D4640(v21, 100);
    v7 = v3;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v6 >= 0xFF )
            return 0;
          memset(v23, 0, 0x412u);
          v17 = 1041;
          sub_1801C7720();
          v8 = qword_180559E50 != nullptr ? qword_180559E50(a1, v6++, v23, &v17, 0, 0, 0, v20) : 50;
          if ( v8 == 259 )
            return 0;
          if ( v8 == 0 )
            break;
LABEL_30:
          if ( v8 == 259 )
            return 0;
        }
        if ( v17 != 0 && isdigit(v23[0]) != 0 )
        {
          v19 = 0;
          sub_1801C7720();
          if ( qword_180559E30 != nullptr && (unsigned int)qword_180559E30(a1, v23, 0, 131097, &v19) == 0 )
          {
            v9 = v19;
            if ( v19 != 0 )
              break;
          }
        }
      }
      memset(v22, 0, 0x1F4u);
      v16 = 499;
      LODWORD(v18) = 0;
      sub_1801C7720();
      if ( qword_180559E60 != nullptr )
        v8 = qword_180559E60(v9, v21, 0, &v18, v22, &v16);
      else
        v8 = 50;
      sub_1801C85C0(v19);
      if ( v8 != 0 )
        goto LABEL_30;
      if ( (_DWORD)v18 == 1 )
      {
        v10 = v16;
        if ( v16 != 0 )
        {
          if ( v16 >= 0x1F4 )
            v10 = 499;
          v16 = v10;
          sub_1801E4780(v22, (int *)&v16);
          v11 = v16;
          if ( v16 != 0 )
          {
            v12 = 0;
            v13 = a2;
            do
            {
              if ( v12 >= v11 )
                break;
              v14 = v22[v13++ - a2];
              ++v12;
              *(_BYTE *)(v13 - 1) += v14;
            }
            while ( v13 - a2 < v7 );
          }
        }
      }
    }
  }
  return 805;
}

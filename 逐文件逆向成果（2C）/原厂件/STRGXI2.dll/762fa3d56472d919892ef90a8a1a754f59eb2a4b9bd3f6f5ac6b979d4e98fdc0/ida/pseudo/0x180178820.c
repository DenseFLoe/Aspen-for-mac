__int64 __fastcall sub_180178820(char *Buffer, unsigned int a2, int a3, int a4)
{
  unsigned int v5; // ebx
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // cx
  int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rax
  __int64 v14; // r8
  unsigned __int16 v15; // [rsp+20h] [rbp-10h]
  unsigned int v16; // [rsp+28h] [rbp-8h]
  __int64 v17; // [rsp+28h] [rbp-8h]
  int v19; // [rsp+48h] [rbp+18h]

  v5 = a2;
  if ( a2 > 0xFFFF )
  {
    if ( Buffer != nullptr )
    {
      v11 = sub_18017EC20(a2 | ((unsigned __int64)a2 << 32));
      v12 = v11;
      if ( a3 == 0 )
      {
        HIBYTE(v16) = v11;
        LOBYTE(v16) = HIBYTE(v11);
        BYTE1(v16) = BYTE2(v11);
        BYTE2(v16) = BYTE1(v11);
        v12 = v16;
        LOBYTE(v16) = HIBYTE(a2);
        HIBYTE(v16) = v5;
        BYTE1(v16) = BYTE2(a2);
        BYTE2(v16) = BYTE1(a2);
        v5 = v16;
      }
      v13 = sub_18017EC20(v5 | ((unsigned __int64)v12 << 32));
      v14 = v13;
      if ( a3 == 0 )
      {
        HIBYTE(v17) = v13;
        LOBYTE(v17) = HIBYTE(v13);
        BYTE5(v17) = BYTE2(v13);
        BYTE1(v17) = BYTE6(v13);
        BYTE2(v17) = BYTE5(v13);
        BYTE6(v17) = BYTE1(v13);
        BYTE3(v17) = BYTE4(v13);
        BYTE4(v17) = BYTE3(v13);
        v14 = v17;
      }
      sprintf(Buffer, "%I64u", v14);
      return 1;
    }
    return 0;
  }
  if ( Buffer == nullptr || a4 != 0 )
    return 0;
  v8 = sub_18017EB40((unsigned __int16)a2 | ((unsigned __int16)a2 << 16));
  v9 = v8;
  if ( a3 == 0 )
  {
    LOBYTE(v15) = HIBYTE(v8);
    HIBYTE(v15) = v8;
    v9 = v15;
    LOBYTE(v15) = BYTE1(a2);
    HIBYTE(v15) = v5;
    LOWORD(v5) = v15;
  }
  v10 = sub_18017EB40((unsigned __int16)v5 | (v9 << 16));
  if ( a3 == 0 )
  {
    HIBYTE(v19) = v10;
    LOBYTE(v19) = HIBYTE(v10);
    BYTE1(v19) = BYTE2(v10);
    BYTE2(v19) = BYTE1(v10);
    v10 = v19;
  }
  sprintf(Buffer, "%lu", v10);
  return 1;
}

__int64 __fastcall sub_18004FEC0(char *Buffer, unsigned int a2, int a3, int a4)
{
  unsigned __int16 v5; // bx
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // cx
  int v10; // eax
  unsigned __int16 v11; // [rsp+40h] [rbp+8h]
  int v12; // [rsp+40h] [rbp+8h]
  char v13; // [rsp+49h] [rbp+11h]

  v13 = BYTE1(a2);
  v5 = a2;
  if ( Buffer == nullptr || a4 != 0 || a2 > 0xFFFF )
    return 0;
  v8 = sub_18002DAA0((unsigned __int16)a2 | ((unsigned __int16)a2 << 16));
  v9 = v8;
  if ( a3 == 0 )
  {
    LOBYTE(v11) = HIBYTE(v8);
    HIBYTE(v11) = v8;
    v9 = v11;
    LOBYTE(v11) = v13;
    HIBYTE(v11) = v5;
    v5 = v11;
  }
  v10 = sub_18002DAA0(v5 | (v9 << 16));
  if ( a3 == 0 )
  {
    HIBYTE(v12) = v10;
    LOBYTE(v12) = HIBYTE(v10);
    BYTE1(v12) = BYTE2(v10);
    BYTE2(v12) = BYTE1(v10);
    v10 = v12;
  }
  sprintf(Buffer, "%lu", v10);
  return 1;
}

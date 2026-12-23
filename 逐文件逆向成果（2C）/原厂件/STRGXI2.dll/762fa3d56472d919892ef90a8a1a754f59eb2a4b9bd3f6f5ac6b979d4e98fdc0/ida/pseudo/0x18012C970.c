__int64 __fastcall sub_18012C970(char *Source, _QWORD *a2)
{
  __int64 v2; // rsi
  int v4; // ebp
  __int64 v6; // rdi
  int v7; // r9d
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  char v11; // cl
  unsigned __int8 v12; // al
  __int64 v13; // rax
  unsigned __int8 v14; // cl
  __int64 v15; // rax
  __int64 v16; // rcx
  char *v17; // rax
  char v18[2]; // [rsp+1Eh] [rbp-43Ah]
  char Destination[1024]; // [rsp+20h] [rbp-438h] BYREF

  v2 = 0;
  v4 = 0;
  if ( Source == nullptr )
    return 4294967294LL;
  strncpy(Destination, Source, 0x3FFu);
  v6 = -1;
  do
    ++v6;
  while ( Destination[v6] != 0 );
  if ( (_DWORD)v6 == 0 )
    return 4294967294LL;
  v7 = v6;
  if ( 8 * (_DWORD)v6 != 24 * (8 * (int)v6 / 24) )
  {
    v7 = v6 + 1;
    v4 = 1;
    if ( 8 * ((_DWORD)v6 + 1) != 24 * (8 * ((int)v6 + 1) / 24) )
    {
      v7 = v6 + 2;
      v4 = 2;
    }
  }
  v8 = 8 * v7 / 6;
  memset(byte_180538590, 0, sizeof(byte_180538590));
  v10 = 0;
  if ( v8 > 0LL )
  {
    v11 = Destination[0];
    do
    {
      v12 = v11;
      v11 <<= 6;
      Destination[0] = v11;
      byte_180538590[v10] = v12 >> 2;
      v13 = 1;
      if ( (int)v6 > 1LL )
      {
        do
        {
          v9 = (unsigned __int8)Destination[v13++];
          v14 = v9;
          LOBYTE(v9) = (_BYTE)v9 << 6;
          v18[v13 + 1] = v9;
          v18[v13] |= v14 >> 2;
        }
        while ( v13 < (int)v6 );
        v11 = Destination[0];
      }
      ++v10;
    }
    while ( v10 < v8 );
    if ( v8 > 0LL )
    {
      do
      {
        v15 = byte_180538590[v2];
        byte_180538590[v2++] = aAbcdefghijklmn[v15];
      }
      while ( v2 < v8 );
    }
  }
  v16 = v4;
  if ( v4 > 0 )
  {
    v17 = &byte_180538590[v8 - 1];
    do
    {
      *v17-- = 61;
      --v16;
    }
    while ( v16 != 0 );
  }
  if ( (unsigned __int64)v8 >= 0x400 )
    _report_rangecheckfailure(v16, v9);
  byte_180538590[v8] = 0;
  *a2 = byte_180538590;
  return 0;
}

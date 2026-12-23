__int64 __fastcall sub_1801789C0(char *Buffer, unsigned int *a2, int a3, _DWORD *a4)
{
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // edi
  unsigned __int64 v15; // rax
  unsigned int v16; // ebx
  unsigned __int64 v17; // rdi
  unsigned int v18; // [rsp+24h] [rbp-Ch] BYREF
  unsigned __int64 v19; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v20; // [rsp+68h] [rbp+38h]
  __int16 v21; // [rsp+68h] [rbp+38h]
  unsigned __int64 v22; // [rsp+68h] [rbp+38h]
  unsigned int v23; // [rsp+68h] [rbp+38h]

  if ( a4 == nullptr || Buffer == nullptr )
    return 0;
  v8 = -1;
  v9 = -1;
  do
    ++v9;
  while ( Buffer[v9] != 0 );
  if ( v9 > 0xA )
  {
    v19 = 0;
    do
      ++v8;
    while ( Buffer[v8] != 0 );
    if ( v8 <= 0x14 )
    {
      sscanf(Buffer, "%I64u", &v19);
      if ( a3 == 0 )
      {
        LOBYTE(v22) = HIBYTE(v19);
        BYTE1(v22) = BYTE6(v19);
        BYTE2(v22) = BYTE5(v19);
        BYTE3(v22) = BYTE4(v19);
        BYTE4(v22) = BYTE3(v19);
        BYTE5(v22) = BYTE2(v19);
        BYTE6(v22) = BYTE1(v19);
        HIBYTE(v22) = v19;
        v19 = v22;
      }
      v15 = sub_18017ECA0();
      v16 = v15;
      v19 = v15;
      v17 = HIDWORD(v15);
      v18 = HIDWORD(v15);
      if ( a3 == 0 )
      {
        HIBYTE(v23) = BYTE4(v15);
        LOBYTE(v23) = HIBYTE(v18);
        BYTE1(v23) = BYTE2(v18);
        BYTE2(v23) = BYTE1(v18);
        LODWORD(v17) = v23;
        LOBYTE(v23) = BYTE3(v19);
        HIBYTE(v23) = v15;
        BYTE1(v23) = BYTE2(v19);
        BYTE2(v23) = BYTE1(v19);
        v16 = v23;
      }
      if ( (_DWORD)v17 == (unsigned int)sub_18017EC20(v16 | ((unsigned __int64)v16 << 32)) )
      {
        *a2 = v16;
        *a4 = 1;
        return 1;
      }
    }
  }
  else
  {
    atoi(Buffer);
    sscanf(Buffer, "%lu", &v18);
    if ( a3 != 0 )
    {
      v10 = v18;
    }
    else
    {
      LOBYTE(v20) = HIBYTE(v18);
      BYTE1(v20) = BYTE2(v18);
      BYTE2(v20) = BYTE1(v18);
      HIBYTE(v20) = v18;
      v10 = v20;
      v18 = v20;
    }
    v11 = sub_18017EBB0(v10);
    v18 = v11;
    v12 = HIWORD(v11);
    if ( a3 == 0 )
    {
      HIBYTE(v21) = BYTE2(v11);
      LOBYTE(v21) = HIBYTE(v11);
      LOWORD(v12) = v21;
      HIBYTE(v21) = v11;
      LOBYTE(v21) = BYTE1(v18);
      LOWORD(v11) = v21;
    }
    v13 = (unsigned __int16)v11;
    if ( (_WORD)v12 == (unsigned __int16)sub_18017EB40((unsigned __int16)v11 | ((unsigned __int16)v11 << 16)) )
    {
      *a2 = v13;
      *a4 = 0;
      return 1;
    }
  }
  return 0;
}

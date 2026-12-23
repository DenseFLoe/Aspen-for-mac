__int64 __fastcall sub_18004FFB0(const char *a1, _DWORD *a2, int a3, _DWORD *a4)
{
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // ebx
  int v10; // edi
  unsigned int v12; // [rsp+24h] [rbp-14h] BYREF
  unsigned int v13; // [rsp+50h] [rbp+18h]
  __int16 v14; // [rsp+50h] [rbp+18h]

  sscanf(a1, "%lu", &v12);
  if ( a3 != 0 )
  {
    v7 = v12;
  }
  else
  {
    LOBYTE(v13) = HIBYTE(v12);
    BYTE1(v13) = BYTE2(v12);
    BYTE2(v13) = BYTE1(v12);
    HIBYTE(v13) = v12;
    v7 = v13;
    v12 = v13;
  }
  v8 = sub_18002DB10(v7);
  v12 = v8;
  v9 = HIWORD(v8);
  if ( a3 == 0 )
  {
    HIBYTE(v14) = BYTE2(v8);
    LOBYTE(v14) = HIBYTE(v8);
    LOWORD(v9) = v14;
    HIBYTE(v14) = v8;
    LOBYTE(v14) = BYTE1(v12);
    LOWORD(v8) = v14;
  }
  v10 = (unsigned __int16)v8;
  if ( (_WORD)v9 != (unsigned __int16)sub_18002DAA0((unsigned __int16)v8 | ((unsigned __int16)v8 << 16)) )
    return 0;
  *a2 = v10;
  *a4 = 0;
  return 1;
}

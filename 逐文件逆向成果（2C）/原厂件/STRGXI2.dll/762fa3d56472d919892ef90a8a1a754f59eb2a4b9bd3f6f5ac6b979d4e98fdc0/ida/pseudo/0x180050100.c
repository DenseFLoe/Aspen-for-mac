__int64 __fastcall sub_180050100(const char *a1, _DWORD *a2, __int64 a3, _DWORD *a4)
{
  int v7; // [rsp+38h] [rbp+10h] BYREF
  __int16 v8; // [rsp+48h] [rbp+20h]

  sscanf(a1, "%lu", &v7);
  v8 = abs32(v7) ^ 0x11;
  LOBYTE(v7) = HIBYTE(v8);
  BYTE1(v7) = v8;
  *a2 = (unsigned __int16)v7;
  *a4 = 0;
  return 1;
}

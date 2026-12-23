__int64 __fastcall sub_1800A5A20(unsigned int *a1, const char *a2, __int64 a3)
{
  __int64 v6; // rbx
  _BYTE v8[3]; // [rsp+1Dh] [rbp-43Bh]
  char Destination[1040]; // [rsp+20h] [rbp-438h] BYREF

  memset(Destination, 0, sizeof(Destination));
  v6 = -1;
  do
    ++v6;
  while ( a2[v6] != 0 );
  strncpy(Destination, a2, (int)v6 - 3);
  *(_WORD *)&v8[(int)v6] = 26484;
  v8[(int)v6 + 2] = 122;
  sub_18008BAD0(a1, a2, a3, 0);
  sub_18002CB30(Destination);
  sub_18008D450(a1);
  return 0;
}

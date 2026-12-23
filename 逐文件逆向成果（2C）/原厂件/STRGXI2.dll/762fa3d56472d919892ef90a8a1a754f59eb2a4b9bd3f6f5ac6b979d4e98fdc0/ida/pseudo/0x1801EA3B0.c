__int64 __fastcall sub_1801EA3B0(unsigned int *a1, char *a2, __int64 a3)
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
  sub_1801B1580(a1, a2, a3, 0);
  sub_18018F240(Destination);
  sub_1801B2F90(a1);
  return 0;
}

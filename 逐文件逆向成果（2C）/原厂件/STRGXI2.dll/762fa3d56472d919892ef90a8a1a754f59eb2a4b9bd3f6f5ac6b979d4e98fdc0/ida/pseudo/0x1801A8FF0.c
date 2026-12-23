__int64 __fastcall sub_1801A8FF0(__int64 a1, int a2)
{
  char Source; // [rsp+20h] [rbp-58h] BYREF
  __int64 v5; // [rsp+21h] [rbp-57h]
  __int64 v6; // [rsp+29h] [rbp-4Fh]
  __int64 v7; // [rsp+31h] [rbp-47h]
  __int64 v8; // [rsp+39h] [rbp-3Fh]
  __int64 v9; // [rsp+41h] [rbp-37h]
  __int64 v10; // [rsp+49h] [rbp-2Fh]
  __int64 v11; // [rsp+51h] [rbp-27h]
  int v12; // [rsp+59h] [rbp-1Fh]
  __int16 v13; // [rsp+5Dh] [rbp-1Bh]
  char v14; // [rsp+5Fh] [rbp-19h]

  Source = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  *(_BYTE *)(a1 + 373) = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  if ( (unsigned int)sub_1801A8580(&Source, 64, a2) > 1 || Source == 0 )
    return 129;
  strncpy((char *)(a1 + 373), &Source, 0x3Fu);
  *(_BYTE *)(a1 + 436) = 0;
  return 0;
}

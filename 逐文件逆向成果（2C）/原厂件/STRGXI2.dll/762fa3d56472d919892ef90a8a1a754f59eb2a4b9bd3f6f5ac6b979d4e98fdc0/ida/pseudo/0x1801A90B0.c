__int64 __fastcall sub_1801A90B0(__int64 a1, char *a2)
{
  __int64 v4; // r8
  int v6; // r9d
  int v7; // r9d
  int v8; // r9d
  int v9; // r9d
  _DWORD v10[4]; // [rsp+20h] [rbp-60h] BYREF
  char Buffer; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+31h] [rbp-4Fh]
  __int64 v13; // [rsp+39h] [rbp-47h]
  __int64 v14; // [rsp+41h] [rbp-3Fh]
  __int64 v15; // [rsp+49h] [rbp-37h]
  __int64 v16; // [rsp+51h] [rbp-2Fh]
  __int64 v17; // [rsp+59h] [rbp-27h]
  __int64 v18; // [rsp+61h] [rbp-1Fh]
  int v19; // [rsp+69h] [rbp-17h]
  __int16 v20; // [rsp+6Dh] [rbp-13h]
  char v21; // [rsp+6Fh] [rbp-11h]

  Buffer = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( a2 == nullptr || a1 == 0 )
    return 11;
  memset(a2, 0, 0xEEu);
  if ( *(_DWORD *)a1 != 0 )
  {
    snprintf(&Buffer, 0x40u, "%lu", *(_DWORD *)a1);
    v21 = 0;
    v10[0] = 17;
    if ( (unsigned int)sub_1801A94A0(&Buffer, a2, v10) != 0 )
    {
      v4 = 2231;
LABEL_6:
      sub_1801AADE0(4, off_1804DB120, v4, 255);
      return 12;
    }
  }
  if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    v10[0] = 17;
    if ( (unsigned int)sub_1801A94A0(a1 + 4, a2 + 17, v10) != 0 )
    {
      v4 = 2245;
      goto LABEL_6;
    }
  }
  v6 = *(_DWORD *)(a1 + 68);
  if ( v6 != 0 )
  {
    snprintf(&Buffer, 0x40u, "%lu", v6);
    v21 = 0;
    v10[0] = 17;
    if ( (unsigned int)sub_1801A94A0(&Buffer, a2 + 34, v10) != 0 )
    {
      v4 = 2262;
      goto LABEL_6;
    }
  }
  if ( *(_BYTE *)(a1 + 72) != 0 )
  {
    v10[0] = 17;
    if ( (unsigned int)sub_1801A94A0(a1 + 72, a2 + 51, v10) != 0 )
    {
      v4 = 2276;
      goto LABEL_6;
    }
  }
  if ( *(_BYTE *)(a1 + 136) != 0 )
  {
    v10[0] = 17;
    if ( (unsigned int)sub_1801A94A0(a1 + 136, a2 + 68, v10) != 0 )
    {
      v4 = 2289;
      goto LABEL_6;
    }
  }
  v7 = *(_DWORD *)(a1 + 200);
  if ( v7 != 0 )
  {
    snprintf(&Buffer, 0x40u, "%lu", v7);
    v21 = 0;
    v10[0] = 17;
    if ( (unsigned int)sub_1801A94A0(&Buffer, a2 + 85, v10) != 0 )
    {
      v4 = 2305;
      goto LABEL_6;
    }
  }
  v8 = *(_DWORD *)(a1 + 204);
  if ( v8 != 0 )
  {
    snprintf(&Buffer, 0x40u, "%lu", v8);
    v21 = 0;
    v10[0] = 17;
    if ( (unsigned int)sub_1801A94A0(&Buffer, a2 + 102, v10) != 0 )
    {
      v4 = 2321;
      goto LABEL_6;
    }
  }
  if ( *(_BYTE *)(a1 + 208) != 0 )
  {
    v10[0] = 17;
    if ( (unsigned int)sub_1801A94A0(a1 + 208, a2 + 119, v10) != 0 )
    {
      v4 = 2334;
      goto LABEL_6;
    }
  }
  v9 = *(_DWORD *)(a1 + 272);
  if ( v9 != 0 )
  {
    snprintf(&Buffer, 0x40u, "%lu", v9);
    v21 = 0;
    v10[0] = 17;
    if ( (unsigned int)sub_1801A94A0(&Buffer, a2 + 136, v10) != 0 )
    {
      v4 = 2350;
      goto LABEL_6;
    }
  }
  if ( *(_BYTE *)(a1 + 280) != 0 )
  {
    v10[0] = 17;
    if ( (unsigned int)sub_1801A94A0(a1 + 280, a2 + 153, v10) != 0 )
    {
      v4 = 2363;
      goto LABEL_6;
    }
  }
  if ( *(_BYTE *)(a1 + 305) != 0 )
  {
    v10[0] = 17;
    if ( (unsigned int)sub_1801A94A0(a1 + 305, a2 + 170, v10) != 0 )
    {
      v4 = 2378;
      goto LABEL_6;
    }
  }
  if ( *(_BYTE *)(a1 + 373) != 0 )
  {
    v10[0] = 17;
    if ( (unsigned int)sub_1801A94A0(a1 + 373, a2 + 187, v10) != 0 )
    {
      v4 = 2393;
      goto LABEL_6;
    }
  }
  if ( *(_BYTE *)(a1 + 437) != 0 )
  {
    v10[0] = 17;
    if ( (unsigned int)sub_1801A94A0(a1 + 437, a2 + 204, v10) != 0 )
    {
      v4 = 2405;
      goto LABEL_6;
    }
  }
  if ( *(_BYTE *)(a1 + 1462) != 0 )
  {
    v10[0] = 17;
    if ( (unsigned int)sub_1801A94A0(a1 + 1462, a2 + 221, v10) != 0 )
    {
      v4 = 2417;
      goto LABEL_6;
    }
  }
  return 0;
}

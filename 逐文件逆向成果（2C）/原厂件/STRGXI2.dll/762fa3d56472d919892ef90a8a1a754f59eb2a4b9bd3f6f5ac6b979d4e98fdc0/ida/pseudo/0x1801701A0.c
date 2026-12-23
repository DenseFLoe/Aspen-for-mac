__int64 __fastcall sub_1801701A0(__int64 a1, char *a2)
{
  int v5; // r9d
  int v6; // r9d
  int v7; // r9d
  int v8; // r9d
  _DWORD v9[4]; // [rsp+20h] [rbp-60h] BYREF
  char Buffer; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+31h] [rbp-4Fh]
  __int64 v12; // [rsp+39h] [rbp-47h]
  __int64 v13; // [rsp+41h] [rbp-3Fh]
  __int64 v14; // [rsp+49h] [rbp-37h]
  __int64 v15; // [rsp+51h] [rbp-2Fh]
  __int64 v16; // [rsp+59h] [rbp-27h]
  __int64 v17; // [rsp+61h] [rbp-1Fh]
  int v18; // [rsp+69h] [rbp-17h]
  __int16 v19; // [rsp+6Dh] [rbp-13h]
  char v20; // [rsp+6Fh] [rbp-11h]

  Buffer = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  if ( a2 == nullptr || a1 == 0 )
    return 11;
  memset(a2, 0, 0xEEu);
  if ( *(_DWORD *)a1 != 0 )
  {
    snprintf(&Buffer, 0x40u, "%lu", *(_DWORD *)a1);
    v20 = 0;
    v9[0] = 17;
    if ( (unsigned int)sub_180170590(&Buffer, a2, v9) != 0 )
    {
      sub_180158270(4u, off_1804B94E0, 2231, 255);
      return 12;
    }
  }
  if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    v9[0] = 17;
    if ( (unsigned int)sub_180170590(a1 + 4, a2 + 17, v9) != 0 )
    {
      sub_180158270(4u, off_1804B94E0, 2245, 255);
      return 12;
    }
  }
  v5 = *(_DWORD *)(a1 + 68);
  if ( v5 != 0 )
  {
    snprintf(&Buffer, 0x40u, "%lu", v5);
    v20 = 0;
    v9[0] = 17;
    if ( (unsigned int)sub_180170590(&Buffer, a2 + 34, v9) != 0 )
    {
      sub_180158270(4u, off_1804B94E0, 2262, 255);
      return 12;
    }
  }
  if ( *(_BYTE *)(a1 + 72) != 0 )
  {
    v9[0] = 17;
    if ( (unsigned int)sub_180170590(a1 + 72, a2 + 51, v9) != 0 )
    {
      sub_180158270(4u, off_1804B94E0, 2276, 255);
      return 12;
    }
  }
  if ( *(_BYTE *)(a1 + 136) != 0 )
  {
    v9[0] = 17;
    if ( (unsigned int)sub_180170590(a1 + 136, a2 + 68, v9) != 0 )
    {
      sub_180158270(4u, off_1804B94E0, 2289, 255);
      return 12;
    }
  }
  v6 = *(_DWORD *)(a1 + 200);
  if ( v6 != 0 )
  {
    snprintf(&Buffer, 0x40u, "%lu", v6);
    v20 = 0;
    v9[0] = 17;
    if ( (unsigned int)sub_180170590(&Buffer, a2 + 85, v9) != 0 )
    {
      sub_180158270(4u, off_1804B94E0, 2305, 255);
      return 12;
    }
  }
  v7 = *(_DWORD *)(a1 + 204);
  if ( v7 != 0 )
  {
    snprintf(&Buffer, 0x40u, "%lu", v7);
    v20 = 0;
    v9[0] = 17;
    if ( (unsigned int)sub_180170590(&Buffer, a2 + 102, v9) != 0 )
    {
      sub_180158270(4u, off_1804B94E0, 2321, 255);
      return 12;
    }
  }
  if ( *(_BYTE *)(a1 + 208) != 0 )
  {
    v9[0] = 17;
    if ( (unsigned int)sub_180170590(a1 + 208, a2 + 119, v9) != 0 )
    {
      sub_180158270(4u, off_1804B94E0, 2334, 255);
      return 12;
    }
  }
  v8 = *(_DWORD *)(a1 + 272);
  if ( v8 != 0 )
  {
    snprintf(&Buffer, 0x40u, "%lu", v8);
    v20 = 0;
    v9[0] = 17;
    if ( (unsigned int)sub_180170590(&Buffer, a2 + 136, v9) != 0 )
    {
      sub_180158270(4u, off_1804B94E0, 2350, 255);
      return 12;
    }
  }
  if ( *(_BYTE *)(a1 + 280) != 0 )
  {
    v9[0] = 17;
    if ( (unsigned int)sub_180170590(a1 + 280, a2 + 153, v9) != 0 )
    {
      sub_180158270(4u, off_1804B94E0, 2363, 255);
      return 12;
    }
  }
  if ( *(_BYTE *)(a1 + 305) != 0 )
  {
    v9[0] = 17;
    if ( (unsigned int)sub_180170590(a1 + 305, a2 + 170, v9) != 0 )
    {
      sub_180158270(4u, off_1804B94E0, 2378, 255);
      return 12;
    }
  }
  if ( *(_BYTE *)(a1 + 373) != 0 )
  {
    v9[0] = 17;
    if ( (unsigned int)sub_180170590(a1 + 373, a2 + 187, v9) != 0 )
    {
      sub_180158270(4u, off_1804B94E0, 2393, 255);
      return 12;
    }
  }
  if ( *(_BYTE *)(a1 + 437) != 0 )
  {
    v9[0] = 17;
    if ( (unsigned int)sub_180170590(a1 + 437, a2 + 204, v9) != 0 )
    {
      sub_180158270(4u, off_1804B94E0, 2405, 255);
      return 12;
    }
  }
  if ( *(_BYTE *)(a1 + 1462) != 0 )
  {
    v9[0] = 17;
    if ( (unsigned int)sub_180170590(a1 + 1462, a2 + 221, v9) != 0 )
    {
      sub_180158270(4u, off_1804B94E0, 2417, 255);
      return 12;
    }
  }
  return 0;
}

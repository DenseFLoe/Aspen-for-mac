int __cdecl sub_10004261(int a1, char *a2)
{
  int v4; // [esp+10h] [ebp-44h] BYREF
  char Buffer[64]; // [esp+14h] [ebp-40h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  v4 = 17;
  if ( a2 == nullptr || a1 == 0 )
    return 11;
  memset(a2, 0, 0xEEu);
  if ( *(_DWORD *)a1 != 0
    && (sprintf_s(Buffer, 0x40u, "%lu", *(_DWORD *)a1), Buffer[63] = 0, v4 = 17, sub_10017A77(Buffer, a2, (int)&v4) != 0) )
  {
    sub_100149D8(4, off_103ECD68[0], 3004, (const char *)0xFF);
  }
  else if ( *(_BYTE *)(a1 + 4) != 0 && (v4 = 17, sub_100094B1((char *)(a1 + 4), a2 + 17, (int)&v4) != 0) )
  {
    sub_100149D8(4, off_103ECD68[0], 3018, (const char *)0xFF);
  }
  else if ( *(_DWORD *)(a1 + 68) != 0
         && (sprintf_s(Buffer, 0x40u, "%lu", *(_DWORD *)(a1 + 68)),
             Buffer[63] = 0,
             v4 = 17,
             sub_100094B1(Buffer, a2 + 34, (int)&v4) != 0) )
  {
    sub_100149D8(4, off_103ECD68[0], 3035, (const char *)0xFF);
  }
  else if ( *(_BYTE *)(a1 + 72) != 0 && (v4 = 17, sub_100094B1((char *)(a1 + 72), a2 + 51, (int)&v4) != 0) )
  {
    sub_100149D8(4, off_103ECD68[0], 3049, (const char *)0xFF);
  }
  else if ( *(_BYTE *)(a1 + 136) != 0 && (v4 = 17, sub_100094B1((char *)(a1 + 136), a2 + 68, (int)&v4) != 0) )
  {
    sub_100149D8(4, off_103ECD68[0], 3062, (const char *)0xFF);
  }
  else if ( *(_DWORD *)(a1 + 200) != 0
         && (sprintf_s(Buffer, 0x40u, "%lu", *(_DWORD *)(a1 + 200)),
             Buffer[63] = 0,
             v4 = 17,
             sub_100094B1(Buffer, a2 + 85, (int)&v4) != 0) )
  {
    sub_100149D8(4, off_103ECD68[0], 3078, (const char *)0xFF);
  }
  else if ( *(_DWORD *)(a1 + 204) != 0
         && (sprintf_s(Buffer, 0x40u, "%lu", *(_DWORD *)(a1 + 204)),
             Buffer[63] = 0,
             v4 = 17,
             sub_100094B1(Buffer, a2 + 102, (int)&v4) != 0) )
  {
    sub_100149D8(4, off_103ECD68[0], 3094, (const char *)0xFF);
  }
  else if ( *(_BYTE *)(a1 + 208) != 0 && (v4 = 17, sub_100094B1((char *)(a1 + 208), a2 + 119, (int)&v4) != 0) )
  {
    sub_100149D8(4, off_103ECD68[0], 3107, (const char *)0xFF);
  }
  else if ( *(_DWORD *)(a1 + 272) != 0
         && (sprintf_s(Buffer, 0x40u, "%lu", *(_DWORD *)(a1 + 272)),
             Buffer[63] = 0,
             v4 = 17,
             sub_100094B1(Buffer, a2 + 136, (int)&v4) != 0) )
  {
    sub_100149D8(4, off_103ECD68[0], 3123, (const char *)0xFF);
  }
  else if ( *(_BYTE *)(a1 + 280) != 0 && (v4 = 17, sub_100094B1((char *)(a1 + 280), a2 + 153, (int)&v4) != 0) )
  {
    sub_100149D8(4, off_103ECD68[0], 3136, (const char *)0xFF);
  }
  else if ( *(_BYTE *)(a1 + 305) != 0 && (v4 = 17, sub_100094B1((char *)(a1 + 305), a2 + 170, (int)&v4) != 0) )
  {
    sub_100149D8(4, off_103ECD68[0], 3151, (const char *)0xFF);
  }
  else if ( *(_BYTE *)(a1 + 373) != 0 && (v4 = 17, sub_100094B1((char *)(a1 + 373), a2 + 187, (int)&v4) != 0) )
  {
    sub_100149D8(4, off_103ECD68[0], 3166, (const char *)0xFF);
  }
  else if ( *(_BYTE *)(a1 + 437) != 0 && (v4 = 17, sub_100094B1((char *)(a1 + 437), a2 + 204, (int)&v4) != 0) )
  {
    sub_100149D8(4, off_103ECD68[0], 3178, (const char *)0xFF);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 1462) == 0 )
      return 0;
    v4 = 17;
    if ( sub_100094B1((char *)(a1 + 1462), a2 + 221, (int)&v4) == 0 )
      return 0;
    sub_100149D8(4, off_103ECD68[0], 3190, (const char *)0xFF);
  }
  return 12;
}

__int16 __fastcall sub_1800886F0(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int16 result; // ax
  unsigned int v5; // ecx
  size_t Size; // [rsp+28h] [rbp-40h]
  size_t v7; // [rsp+38h] [rbp-30h]
  _WORD v8[2]; // [rsp+50h] [rbp-18h] BYREF
  _DWORD v9[5]; // [rsp+54h] [rbp-14h] BYREF

  if ( a1 == 0 )
    return 2;
  v3 = sub_1800FED70(a1);
  if ( *(_WORD *)(v3 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v3 + 42) & 4) != 0 )
  {
    LODWORD(v7) = 4;
    LODWORD(Size) = 0;
    if ( (*(_BYTE *)v3 & 2) != 0 )
      result = sub_180085060(v3, 6553608, 0, 0, nullptr, Size, v8, v7, v9);
    else
      result = sub_180085B10(v3, 48, 0, 0, (__int64)v8, 0, (__int64)v8, v7, (__int64)v9);
    if ( result == 0 )
    {
      v5 = LOBYTE(v8[0]) | ((HIBYTE(v8[0]) | (v8[1] << 8)) << 8);
      *(_BYTE *)(a2 + 10) = 2 * (v8[0] & 0x1F);
      *(_BYTE *)(a2 + 9) = (v5 >> 5) & 0x3F;
      *(_BYTE *)(a2 + 8) = (v5 >> 11) & 0x1F;
      *(_BYTE *)(a2 + 7) = (BYTE2(v5) & 0x1F) + 1;
      *(_WORD *)(a2 + 4) = (v5 >> 25) + 2000;
      *(_BYTE *)(a2 + 6) = ((v5 >> 21) & 0xF) + 1;
    }
  }
  else
  {
    *(_WORD *)(v3 + 30) = 2873;
    return 57;
  }
  return result;
}

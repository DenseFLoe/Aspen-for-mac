__int16 __stdcall sub_10099140(int a1, int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // esi
  __int16 result; // ax
  __int16 v5; // ax
  int v6; // ecx
  unsigned int v7; // eax
  int v8; // ecx

  sub_10097470(a1);
  if ( a1 == 0 || a2 == 0 )
    return 16;
  v2 = sub_10097470(a1);
  v3 = v2 + 24;
  if ( *(_WORD *)(v2 + 24) != 29250 )
    return 2;
  *(_WORD *)(a2 + 8) = *(unsigned __int8 *)(v2 + 34);
  *(_WORD *)(v2 + 72) = 3;
  v5 = sub_100A8BC0(v3);
  v6 = *(unsigned __int16 *)(v3 + 54);
  *(_WORD *)(v3 + 6) = v5;
  *(_DWORD *)a2 = v6;
  *(_DWORD *)(a2 + 4) = *(unsigned __int16 *)(v3 + 56);
  *(_BYTE *)(a2 + 10) = *(_BYTE *)(v3 + 67);
  *(_BYTE *)(a2 + 11) = *(_BYTE *)(v3 + 52);
  *(_BYTE *)(a2 + 12) = *(_BYTE *)(v3 + 64);
  *(_BYTE *)(a2 + 13) = *(_BYTE *)(v3 + 65);
  *(_BYTE *)(a2 + 14) = *(_BYTE *)(v3 + 53);
  if ( *(_BYTE *)(v3 + 52) == 5 )
  {
    *(_BYTE *)(a2 + 15) = *(_BYTE *)(v3 + 72);
    *(_BYTE *)(a2 + 16) = *(_BYTE *)(v3 + 73);
    *(_BYTE *)(a2 + 17) = *(_BYTE *)(v3 + 74);
    *(_WORD *)(a2 + 18) = __PAIR16__(BYTE1(*(_DWORD *)(v3 + 76)), *(_BYTE *)(v3 + 76));
    *(_BYTE *)(a2 + 20) = *(_BYTE *)(v3 + 78);
    *(_BYTE *)(a2 + 21) = *(_BYTE *)(v3 + 79);
    *(_BYTE *)(a2 + 22) = *(_BYTE *)(v3 + 75);
    v7 = sub_10097470(a1);
    v8 = *(_DWORD *)(v3 + 76);
  }
  else
  {
    if ( *(_BYTE *)(v3 + 52) != 7 )
      goto LABEL_10;
    *(_BYTE *)(a2 + 15) = *(_BYTE *)(v3 + 76);
    *(_BYTE *)(a2 + 16) = *(_BYTE *)(v3 + 77);
    *(_BYTE *)(a2 + 17) = *(_BYTE *)(v3 + 78);
    *(_WORD *)(a2 + 18) = __PAIR16__(BYTE1(*(_DWORD *)(v3 + 80)), *(_BYTE *)(v3 + 80));
    *(_BYTE *)(a2 + 20) = *(_BYTE *)(v3 + 82);
    *(_BYTE *)(a2 + 21) = *(_BYTE *)(v3 + 83);
    *(_BYTE *)(a2 + 22) = *(_BYTE *)(v3 + 79);
    v7 = sub_10097470(a1);
    v8 = *(_DWORD *)(v3 + 80);
  }
  *(_DWORD *)(v7 + 4) = v8;
LABEL_10:
  result = *(_WORD *)(v3 + 6);
  if ( result == 259 )
    return 274;
  else
    return (unsigned __int8)result;
}

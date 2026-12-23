__int16 __fastcall sub_180083700(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int16 result; // ax

  if ( a1 == 0 || a2 == 0 )
    return 16;
  v5 = ((__int64 (*)(void))sub_1800FED70)();
  if ( *(_WORD *)(v5 + 24) != 29250 )
    return 2;
  LOWORD(v4) = 4;
  if ( (unsigned __int8)sub_1800FEFB0(a2, v4) != 0 )
  {
    *(_WORD *)(a2 + 4) = *(unsigned __int8 *)(v5 + 34);
    *(_WORD *)(v5 + 72) = 3;
    *(_WORD *)(v5 + 30) = sub_1800FEC20((LPVOID)(v5 + 24));
    *(_WORD *)a2 = *(_WORD *)(v5 + 78);
    *(_WORD *)(a2 + 2) = *(_WORD *)(v5 + 80);
    *(_BYTE *)(a2 + 6) = *(_BYTE *)(v5 + 91);
    *(_BYTE *)(a2 + 7) = *(_BYTE *)(v5 + 76);
    *(_BYTE *)(a2 + 8) = *(_BYTE *)(v5 + 88);
    *(_BYTE *)(a2 + 9) = *(_BYTE *)(v5 + 89);
    *(_BYTE *)(a2 + 10) = *(_BYTE *)(v5 + 77);
    if ( *(_BYTE *)(v5 + 76) == 5 )
    {
      *(_BYTE *)(a2 + 11) = *(_BYTE *)(v5 + 96);
      *(_BYTE *)(a2 + 12) = *(_BYTE *)(v5 + 97);
      *(_BYTE *)(a2 + 13) = *(_BYTE *)(v5 + 98);
      *(_WORD *)(a2 + 14) = __PAIR16__(BYTE1(*(_DWORD *)(v5 + 100)), *(_BYTE *)(v5 + 100));
      *(_BYTE *)(a2 + 16) = *(_BYTE *)(v5 + 102);
      *(_BYTE *)(a2 + 17) = *(_BYTE *)(v5 + 103);
      *(_DWORD *)(sub_1800FED70(a1) + 4) = *(_DWORD *)(v5 + 100);
    }
    result = *(_WORD *)(v5 + 30);
    if ( result == 259 )
      return 274;
    else
      return (unsigned __int8)result;
  }
  else
  {
    *(_WORD *)(v5 + 30) = 2845;
    return 29;
  }
}

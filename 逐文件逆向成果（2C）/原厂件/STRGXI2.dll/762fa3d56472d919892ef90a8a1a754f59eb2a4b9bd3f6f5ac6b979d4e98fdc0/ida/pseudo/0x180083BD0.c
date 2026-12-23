__int16 __fastcall sub_180083BD0(__int64 a1, __int64 a2)
{
  char v2; // si
  __int16 result; // ax

  v2 = *(_BYTE *)(a1 + 10);
  *(_WORD *)(a1 + 48) = 6;
  if ( *(_WORD *)(a2 + 2) == 6 )
    *(_BYTE *)(a1 + 10) = *(_BYTE *)(a2 + 4);
  else
    *(_BYTE *)(a1 + 10) = 0;
  result = sub_1800FEC20((LPVOID)a1);
  *(_BYTE *)(a1 + 10) = v2;
  *(_WORD *)(a1 + 6) = result;
  if ( (_BYTE)result != 0 )
  {
    if ( result == 259 )
      return 274;
  }
  else
  {
    switch ( *(_WORD *)(a2 + 2) )
    {
      case 1:
        *(_WORD *)(a2 + 4) = *(_WORD *)(a1 + 52);
        break;
      case 2:
        *(_WORD *)(a2 + 4) = *(_WORD *)(a1 + 58);
        break;
      case 3:
        *(_WORD *)(a2 + 4) = *(_WORD *)(a1 + 68);
        break;
      case 4:
        *(_WORD *)(a2 + 4) = *(_WORD *)(a1 + 16);
        break;
      case 5:
        *(_WORD *)(a2 + 4) = *(_WORD *)(a1 + 54);
        *(_WORD *)(a2 + 6) = *(_WORD *)(a1 + 56);
        break;
      case 6:
        *(_WORD *)(a2 + 6) = *(_WORD *)(a1 + 60);
        *(_WORD *)(a2 + 8) = *(_WORD *)(a1 + 66);
        *(_WORD *)(a2 + 10) = *(_WORD *)(a1 + 62);
        *(_WORD *)(a2 + 12) = *(_WORD *)(a1 + 64);
        *(_WORD *)(a2 + 14) = *(_WORD *)(a1 + 70);
        *(_WORD *)(a2 + 16) = *(_WORD *)(a1 + 72);
        *(_DWORD *)(a2 + 28) = *(_DWORD *)(a1 + 76);
        *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 80);
        *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 84);
        break;
      default:
        *(_WORD *)(a1 + 6) = 2817;
        break;
    }
    result = *(_WORD *)(a1 + 6);
    if ( result == 259 )
      return 274;
  }
  return (unsigned __int8)result;
}

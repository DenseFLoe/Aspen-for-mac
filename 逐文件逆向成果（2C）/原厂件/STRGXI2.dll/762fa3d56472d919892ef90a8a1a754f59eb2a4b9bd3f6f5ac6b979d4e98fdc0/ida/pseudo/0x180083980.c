__int16 __fastcall sub_180083980(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // r10
  unsigned __int16 v5; // r8
  unsigned __int16 v6; // r8
  int v7; // r8d
  int v8; // r8d
  __int16 result; // ax

  *(_WORD *)(a1 + 6) = 2816;
  switch ( *(_WORD *)(a2 + 2) )
  {
    case 1:
      v2 = *(_WORD *)(a2 + 4);
      if ( v2 >= 4u )
        *(_WORD *)(a1 + 6) = 2864;
      else
        *(_WORD *)(a1 + 56) = v2;
      break;
    case 2:
      *(_WORD *)(a1 + 62) = *(_WORD *)(a2 + 4);
      break;
    case 3:
      if ( (*(_WORD *)(a2 + 4) & 0xFFF8) != 0 )
        *(_WORD *)(a1 + 6) = 2865;
      else
        *(_WORD *)(a1 + 72) = *(_WORD *)(a2 + 4);
      break;
    case 4:
      if ( (*(_WORD *)(a2 + 4) & 0xFFFC) != 0 )
      {
        *(_WORD *)(a1 + 6) = 2872;
      }
      else
      {
        *(_WORD *)(a1 + 16) &= 0xFFFCu;
        *(_WORD *)(a1 + 16) |= *(_WORD *)(a2 + 4);
      }
      break;
    case 5:
      v3 = *(_WORD *)(a2 + 4);
      if ( v3 > 9u )
      {
        *(_WORD *)(a1 + 6) = 2869;
      }
      else
      {
        *(_WORD *)(a1 + 58) = v3;
        *(_BYTE *)(a1 + 11) = *(_BYTE *)(a2 + 4);
        *(_WORD *)(a1 + 60) = *(_WORD *)(a2 + 6);
      }
      break;
    case 6:
      v4 = *(_WORD *)(a2 + 4);
      if ( v4 >= 4u )
      {
        *(_WORD *)(a1 + 6) = 2870;
      }
      else
      {
        v5 = 0;
        if ( v4 != 0 )
        {
          while ( *(_WORD *)(a1 + 36LL * v5 + 66) != 0xFFFF )
          {
            if ( ++v5 >= v4 )
              goto LABEL_16;
          }
          *(_WORD *)(a1 + 6) = 2868;
        }
        else
        {
LABEL_16:
          *(_WORD *)(a1 + 36LL * v4 + 64) = *(_WORD *)(a2 + 6);
          v6 = *(_WORD *)(a2 + 8);
          if ( v6 > 4u )
          {
            *(_WORD *)(a1 + 6) = 2863;
          }
          else
          {
            *(_WORD *)(a1 + 36LL * *(unsigned __int16 *)(a2 + 4) + 70) = v6;
            v7 = *(_DWORD *)(a2 + 28);
            if ( (v7 & 0x7FFFFFFE) != 0 )
            {
              *(_WORD *)(a1 + 6) = 2867;
            }
            else
            {
              *(_DWORD *)(a1 + 36LL * *(unsigned __int16 *)(a2 + 4) + 80) = v7;
              v8 = *(_DWORD *)(a2 + 20);
              if ( (v8 & 0x7FFFFF80) != 0 )
              {
                *(_WORD *)(a1 + 6) = 2866;
              }
              else
              {
                *(_DWORD *)(a1 + 36LL * *(unsigned __int16 *)(a2 + 4) + 84) = v8;
                *(_WORD *)(a1 + 36LL * *(unsigned __int16 *)(a2 + 4) + 66) = *(_WORD *)(a2 + 10);
                *(_WORD *)(a1 + 36LL * *(unsigned __int16 *)(a2 + 4) + 74) = *(_WORD *)(a2 + 14);
                *(_WORD *)(a1 + 36LL * *(unsigned __int16 *)(a2 + 4) + 76) = *(_WORD *)(a2 + 16);
                *(_DWORD *)(a1 + 4 * (9LL * *(unsigned __int16 *)(a2 + 4) + 9) + 52) = *(_DWORD *)(a2 + 24);
              }
            }
          }
        }
      }
      break;
    default:
      *(_WORD *)(a1 + 6) = 2817;
      break;
  }
  result = *(_WORD *)(a1 + 6);
  if ( result == 259 )
    return 274;
  else
    return (unsigned __int8)result;
}

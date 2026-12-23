int __stdcall sub_100A8BC0(int a1)
{
  int v1; // esi
  int result; // eax
  __int16 v3; // ax
  _BYTE v4[4]; // [esp+4h] [ebp-4h] BYREF

  v1 = a1;
  if ( *(_BYTE *)(a1 + 11) == 0 )
  {
    if ( (unsigned __int8)sub_100B7B00(&a1, v4) == 0 )
    {
      *(_WORD *)(v1 + 6) = 25;
      return 25;
    }
    *(_BYTE *)(v1 + 11) = a1;
  }
  v3 = *(_WORD *)(v1 + 16);
  if ( (v3 & 2) != 0 && (v3 & 1) != 0 )
  {
    result = (unsigned __int16)sub_100A8B30(v1);
    if ( (_BYTE)result == 0 || *(_BYTE *)(v1 + 11) == 5 )
    {
      *(_WORD *)(v1 + 16) &= ~1u;
      *(_WORD *)(v1 + 6) = result;
    }
    else
    {
      result = (unsigned __int16)sub_100A8B70(v1);
      if ( (_BYTE)result != 0 )
      {
        *(_WORD *)(v1 + 6) = 780;
        return 780;
      }
      else
      {
        *(_WORD *)(v1 + 16) &= ~2u;
        *(_WORD *)(v1 + 6) = result;
      }
    }
  }
  else if ( (*(_WORD *)(v1 + 16) & 2) != 0 )
  {
    if ( *(_BYTE *)(v1 + 11) == 5 )
    {
      result = (unsigned __int16)sub_100BC2A0(v1);
      *(_WORD *)(v1 + 6) = result;
    }
    else if ( *(_BYTE *)(v1 + 11) == 7 )
    {
      result = (unsigned __int16)sub_100BC2B0(v1);
      *(_WORD *)(v1 + 6) = result;
    }
    else
    {
      *(_WORD *)(v1 + 6) = 787;
      return 787;
    }
  }
  else
  {
    result = (v3 & 1) != 0 ? 826 : 780;
    *(_WORD *)(v1 + 6) = result;
  }
  return result;
}

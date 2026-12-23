__int16 __stdcall sub_1009B310(int a1, int a2, _WORD *a3)
{
  int v3; // edi
  _BYTE *v4; // esi
  __int16 result; // ax
  unsigned int v6; // eax
  _WORD *v7; // edi
  __int16 v8; // ax
  bool v9; // cc
  unsigned __int8 v10; // cl

  v3 = a1;
  v4 = (_BYTE *)sub_10097470(a1);
  if ( byte_105251A0 == 1 )
    return 104;
  if ( v3 == 0 )
    return 2;
  v6 = sub_10097470(v3) + 24;
  if ( *(_WORD *)v6 != 29250 )
    return 2;
  if ( (*(_BYTE *)(v6 + 18) & 4) == 0 )
  {
    *(_WORD *)(v6 + 6) = 2873;
    return 57;
  }
  v7 = a3;
  if ( a3 != nullptr && (*v4 & 1) != 0 )
  {
    v8 = a2;
    v9 = (unsigned __int16)a2 <= 0xFFu;
    *(_WORD *)((char *)&a2 + 1) = 0;
    HIBYTE(a2) = 0;
    if ( !v9 )
    {
      LOBYTE(a2) = HIBYTE(v8);
      result = sub_1009A510((int)v4, 38, v8, 0, (int)&a2, 4, (int)&a2, 4u, (int)&a1);
      if ( (_BYTE)result != 0 )
        return result;
      v10 = BYTE2(a2) & 7;
      if ( (*v4 & 4) != 0 )
      {
        if ( v10 != 3 && v10 != 7 )
        {
          *v7 = a2;
          return result;
        }
      }
      else if ( v10 <= 2u )
      {
        *v7 = a2;
        return result;
      }
      return 4;
    }
    LOBYTE(a2) = 0;
    result = sub_1009A510((int)v4, 16, v8, 0, (int)&a2, 4, (int)&a2, 4u, (int)&a1);
    if ( (_BYTE)result == 0 )
      *v7 = a2;
  }
  else
  {
    *(_WORD *)(v6 + 6) = 1040;
    return 16;
  }
  return result;
}

__int16 __fastcall sub_1800FEC20(_WORD *lpInBuffer)
{
  __int16 result; // ax
  __int16 v3; // cx
  __int16 v4; // cx
  bool v5; // zf
  __int16 v6; // cx
  _BYTE v7[4]; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v8[20]; // [rsp+24h] [rbp-14h] BYREF

  if ( *((_BYTE *)lpInBuffer + 11) == 0 )
  {
    if ( (unsigned __int8)sub_180130900(v7, v8) == 0 )
    {
      lpInBuffer[3] = 25;
      return 25;
    }
    *((_BYTE *)lpInBuffer + 11) = v7[0];
  }
  v3 = lpInBuffer[8];
  if ( (v3 & 2) != 0 && (v3 & 1) != 0 )
  {
    if ( *((_BYTE *)lpInBuffer + 11) == 5 )
      v4 = sub_180130890(lpInBuffer);
    else
      v4 = 787;
    if ( (_BYTE)v4 == 0 || *((_BYTE *)lpInBuffer + 11) == 5 )
    {
      lpInBuffer[8] &= ~1u;
      lpInBuffer[3] = v4;
      return v4;
    }
    else
    {
      lpInBuffer[3] = 780;
      return 780;
    }
  }
  else if ( (v3 & 2) != 0 )
  {
    if ( *((_BYTE *)lpInBuffer + 11) == 5 )
    {
      result = sub_180130890(lpInBuffer);
      lpInBuffer[3] = result;
    }
    else
    {
      lpInBuffer[3] = 787;
      return 787;
    }
  }
  else
  {
    v5 = (v3 & 1) == 0;
    v6 = 780;
    if ( !v5 )
      v6 = 826;
    lpInBuffer[3] = v6;
    return v6;
  }
  return result;
}

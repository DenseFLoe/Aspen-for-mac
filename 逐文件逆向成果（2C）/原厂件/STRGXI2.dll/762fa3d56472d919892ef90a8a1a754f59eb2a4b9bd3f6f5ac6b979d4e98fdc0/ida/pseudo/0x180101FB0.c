__int16 __fastcall sub_180101FB0(__int64 a1, char a2, _WORD *a3)
{
  __int16 result; // ax
  _BYTE OutBuffer[2]; // [rsp+30h] [rbp-18h] BYREF
  __int16 v6; // [rsp+32h] [rbp-16h]

  result = sub_180101C80(a1, 16, a2, 0, 0, OutBuffer);
  if ( (_BYTE)result == 0 )
    *a3 = v6;
  return result;
}

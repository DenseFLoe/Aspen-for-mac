__int16 __fastcall sub_180101550(__int16 *a1, __int16 *a2, char a3)
{
  __int16 v3; // r10
  __int16 v4; // r11
  __int16 v5; // bx
  __int16 v6; // ax
  __int16 v7; // cx
  __int16 v8; // r9
  __int16 result; // ax

  v3 = *a1;
  v4 = a1[1];
  v5 = a1[2];
  v6 = *a2;
  v7 = a1[3];
  v8 = 3;
  if ( a3 == 1 )
  {
    result = v7 ^ ((v4 ^ (v3 + v6)) - v5);
    *a2 = result;
    do
    {
      result = __ROR2__(result, 1);
      --v8;
    }
    while ( v8 != 0 );
    *a2 = result;
  }
  else
  {
    do
    {
      v6 = __ROL2__(v6, 1);
      --v8;
    }
    while ( v8 != 0 );
    result = (v4 ^ (v5 + (v7 ^ v6))) - v3;
    *a2 = result;
  }
  return result;
}

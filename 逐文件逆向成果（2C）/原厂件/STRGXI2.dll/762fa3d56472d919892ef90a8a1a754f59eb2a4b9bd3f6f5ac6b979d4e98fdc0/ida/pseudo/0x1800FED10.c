__int16 __fastcall sub_1800FED10(unsigned __int8 *a1, unsigned __int64 a2)
{
  __int16 result; // ax
  __int16 v3; // r8

  for ( result = 0; (unsigned __int64)a1 < a2; result = v3 + __ROL2__(result, 1) )
    v3 = *a1++;
  return result;
}

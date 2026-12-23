__int64 __fastcall sub_1801901D0(int a1)
{
  __int16 v1; // ax
  __int16 v2; // dx
  unsigned __int16 v3; // r8
  unsigned __int16 v4; // cx

  v1 = a1;
  v2 = HIWORD(a1);
  if ( (a1 & 0x8000) == 0 )
    v2 = 2 * HIWORD(a1);
  if ( (a1 & 0x80000000) == 0 )
    v1 = 2 * a1;
  if ( (a1 & 0x8000) != 0 )
    v2 = (2 * v2) | 1;
  if ( a1 < 0 )
    v1 = (2 * v1) | 1;
  v3 = 11893 * (v1 ^ HIWORD(a1));
  v4 = (v3 + 10572) * (a1 ^ v2);
  if ( v3 != 0 || v4 != 0 )
    return v4 | (v3 << 16);
  else
    return 692858485;
}

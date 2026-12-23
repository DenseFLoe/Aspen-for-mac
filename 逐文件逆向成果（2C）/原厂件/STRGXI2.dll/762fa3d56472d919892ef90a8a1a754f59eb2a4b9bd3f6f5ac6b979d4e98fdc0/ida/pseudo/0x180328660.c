__int64 __fastcall sub_180328660(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( (a3 - a1) / 40 <= 40 )
    return sub_1803285D0(a1, a2, a3);
  v4 = ((a3 - a1) / 40 + 1) / 8;
  sub_1803285D0(a1, 40 * v4 + a1, 80 * v4 + a1);
  sub_1803285D0(a2 - 40 * v4, a2, 40 * v4 + a2);
  sub_1803285D0(a3 - 80 * v4, a3 - 40 * v4, a3);
  return sub_1803285D0(40 * v4 + a1, a2, a3 - 40 * v4);
}

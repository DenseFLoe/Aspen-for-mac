// Hidden C++ exception states: #wind=1
char __fastcall sub_180258760(__int64 a1, char a2)
{
  std::locale *v3; // [rsp+28h] [rbp-30h]
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  std::ctype<char> *v5; // [rsp+38h] [rbp-20h]
  __int64 v6; // [rsp+40h] [rbp-18h]

  v6 = -2;
  v3 = std::ios_base::getloc(a1, (std::locale *)&v4);
  v5 = sub_1802464E0(v3);
  sub_180249380(&v4);
  return std::ctype<char>::widen(v5, a2);
}

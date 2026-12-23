unsigned __int64 __fastcall sub_18029FF80(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // [rsp+20h] [rbp-28h]
  unsigned __int64 v4; // [rsp+20h] [rbp-28h]
  unsigned __int64 v5; // [rsp+28h] [rbp-20h]

  v3 = sub_1802A0330(a1);
  if ( sub_1802A0440(a1) - v3 / 2 >= v3 )
    v5 = v3 / 2 + v3;
  else
    v5 = 0;
  v4 = v5;
  if ( v5 < a2 )
    return a2;
  return v4;
}

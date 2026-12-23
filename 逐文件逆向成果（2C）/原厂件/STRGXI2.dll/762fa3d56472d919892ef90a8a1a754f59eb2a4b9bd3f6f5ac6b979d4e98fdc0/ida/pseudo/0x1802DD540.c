__int64 __fastcall sub_1802DD540(__int64 a1, unsigned __int64 a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-28h]
  HMODULE v4; // [rsp+30h] [rbp-18h]
  unsigned __int16 v6; // [rsp+58h] [rbp+10h]

  v6 = a2;
  v3 = 0;
  if ( a2 != 0 && a2 >> 16 == 0 )
  {
    v4 = sub_1802DCDD0((unsigned __int16)a2, 0);
    if ( v4 != nullptr )
      sub_1802E6CD0(a1, v4, v6);
    return 1;
  }
  return v3;
}

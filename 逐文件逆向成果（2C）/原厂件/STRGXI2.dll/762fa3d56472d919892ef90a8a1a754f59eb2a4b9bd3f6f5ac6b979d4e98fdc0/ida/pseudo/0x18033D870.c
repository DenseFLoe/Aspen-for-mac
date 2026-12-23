__int64 __fastcall sub_18033D870(__int64 a1, SOCKET a2, __int64 a3, unsigned int a4)
{
  unsigned __int8 v5; // [rsp+20h] [rbp-28h]
  int len[2]; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  v5 = 0;
  if ( a4 <= 0x19000 )
  {
    for ( *(_QWORD *)len = a4; *(_QWORD *)len != 0; *(_QWORD *)len -= v7 )
    {
      v7 = send(a2, (const char *)(a4 - *(_QWORD *)len + a3), len[0], 0);
      if ( v7 == -1 )
        break;
    }
    if ( *(_QWORD *)len == 0 )
      return 1;
  }
  return v5;
}

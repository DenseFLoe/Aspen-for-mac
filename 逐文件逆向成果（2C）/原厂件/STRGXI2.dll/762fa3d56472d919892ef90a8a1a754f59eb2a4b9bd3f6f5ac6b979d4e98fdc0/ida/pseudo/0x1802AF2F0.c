__int64 __fastcall sub_1802AF2F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-58h]
  __int64 v5; // [rsp+28h] [rbp-50h]
  __int64 v6; // [rsp+30h] [rbp-48h]
  __int64 v7; // [rsp+38h] [rbp-40h]
  __int64 i; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+48h] [rbp-30h]
  __int64 v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-18h]

  v6 = (a2 - a1) >> 5;
  v5 = (a3 - a1) >> 5;
  for ( i = v6; i != 0; i = v11 )
  {
    v11 = v5 % i;
    v5 = i;
  }
  result = (a3 - a1) >> 5;
  if ( v5 < result )
  {
    while ( v5 > 0 )
    {
      v7 = 32 * v5 + a1;
      if ( 32 * v6 + v7 == a3 )
        v10 = a1;
      else
        v10 = 32 * v6 + v7;
      v4 = v10;
      do
      {
        sub_1802AFC30(v7, v4);
        v7 = v4;
        if ( v6 >= (a3 - v4) >> 5 )
          v9 = 32 * (v6 - ((a3 - v4) >> 5)) + a1;
        else
          v9 = 32 * v6 + v4;
        v4 = v9;
      }
      while ( v9 != 32 * v5 + a1 );
      result = --v5;
    }
  }
  return result;
}

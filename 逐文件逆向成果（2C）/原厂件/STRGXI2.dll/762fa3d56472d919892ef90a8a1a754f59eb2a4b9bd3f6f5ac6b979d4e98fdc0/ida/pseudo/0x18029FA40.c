__int64 __fastcall sub_18029FA40(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+20h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v5 = a3;
  try
  {
    while ( a1 != a2 )
    {
      sub_18029FB60(a4, v8, a1);
      v8 += 216;
      a1 += 216;
    }
  }
  catch ( ... )
  {
    while ( v5 != v8 )
    {
      sub_18025BA40(a4, v5);
      v5 += 216;
    }
    throw;
  }
  return v8;
}

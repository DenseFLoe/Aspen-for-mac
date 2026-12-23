__int64 __fastcall sub_180245130(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+20h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v5 = a3;
  try
  {
    while ( a1 != a2 )
    {
      sub_180245CA0(a4, v8, a1);
      v8 += 32;
      a1 += 32;
    }
  }
  catch ( ... )
  {
    while ( v5 != v8 )
    {
      sub_1802461F0(a4, v5);
      v5 += 32;
    }
    throw;
  }
  return v8;
}

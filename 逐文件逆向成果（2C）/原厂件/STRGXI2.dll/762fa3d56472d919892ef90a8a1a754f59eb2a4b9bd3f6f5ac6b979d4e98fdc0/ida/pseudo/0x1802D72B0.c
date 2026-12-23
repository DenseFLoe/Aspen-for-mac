__int64 __fastcall sub_1802D72B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]
  __int64 v5; // [rsp+40h] [rbp+8h]

  v5 = a1;
  result = a1;
  v4 = a1;
  try
  {
    while ( a2 != 0 )
    {
      sub_1802D7DA0(a3, v5);
      --a2;
      result = v5 + 32;
      v5 += 32;
    }
  }
  catch ( ... )
  {
    while ( v4 != v5 )
    {
      sub_1802461F0(a3, v4);
      v4 += 32;
    }
    throw;
  }
  return result;
}

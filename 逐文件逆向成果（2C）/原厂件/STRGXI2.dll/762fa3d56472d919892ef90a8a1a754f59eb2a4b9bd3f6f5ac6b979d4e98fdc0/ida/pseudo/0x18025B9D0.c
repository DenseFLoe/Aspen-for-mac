__int64 __fastcall sub_18025B9D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  while ( 1 )
  {
    result = a2;
    if ( a1 == a2 )
      break;
    sub_18025BA40(a3, a1);
    a1 += 216;
  }
  return result;
}

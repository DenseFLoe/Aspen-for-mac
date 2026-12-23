__int64 __fastcall sub_18014B620(_BYTE *a1, char a2, char a3)
{
  __int64 result; // rax

  result = 1;
  while ( *a1 != 0 )
  {
    if ( *a1 == a2 )
    {
      *a1 = a3;
      result = 0;
    }
    else
    {
      ++a1;
    }
  }
  return result;
}

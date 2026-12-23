__int64 __fastcall sub_18003B620(_DWORD *a1)
{
  __int64 result; // rax

  if ( a1 == nullptr )
    return 0xFFFFFFFFLL;
  result = (unsigned int)--a1[18];
  if ( (int)result <= 0 )
  {
    sub_18003B1F0(a1);
    return 0;
  }
  return result;
}

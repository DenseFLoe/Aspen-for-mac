__int64 __fastcall sub_18005D880(int a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(qword_1804FC650[a1] + 152LL);
  if ( result == -1 || result >= 0x7FFFFFFF )
    return 0xFFFFFFFFLL;
  return result;
}

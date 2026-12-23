int __cdecl sub_10189B40(int a1)
{
  int result; // eax
  __int64 v2; // [esp+0h] [ebp-8h] BYREF

  result = a1;
  if ( a1 != 0 )
  {
    if ( sub_10189D90(&v2, a1, 2) == 0 || (unsigned __int64)(v2 + 0x80000000LL) >> 32 != 0 )
      return -1;
    else
      return v2;
  }
  return result;
}

int __cdecl sub_10189A70(int *a1)
{
  __int64 v2; // [esp+0h] [ebp-8h] BYREF

  if ( a1 == nullptr )
    return 0;
  if ( (a1[1] & 0xFFFFFEFF) == 0xA
    && *a1 <= 4
    && sub_10189D90(&v2, a1, a1[1] & 0xFFFFFEFF) != 0
    && (unsigned __int64)(v2 + 0x80000000LL) >> 32 == 0 )
  {
    return v2;
  }
  return -1;
}

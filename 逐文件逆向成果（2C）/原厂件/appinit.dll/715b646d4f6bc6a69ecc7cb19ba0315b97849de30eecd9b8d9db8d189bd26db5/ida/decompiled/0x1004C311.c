int __cdecl sub_1004C311(int a1)
{
  int result; // eax
  char Buffer[1044]; // [esp+4h] [ebp-524h] BYREF
  char Dir[256]; // [esp+418h] [ebp-110h] BYREF
  __int64 v4; // [esp+518h] [ebp-10h] BYREF
  int v5; // [esp+520h] [ebp-8h] BYREF
  char Drive[4]; // [esp+524h] [ebp-4h] BYREF

  v5 = 1040;
  if ( sub_1001AA9C(Buffer, &v5, 1) != 0 )
  {
    if ( sub_10019490(Buffer, 1040) != 0 )
    {
      sub_1001A6F6(0x100u, Buffer);
    }
    else
    {
      _splitpath(Buffer, Drive, Dir, nullptr, nullptr);
      _makepath(Buffer, Drive, Dir, nullptr, nullptr);
    }
  }
  sub_10001000(&v4);
  result = sub_1000FABC();
  if ( result != 1 )
    return sub_100860DF(a1, a1 >> 31, v4, SHIDWORD(v4), Buffer);
  return result;
}

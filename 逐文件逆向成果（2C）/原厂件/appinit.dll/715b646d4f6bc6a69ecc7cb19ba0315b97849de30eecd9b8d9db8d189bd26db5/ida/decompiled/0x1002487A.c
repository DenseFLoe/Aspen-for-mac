int __cdecl sub_1002487A(int a1, char *Source, int a3)
{
  int result; // eax
  __int64 v4; // [esp+0h] [ebp-18h] BYREF
  __int64 v5; // [esp+8h] [ebp-10h] BYREF
  __int64 v6; // [esp+10h] [ebp-8h] BYREF

  result = sub_100252B0(a1, Source, a3, (int)&v5, (int)&v6);
  if ( result == 0 )
  {
    if ( v5 <= 0 )
    {
      if ( v6 <= 0 )
        return 10005;
      else
        return 10004;
    }
    else if ( v6 <= 0 )
    {
      return 10003;
    }
    else
    {
      sub_10001000(&v4);
      if ( v4 > v6 )
        return 10002;
      else
        return 0;
    }
  }
  return result;
}

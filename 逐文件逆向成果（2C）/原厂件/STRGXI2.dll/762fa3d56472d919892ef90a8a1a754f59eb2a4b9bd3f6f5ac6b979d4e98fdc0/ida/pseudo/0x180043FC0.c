__int64 __fastcall sub_180043FC0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  int v7; // [rsp+68h] [rbp+20h] BYREF

  result = sub_18001AE80();
  if ( (_DWORD)result == 0 )
  {
    if ( a1 != 0 && a2 != 0 )
    {
      if ( a3 != nullptr )
        *a3 = 0;
      sub_180021D70();
      result = sub_180052760(0, (unsigned int)aSentinelRmsDev_1, a1, a2, 0, 0, 0, (__int64)&v7);
      if ( a3 != nullptr )
        *a3 = v7;
    }
    else
    {
      return sub_180026340(2u, 0);
    }
  }
  return result;
}

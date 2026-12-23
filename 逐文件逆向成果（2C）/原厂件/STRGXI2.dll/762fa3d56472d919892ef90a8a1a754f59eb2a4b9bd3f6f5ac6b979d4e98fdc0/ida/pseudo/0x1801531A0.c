__int64 __fastcall sub_1801531A0(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a2 != 0 && a3 != 0 )
  {
    if ( *(int *)(a2 + 4756) >= 16 )
    {
      v4 = sub_18013E400(a1);
      sub_180145D00(v4, (__int64)&off_1804B3C20, 27, 2);
      return 27;
    }
    else
    {
      return 119;
    }
  }
  else
  {
    v5 = sub_18013E400(a1);
    sub_180145D00(v5, (__int64)&off_1804B3C20, 30, 2, aEitherCodepOrP);
    return 30;
  }
}

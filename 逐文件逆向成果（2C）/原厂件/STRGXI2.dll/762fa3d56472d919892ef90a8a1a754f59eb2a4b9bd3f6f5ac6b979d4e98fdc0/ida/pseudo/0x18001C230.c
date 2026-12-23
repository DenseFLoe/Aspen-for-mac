__int64 __fastcall sub_18001C230(unsigned int a1)
{
  __int64 result; // rax
  unsigned int v3; // ebx

  result = sub_1800254D0(1);
  if ( (_DWORD)result == 0 )
  {
    sub_180025630(2, off_180477C20, 92, "( %d )", a1);
    if ( a1 <= 1 )
    {
      sub_180008900(a1);
      v3 = 0;
    }
    else
    {
      v3 = 11;
    }
    if ( dword_1804F2CF0 != 0 )
      v3 = 0xC8001007;
    sub_180025580(1);
    return v3;
  }
  return result;
}

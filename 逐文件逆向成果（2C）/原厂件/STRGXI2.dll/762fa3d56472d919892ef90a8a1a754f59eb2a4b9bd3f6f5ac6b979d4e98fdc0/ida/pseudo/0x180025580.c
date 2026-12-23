__int64 __fastcall sub_180025580(int a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1 - 1);
  if ( (unsigned int)result <= 1 || a1 == 8 )
  {
    if ( a1 == 1 || a1 == 8 )
    {
      dword_1804F2CF0 = 0;
      return sub_18002CAD0();
    }
    else if ( a1 == 2 )
    {
      dword_1804F2CEC = 0;
      dword_1804F2CF4 = 0;
      return sub_18002CAD0();
    }
  }
  return result;
}

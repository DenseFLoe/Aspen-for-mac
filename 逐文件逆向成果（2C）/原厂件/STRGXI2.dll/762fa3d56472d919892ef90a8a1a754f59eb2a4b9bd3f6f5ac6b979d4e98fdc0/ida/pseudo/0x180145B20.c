__int64 __fastcall sub_180145B20(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1 - 1);
  if ( (unsigned int)result <= 1 || (_DWORD)a1 == 8 )
  {
    if ( (_DWORD)a1 == 1 || (_DWORD)a1 == 8 )
    {
      dword_18053E68C = 0;
      return sub_180148B80(a1);
    }
    else if ( (_DWORD)a1 == 2 )
    {
      dword_18053E688 = 0;
      dword_18053E690 = 0;
      return sub_180148B80(a1);
    }
  }
  return result;
}

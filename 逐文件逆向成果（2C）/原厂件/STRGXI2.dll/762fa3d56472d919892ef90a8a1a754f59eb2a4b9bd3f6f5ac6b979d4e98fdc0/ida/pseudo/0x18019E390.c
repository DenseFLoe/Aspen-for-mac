int __fastcall sub_18019E390(int a1)
{
  int result; // eax

  result = a1 - 1;
  if ( (unsigned int)(a1 - 1) <= 1 || a1 == 8 )
  {
    if ( a1 == 1 || a1 == 8 )
    {
      dword_1805589D4 = 0;
      return sub_18018F1E0(a1);
    }
    else
    {
      dword_1805589D0 = 0;
      dword_1805589D8 = 0;
      return sub_18018F1E0(2);
    }
  }
  return result;
}

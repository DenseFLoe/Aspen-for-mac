__int64 __fastcall wait_a_bit(DWORD a1)
{
  unsigned int v2; // ebx

  Sleep(a1);
  v2 = a1 + 1000;
  if ( v2 > dword_18054FE18 )
    return (unsigned int)-1;
  return v2;
}

__int16 __stdcall sub_100B86C0(unsigned int *a1, _DWORD *a2, __int16 a3)
{
  __int16 result; // ax
  int v5; // edi

  result = a3;
  if ( a3 > 0 )
  {
    v5 = (unsigned __int16)(((unsigned __int16)(a3 - 1) >> 3) + 1);
    do
    {
      result = sub_100B8620(a1, a2);
      a1 += 2;
      --v5;
    }
    while ( v5 != 0 );
  }
  return result;
}

__int64 __fastcall sub_18028B9C0(__int64 a1, int a2, __int16 a3)
{
  __int16 v4; // [rsp+20h] [rbp-18h]

  if ( a3 != 3 && a3 != 10 && a3 != 11 )
    sub_18000AC20();
  if ( a3 == 10 )
  {
    *(_WORD *)a1 = 10;
    *(_DWORD *)(a1 + 8) = a2;
  }
  else if ( a3 == 11 )
  {
    *(_WORD *)a1 = 11;
    if ( a2 != 0 )
      v4 = -1;
    else
      v4 = 0;
    *(_WORD *)(a1 + 8) = v4;
  }
  else
  {
    *(_WORD *)a1 = 3;
    *(_DWORD *)(a1 + 8) = a2;
  }
  return a1;
}

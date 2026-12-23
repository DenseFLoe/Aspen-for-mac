__int64 __fastcall sub_1800ACFC0(__int64 a1, __int64 a2)
{
  if ( a2 == 0 )
    return 30;
  *(_DWORD *)(a2 + 4764) = dword_18052EC88;
  sub_1800ADF40(a1, a2);
  *(_DWORD *)(a2 + 4760) = sub_180120860();
  return 0;
}

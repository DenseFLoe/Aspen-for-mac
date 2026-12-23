__int64 __fastcall sub_18013AFF0(__int64 a1, __int64 a2)
{
  if ( a2 == 0 )
    return 30;
  *(_DWORD *)(a2 + 8) = dword_180539FF0;
  sub_18013B1C0(a1, a2);
  *(_DWORD *)(a2 + 4) = sub_180120880();
  return 0;
}

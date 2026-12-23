__int64 __fastcall sub_1801348A0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  if ( a1 != 0 && a3 != 0 && a4 >= 0x28 && a4 - 40 >= *(_DWORD *)(a1 + 56) )
    return sub_180135900(a1, a2, a3, a3 + 40, a4 - 40);
  else
    return 3501;
}

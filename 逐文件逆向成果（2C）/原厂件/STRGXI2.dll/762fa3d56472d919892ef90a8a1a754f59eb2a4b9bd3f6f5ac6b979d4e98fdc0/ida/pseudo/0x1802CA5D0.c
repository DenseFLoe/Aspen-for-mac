__int64 __fastcall sub_1802CA5D0(__int64 a1)
{
  if ( --*(_DWORD *)(a1 + 96) != 0 )
  {
    return *(unsigned int *)(a1 + 96);
  }
  else
  {
    if ( a1 != 0 )
      sub_1802CE060(a1, 1);
    return 0;
  }
}

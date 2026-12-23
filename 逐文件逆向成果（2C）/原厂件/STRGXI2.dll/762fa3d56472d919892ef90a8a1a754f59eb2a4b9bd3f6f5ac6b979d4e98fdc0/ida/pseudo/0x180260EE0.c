__int64 __fastcall sub_180260EE0(__int64 a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-18h]

  v2 = 0;
  *(_DWORD *)(a1 + 56) = 0;
  if ( *(_DWORD *)(a1 + 104) != 0 )
  {
    v2 = sub_18025C440(*(_DWORD *)(a1 + 104));
    *(_DWORD *)(a1 + 104) = 0;
  }
  return v2;
}

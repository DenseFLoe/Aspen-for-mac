__int64 __fastcall sub_1803039B0(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-18h]
  int v5; // [rsp+24h] [rbp-14h]

  v4 = 0;
  v5 = sub_180044100(a2, 0);
  if ( a3 != nullptr )
    *a3 = v5;
  if ( v5 == 0 )
    return 1;
  return v4;
}

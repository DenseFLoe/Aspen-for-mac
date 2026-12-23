__int64 __fastcall sub_180327A00(DWORD a1, const void *a2, signed int a3, void *a4)
{
  int v5; // [rsp+20h] [rbp-18h]
  unsigned int v6; // [rsp+24h] [rbp-14h]

  v6 = 5;
  if ( dword_18054D3F4 != 0 )
    v5 = 1;
  else
    v5 = (unsigned __int8)sub_180327AC0();
  if ( v5 != 0 )
  {
    v6 = sub_180327670(a1, a2, a3, a4);
    if ( dword_18054D3F4 == 0 )
      sub_180326F40();
  }
  return v6;
}

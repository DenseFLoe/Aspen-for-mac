__int64 __fastcall sub_1802B5DC0(__int64 a1, _QWORD *a2)
{
  unsigned int i; // [rsp+20h] [rbp-18h]

  for ( i = 0; (signed int)i < *(_DWORD *)(a1 + 16); ++i )
  {
    if ( (unsigned __int8)sub_1802B6710(*(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)i), *a2) != 0 )
      return i;
  }
  return 0xFFFFFFFFLL;
}

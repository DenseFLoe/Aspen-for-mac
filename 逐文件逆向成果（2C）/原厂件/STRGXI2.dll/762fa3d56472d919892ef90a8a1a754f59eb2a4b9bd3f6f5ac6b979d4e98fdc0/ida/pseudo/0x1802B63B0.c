__int64 __fastcall sub_1802B63B0(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned __int64 j; // [rsp+20h] [rbp-28h]
  __int64 i; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp+8h]

  v7 = a1;
  if ( a4 != nullptr )
  {
    unk_1804EDDD0 = *a4;
    a1 = 0;
  }
  if ( a2 != -1 )
  {
    a1 = a2;
    *(_QWORD *)(v7 + 72) = a2;
    if ( *(_QWORD *)(v7 + 72) != 0 )
    {
      for ( i = *(_QWORD *)(v7 + 72); *(_QWORD *)i != 0; i += 72 )
      {
        LOBYTE(a1) = 1;
        (*(void (__fastcall **)(__int64))(i + 64))(a1);
      }
    }
  }
  for ( j = qword_1804EDED0; j < qword_1804EDED8; j += 8LL )
  {
    if ( *(_QWORD *)j != 0 )
    {
      LOBYTE(a1) = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)j + 56LL))(a1);
    }
  }
  return 0;
}

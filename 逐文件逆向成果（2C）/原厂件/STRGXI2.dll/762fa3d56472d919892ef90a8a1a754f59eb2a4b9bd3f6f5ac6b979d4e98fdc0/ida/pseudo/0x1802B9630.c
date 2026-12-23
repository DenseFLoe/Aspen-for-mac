__int64 __fastcall sub_1802B9630(__int64 a1)
{
  __int64 i; // [rsp+20h] [rbp-18h]
  unsigned __int64 j; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 72) != 0 )
  {
    for ( i = *(_QWORD *)(a1 + 72); *(_QWORD *)i != 0; i += 72 )
    {
      if ( *(_QWORD *)(i + 32) != 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(i + 32) + 16LL))(*(_QWORD *)(i + 32));
      *(_QWORD *)(i + 32) = 0;
      (*(void (__fastcall **)(_QWORD))(i + 64))(0);
    }
  }
  for ( j = qword_1804EDED0; j < qword_1804EDED8; j += 8LL )
  {
    if ( *(_QWORD *)j != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)j + 56LL))(0);
  }
  return sub_1802B9580(a1);
}

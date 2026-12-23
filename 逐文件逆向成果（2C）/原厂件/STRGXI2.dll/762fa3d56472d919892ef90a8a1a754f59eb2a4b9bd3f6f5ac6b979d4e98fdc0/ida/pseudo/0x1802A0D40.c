__int64 __fastcall sub_1802A0D40(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-18h]

  v2 = 0x80004005;
  if ( *(_QWORD *)(a1 + 16) != 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 16LL))(*(_QWORD *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0;
  }
  if ( *(_QWORD *)(a1 + 8) != 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0;
  }
  return v2;
}

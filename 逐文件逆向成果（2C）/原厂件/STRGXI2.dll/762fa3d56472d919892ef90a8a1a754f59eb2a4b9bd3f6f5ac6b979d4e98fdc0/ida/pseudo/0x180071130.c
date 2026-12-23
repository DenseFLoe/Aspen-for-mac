__int64 __fastcall sub_180071130(__int64 a1, _BYTE *a2)
{
  void *v4; // rax

  if ( a2 == nullptr || a1 == 0 )
    return 0xFFFFFFFFLL;
  if ( *(_QWORD *)(a1 + 176) == 0 )
  {
    v4 = sub_180025470(0x65u);
    if ( v4 == nullptr )
      return 4294967294LL;
    *(_QWORD *)(a1 + 176) = v4;
  }
  sub_18002F740(*(void **)(a1 + 176), a2, 101);
  return 0;
}

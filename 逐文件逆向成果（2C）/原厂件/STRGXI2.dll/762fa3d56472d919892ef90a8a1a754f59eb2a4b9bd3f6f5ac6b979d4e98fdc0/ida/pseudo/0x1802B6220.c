__int64 __fastcall sub_1802B6220(__int64 a1, int a2)
{
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 16) )
    sub_18028CFE0(0xC000008C, 1u);
  return *(_QWORD *)(a1 + 8) + 8LL * a2;
}

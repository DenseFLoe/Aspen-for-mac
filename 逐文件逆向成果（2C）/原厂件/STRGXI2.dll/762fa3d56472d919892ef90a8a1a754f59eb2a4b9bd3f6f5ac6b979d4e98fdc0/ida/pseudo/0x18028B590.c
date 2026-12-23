__int64 __fastcall sub_18028B590(__int64 a1, const OLECHAR *a2)
{
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)a1 = SysAllocString(a2);
  if ( *(_QWORD *)a1 == 0 && a2 != nullptr )
    sub_18000AC20();
  return a1;
}

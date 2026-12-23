__int64 __fastcall sub_18028C130(__int64 a1, int a2)
{
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 8) )
    sub_18028CFE0(3221225612LL, 1);
  return *(_QWORD *)a1 + 2LL * a2;
}

__int64 __fastcall sub_1802E87B0(_QWORD *a1, int a2)
{
  if ( a2 < 0 || a2 > *(_DWORD *)(*a1 - 12LL) )
    sub_1802771E0(-2147024809);
  *(_DWORD *)(*a1 - 16LL) = a2;
  *(_BYTE *)(*a1 + a2) = 0;
  return a2;
}

void __fastcall unlock_fhandle(int a1)
{
  LeaveCriticalSection((LPCRITICAL_SECTION)(qword_18054FEF0[(__int64)a1 >> 5] + 88LL * (a1 & 0x1F) + 16));
}

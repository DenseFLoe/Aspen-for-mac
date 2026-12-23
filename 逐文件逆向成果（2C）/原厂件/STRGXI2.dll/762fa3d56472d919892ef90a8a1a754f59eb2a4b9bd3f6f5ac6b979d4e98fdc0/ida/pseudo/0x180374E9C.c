void __fastcall unlock_file2(int a1, __int64 a2)
{
  if ( a1 >= 20 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(a2 + 48));
  }
  else
  {
    *(_DWORD *)(a2 + 24) &= ~0x8000u;
    unlock((unsigned int)(a1 + 16));
  }
}

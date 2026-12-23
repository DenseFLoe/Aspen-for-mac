void __fastcall lock_file2(int a1, __int64 a2)
{
  if ( a1 >= 20 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 48));
  }
  else
  {
    lock((unsigned int)(a1 + 16));
    *(_DWORD *)(a2 + 24) |= 0x8000u;
  }
}

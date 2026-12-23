__int64 __fastcall sub_1802B9580(__int64 a1)
{
  __int64 result; // rax

  result = a1;
  if ( *(_DWORD *)(a1 + 8) != 0 )
  {
    if ( *(_QWORD *)(a1 + 16) != 0 )
    {
      if ( a1 != 0 )
        sub_1802B3C20(a1 + 8);
      else
        sub_1802B3C20(0);
      *(_QWORD *)(a1 + 16) = 0;
    }
    if ( *(_QWORD *)(a1 + 64) != 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 16LL))(*(_QWORD *)(a1 + 64));
    sub_18028CF00((struct _RTL_CRITICAL_SECTION *)(a1 + 24));
    *(_DWORD *)(a1 + 8) = 0;
    return a1;
  }
  return result;
}

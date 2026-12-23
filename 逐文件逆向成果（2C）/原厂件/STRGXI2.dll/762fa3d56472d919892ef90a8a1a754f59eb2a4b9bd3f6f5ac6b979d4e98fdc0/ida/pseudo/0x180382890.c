__int64 __fastcall _GetPlatformExceptionInfo(_DWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  int *v5; // rdi
  int i; // ebx

  *a1 = 0;
  v2 = *(_QWORD *)(getptd(a1) + 240);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 48);
    if ( v3 != 0 && (*(_BYTE *)v3 & 0x10) != 0 )
      return *(_QWORD *)(**(_QWORD **)(v2 + 40) - 8LL);
    v5 = (int *)(GetThrowImageBase() + 4 + *(int *)(v3 + 12));
    for ( i = *(_DWORD *)(GetThrowImageBase() + *(int *)(v3 + 12)); i > 0; --i )
    {
      if ( (*(_BYTE *)(GetThrowImageBase() + *v5) & 0x10) != 0 )
      {
        *a1 = 1;
        return 0;
      }
      ++v5;
    }
  }
  return 0;
}

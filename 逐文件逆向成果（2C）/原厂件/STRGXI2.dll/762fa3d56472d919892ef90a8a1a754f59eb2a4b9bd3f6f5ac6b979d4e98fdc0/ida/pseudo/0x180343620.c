char __fastcall sub_180343620(struct _RTL_CRITICAL_SECTION *a1, __int64 a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 LockCount; // r9
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // rcx
  char v9; // bl

  v2 = a1 + 1;
  EnterCriticalSection(a1 + 1);
  LockCount = a1[2].LockCount;
  v6 = 0;
  v7 = 0;
  if ( LockCount <= 0 )
  {
LABEL_7:
    v9 = 0;
  }
  else
  {
    v8 = (__int64)&a1[2];
    v9 = 1;
    while ( 1 )
    {
      if ( v7 < 0 || v6 >= *(_DWORD *)(v8 + 8) )
      {
        RaiseException(0xC000008C, 1u, 0, nullptr);
        JUMPOUT(0x1803436ABLL);
      }
      if ( *(_QWORD *)(*(_QWORD *)v8 + 8 * v7) == a2 )
        break;
      ++v7;
      ++v6;
      if ( v7 >= LockCount )
        goto LABEL_7;
    }
    sub_18034358C(v8, v6);
  }
  LeaveCriticalSection(v2);
  return v9;
}

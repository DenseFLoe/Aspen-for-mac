HANDLE __fastcall sub_1803434CC(struct _RTL_CRITICAL_SECTION *a1, int a2)
{
  __int64 v3; // rbx
  HANDLE OwningThread; // rdi

  v3 = a2;
  EnterCriticalSection(a1 + 1);
  OwningThread = nullptr;
  if ( (int)v3 <= a1[2].LockCount && (int)v3 >= 0 )
  {
    if ( (_DWORD)v3 == a1[2].LockCount )
    {
      OwningThread = a1->OwningThread;
    }
    else
    {
      if ( (int)v3 >= a1[2].LockCount )
      {
        RaiseException(0xC000008C, 1u, 0, nullptr);
        JUMPOUT(0x180343547LL);
      }
      OwningThread = *((HANDLE *)&a1[2].DebugInfo->Type + v3);
    }
  }
  LeaveCriticalSection(a1 + 1);
  return OwningThread;
}

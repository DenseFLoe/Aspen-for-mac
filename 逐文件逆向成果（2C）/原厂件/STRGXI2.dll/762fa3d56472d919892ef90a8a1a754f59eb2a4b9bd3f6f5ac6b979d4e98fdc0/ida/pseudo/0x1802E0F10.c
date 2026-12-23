__int64 *sub_1802E0F10()
{
  HANDLE ProcessHeap; // [rsp+20h] [rbp-18h]

  if ( (dword_18054AF60 & 1) == 0 )
  {
    dword_18054AF60 |= 1u;
    ProcessHeap = GetProcessHeap();
    qword_18054AF48 = (__int64)&ATL::CWin32Heap::`vftable';
    *(_QWORD *)algn_18054AF50 = ProcessHeap;
    algn_18054AF50[8] = 0;
    atexit(sub_1803C7C50);
  }
  if ( (dword_18054AF60 & 2) == 0 )
  {
    dword_18054AF60 |= 2u;
    sub_1802DB780(qword_18054AF68, (__int64)&qword_18054AF48);
    atexit(sub_1803C7CA0);
  }
  return qword_18054AF68;
}

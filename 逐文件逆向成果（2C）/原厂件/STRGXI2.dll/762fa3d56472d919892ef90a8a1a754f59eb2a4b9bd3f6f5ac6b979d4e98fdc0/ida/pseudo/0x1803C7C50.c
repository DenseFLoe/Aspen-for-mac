void __fastcall sub_1803C7C50()
{
  qword_18054AF48 = (__int64)&ATL::CWin32Heap::`vftable';
  if ( algn_18054AF50[8] != 0 && *(_QWORD *)algn_18054AF50 != 0 )
    HeapDestroy(*(HANDLE *)algn_18054AF50);
}

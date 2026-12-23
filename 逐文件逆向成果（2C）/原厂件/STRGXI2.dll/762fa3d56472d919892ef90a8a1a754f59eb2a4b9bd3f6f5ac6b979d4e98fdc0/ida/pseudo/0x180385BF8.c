void __fastcall initptd(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 160) = &unk_1803FF880;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 28) = 1;
  *(_DWORD *)(a1 + 200) = 1;
  *(_WORD *)(a1 + 356) = 67;
  *(_WORD *)(a1 + 618) = 67;
  *(_QWORD *)(a1 + 184) = &unk_1804D7490;
  *(_QWORD *)(a1 + 1136) = 0;
  lock(13);
  _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 184));
  unlock(13);
  lock(12);
  *(_QWORD *)(a1 + 192) = a2;
  if ( a2 == 0 )
    *(_QWORD *)(a1 + 192) = off_1804D7A80;
  _addlocaleref(*(_QWORD *)(a1 + 192));
  unlock(12);
}

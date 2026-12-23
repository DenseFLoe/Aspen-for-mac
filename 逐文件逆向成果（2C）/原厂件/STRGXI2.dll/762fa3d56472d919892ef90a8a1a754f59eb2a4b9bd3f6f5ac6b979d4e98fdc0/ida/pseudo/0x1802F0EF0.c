bool __fastcall sub_1802F0EF0(__int64 a1)
{
  return *(_QWORD *)(a1 + 64) != 0 && SuspendThread(*(HANDLE *)(a1 + 64)) != -1;
}

bool __fastcall sub_1802F0FC0(__int64 a1)
{
  return *(_QWORD *)(a1 + 64) != 0 && ResumeThread(*(HANDLE *)(a1 + 64)) != -1;
}

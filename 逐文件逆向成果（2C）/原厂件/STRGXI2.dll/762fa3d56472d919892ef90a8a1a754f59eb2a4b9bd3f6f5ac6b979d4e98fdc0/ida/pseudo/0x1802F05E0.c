HANDLE *__fastcall sub_1802F05E0(HANDLE *a1)
{
  *a1 = CreateSemaphoreA(nullptr, 0, 100, nullptr);
  return a1;
}

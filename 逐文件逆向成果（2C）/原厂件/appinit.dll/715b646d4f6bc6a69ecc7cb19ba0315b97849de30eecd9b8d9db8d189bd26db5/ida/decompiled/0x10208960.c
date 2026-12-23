BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return sub_10208550(hinstDLL, fdwReason, (int)lpvReserved) != 0 && (fdwReason != 1 || byte_1040F855 == 0);
}

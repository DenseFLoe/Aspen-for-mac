HANDLE sub_10292490()
{
  DWORD ThreadId; // [esp+0h] [ebp-4h] BYREF

  ThreadId = 0;
  dword_104E6864 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_102771B0();
  if ( dword_104E6864 != nullptr
    && (dword_104E6868 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_10271A70(), dword_104E6868 != nullptr)
    && (dword_104E686C = sub_10271510(), dword_104E686C != 0)
    && (dword_104E6870 = sub_10274AB0(), dword_104E6870 != 0)
    && (dword_104E6874 = sub_10277760(), dword_104E6874 != 0)
    && (dword_104E6860 = CreateEventA(nullptr, false, false, nullptr), dword_104E6860 != nullptr) )
  {
    return CreateThread(nullptr, 0, sub_10292E90, nullptr, 0, &ThreadId);
  }
  else
  {
    return nullptr;
  }
}

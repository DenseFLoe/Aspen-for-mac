void sub_1023F460()
{
  _DWORD *v0; // eax
  _DWORD *v1; // esi
  void *v2; // eax
  signed int v3; // edi
  signed int v4; // esi
  HANDLE Handles[3]; // [esp+0h] [ebp-10h] BYREF
  int v6; // [esp+Ch] [ebp-4h] BYREF

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", aAhohZaO);
  if ( dword_103D7364 == 2 )
  {
    dword_103D74B4 = 1;
    SetEvent(dword_103D7480);
    if ( dword_10412E8C == nullptr )
      dword_10412E8C = CreateEventW(nullptr, false, false, nullptr);
    if ( dword_10412E90 == nullptr )
      dword_10412E90 = CreateEventW(nullptr, false, false, nullptr);
    sub_10257990();
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", aLuijwbzAHyluhX);
    v6 = 0;
    v0 = (_DWORD *)sub_10240CC0("127.0.0.1", (unsigned __int16)word_103D7494, nullptr, 7, (int)&v6);
    v1 = v0;
    if ( v0 != nullptr )
    {
      sub_10257AC0((LPTHREAD_START_ROUTINE)sub_10241290, v0);
      v2 = (void *)v1[5];
      if ( v2 != nullptr )
        WaitForSingleObject(v2, 0xEA60u);
    }
    v3 = 1;
    Handles[0] = dword_103D7480;
    if ( dword_10412E8C != nullptr )
    {
      Handles[1] = dword_10412E8C;
      v3 = 2;
    }
    if ( dword_10412E90 != nullptr )
      Handles[v3++] = dword_10412E90;
    if ( WaitForMultipleObjects(v3, Handles, true, 0x7530u) == 258 && byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", aAhohZaO_1);
    v4 = 0;
    if ( v3 != 0 )
    {
      do
        CloseHandle(Handles[v4++]);
      while ( v4 < v3 );
    }
    dword_103D7480 = nullptr;
    dword_10412E8C = nullptr;
    dword_10412E90 = nullptr;
    dword_103D74B4 = 0;
  }
  else if ( byte_103D7430 != 0 )
  {
    sub_1023D330(0, (int)"x", aAhohZaO_0);
  }
  WSACleanup();
  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", aAhohZaO_2);
}

unsigned int __stdcall sub_10096800(void *a1)
{
  DWORD CurrentProcessId; // esi
  DWORD TickCount; // edi
  DWORD v4; // eax
  DWORD v5; // eax
  struct _SECURITY_ATTRIBUTES EventAttributes; // [esp+0h] [ebp-5Ch] BYREF
  int v7; // [esp+Ch] [ebp-50h]
  CHAR Name[72]; // [esp+10h] [ebp-4Ch] BYREF

  if ( sub_100621F0(&EventAttributes) != 0 )
  {
    word_105251B0 = 0;
    return 0;
  }
  if ( word_10525178 != 0 )
    goto LABEL_10;
  CurrentProcessId = GetCurrentProcessId();
  TickCount = GetTickCount();
  memset(byte_10525130, 0, 0x46u);
  memset(Name, 0, 0x46u);
  sub_100A56D0(byte_10525130, "%s_%d", "SPCL", ((CurrentProcessId | TickCount) % 0x5F5E100) | 0x989680);
  if ( word_1051E590 == 1 )
    sub_100A56D0(Name, "%s%s", aGlobal_0, byte_10525130);
  else
    sub_100A56D0(Name, "%s", byte_10525130);
  Handles = CreateEventA(&EventAttributes, true, false, Name);
  if ( Handles != nullptr )
  {
    word_10525178 = 1;
LABEL_10:
    word_105251B4 = 0;
    dword_1054E274 = CreateEventA(&EventAttributes, true, false, aAlohaEvent);
    if ( dword_1054E274 != nullptr )
    {
      while ( 1 )
      {
        v4 = WaitForMultipleObjects(2u, &Handles, false, 0xFFFFFFFF);
        if ( v4 == 0 )
          break;
        v5 = v4 - 1;
        if ( v5 != 0 )
        {
          if ( v5 == 127 )
          {
            word_105251B0 = 0;
            CloseHandle(Handles);
            CloseHandle(dword_1054E274);
            CloseHandle(dword_105251BC);
            word_10525178 = 0;
            word_105251B0 = 0;
            return 0;
          }
        }
        else
        {
          CloseHandle(dword_1054E274);
        }
        word_105251B4 = 1;
        v7 = 0;
        if ( word_105251B0 != 0 )
          sub_10096140();
        dword_1054E274 = CreateEventA(&EventAttributes, true, false, aAlohaEvent);
        if ( dword_1054E274 == nullptr )
          goto LABEL_19;
      }
      CloseHandle(Handles);
      CloseHandle(dword_1054E274);
      CloseHandle(dword_105251BC);
      word_10525178 = 0;
      word_105251B0 = 0;
      SetEvent(hEvent);
    }
    else
    {
LABEL_19:
      word_105251B0 = 0;
    }
    return 0;
  }
  word_10525178 = 0;
  return 0;
}

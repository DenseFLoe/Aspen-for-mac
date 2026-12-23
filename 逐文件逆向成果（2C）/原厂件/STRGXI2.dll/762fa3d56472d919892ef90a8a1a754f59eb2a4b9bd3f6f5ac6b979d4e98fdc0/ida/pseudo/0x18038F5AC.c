int __fastcall NMSG_WRITE(int a1)
{
  __int64 StdHandle; // rax
  const wchar_t *v3; // rbx
  size_t v4; // rax
  void *v5; // rdi
  int v6; // r8d
  char *v7; // rdx
  DWORD v8; // eax
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-238h] BYREF
  char Buffer[512]; // [rsp+40h] [rbp-228h] BYREF

  StdHandle = GET_RTERRMSG(a1);
  v3 = (const wchar_t *)StdHandle;
  if ( StdHandle != 0 )
  {
    if ( set_error_mode(3) == 1
      || (LODWORD(StdHandle) = set_error_mode(3), (_DWORD)StdHandle == 0) && dword_180550100 == 1 )
    {
      StdHandle = (__int64)GetStdHandle(0xFFFFFFF4);
      v5 = (void *)StdHandle;
      if ( (unsigned __int64)(StdHandle - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v6 = 0;
        v7 = Buffer;
        do
        {
          *v7 = *(_BYTE *)v3;
          if ( *v3 == 0 )
            break;
          ++v6;
          ++v7;
          ++v3;
        }
        while ( (unsigned __int64)v6 < 0x1F4 );
        Buffer[499] = 0;
        v8 = strlen(Buffer);
        LODWORD(StdHandle) = WriteFile(v5, Buffer, v8, &NumberOfBytesWritten, nullptr);
      }
    }
    else if ( a1 != 252 )
    {
      if ( wcscpy_s(word_180550110, 0x314u, L"Runtime Error!\n\nProgram: ") != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      word_18055034A = 0;
      if ( GetModuleFileNameW(nullptr, word_180550142, 0x104u) == 0
        && wcscpy_s(word_180550142, 0x2FBu, L"<program name unknown>") != 0 )
      {
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      if ( wcslen(word_180550142) + 1 > 0x3C )
      {
        v4 = wcslen(word_180550142);
        if ( wcsncpy_s(&word_180550110[v4 - 34], 763 - (&word_180550110[v4 - 34] - word_180550142), L"...", 3u) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      if ( wcscat_s(word_180550110, 0x314u, L"\n\n") != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      if ( wcscat_s(word_180550110, 0x314u, v3) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      LODWORD(StdHandle) = sub_1803A27F0(word_180550110);
    }
  }
  return StdHandle;
}

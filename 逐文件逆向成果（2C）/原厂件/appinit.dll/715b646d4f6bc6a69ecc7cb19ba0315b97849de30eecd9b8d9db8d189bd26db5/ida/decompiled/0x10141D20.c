HANDLE sub_10141D20(LPCCH lpMultiByteStr, ...)
{
  HANDLE StdHandle; // eax
  void *v2; // esi
  signed int v3; // eax
  HANDLE result; // eax
  unsigned int v5; // ecx
  unsigned int v6; // edi
  void *v7; // esp
  const wchar_t *v8; // esi
  unsigned int i; // ecx
  unsigned int j; // ecx
  WCHAR *v11; // edx
  WCHAR v12; // ax
  HANDLE v13; // esi
  LPOVERLAPPED v14; // [esp-4h] [ebp-214h]
  WCHAR v15[6]; // [esp+0h] [ebp-210h] BYREF
  wchar_t Buffer[256]; // [esp+Ch] [ebp-204h] BYREF
  DWORD NumberOfBytesWritten; // [esp+20Ch] [ebp-4h] BYREF
  va_list va; // [esp+21Ch] [ebp+Ch] BYREF

  va_start(va, lpMultiByteStr);
  StdHandle = GetStdHandle(0xFFFFFFF4);
  v2 = StdHandle;
  if ( StdHandle != nullptr && GetFileType(StdHandle) != 0 )
  {
    v3 = sub_102CCAF2(Buffer, 512, lpMultiByteStr, va);
    v14 = nullptr;
    if ( v3 < 0 )
      v3 = 512;
    return (HANDLE)WriteFile(v2, Buffer, v3, &NumberOfBytesWritten, v14);
  }
  else
  {
    v5 = strlen(lpMultiByteStr);
    v6 = v5 + 1;
    v7 = alloca(2 * (v5 + 1));
    v8 = v15;
    if ( v15 != nullptr )
    {
      if ( MultiByteToWideChar(0, 0, lpMultiByteStr, v5 + 1, v15, v5 + 1) == 0 )
      {
        for ( i = 0; i < v6; v15[i - 1] = lpMultiByteStr[i - 1] )
          ++i;
      }
      for ( j = 0; j < v6; ++j )
      {
        if ( v15[j] == 37 )
        {
          v11 = &v15[j + 1];
LABEL_14:
          switch ( *v11 )
          {
            case '*':
            case '-':
            case '.':
            case '0':
            case '1':
            case '2':
            case '3':
            case '4':
            case '5':
            case '6':
            case '7':
            case '8':
            case '9':
              ++j;
              ++v11;
              goto LABEL_14;
            case 'C':
              v12 = 99;
              goto LABEL_20;
            case 'S':
              v12 = 115;
              goto LABEL_20;
            case 'c':
              v12 = 67;
LABEL_20:
              v15[j + 1] = v12;
              break;
            case 's':
              v15[j + 1] = 83;
              break;
            default:
              continue;
          }
        }
      }
    }
    else
    {
      v8 = L"no stack?";
    }
    vswprintf_s(Buffer, 0xFFu, v8, va);
    Buffer[255] = 0;
    if ( GetVersion() >= 0x80000000 || sub_10141C20() <= 0 )
    {
      return (HANDLE)MessageBoxW(nullptr, Buffer, L"OpenSSL: FATAL", 0x10u);
    }
    else
    {
      result = RegisterEventSourceW(nullptr, L"OpenSSL");
      v13 = result;
      if ( result != nullptr )
      {
        NumberOfBytesWritten = (DWORD)Buffer;
        ReportEventW(result, 1u, 0, 0, nullptr, 1u, 0, (LPCWSTR *)&NumberOfBytesWritten, nullptr);
        return (HANDLE)DeregisterEventSource(v13);
      }
    }
  }
  return result;
}

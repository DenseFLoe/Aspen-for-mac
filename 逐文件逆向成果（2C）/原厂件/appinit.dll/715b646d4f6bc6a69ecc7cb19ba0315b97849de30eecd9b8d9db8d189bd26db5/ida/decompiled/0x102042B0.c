LPCWCH __thiscall sub_102042B0(void *this, LPCWCH lpWideCharStr)
{
  LPCWCH result; // eax
  unsigned int v3; // kr00_4
  __int64 v4; // rax
  int v5; // edi
  void *v6; // esp
  _BYTE *v7; // ebx
  _DWORD v9[10]; // [esp+0h] [ebp-28h] BYREF

  v9[4] = this;
  result = lpWideCharStr;
  if ( lpWideCharStr != nullptr )
  {
    v9[5] = 0;
    v9[9] = 0;
    v3 = wcslen(lpWideCharStr);
    v4 = 2LL * (int)(v3 + 1);
    v5 = 2 * (v3 + 1);
    if ( v4 <= 0x7FFFFFFF
      && v4 >= (__int64)0xFFFFFFFF80000000uLL
      && ((int)v4 > 1024 || (unsigned __int8)sub_10207570(v4) == 0
        ? (v7 = (_BYTE *)sub_102049C0(v5))
        : (v6 = alloca(v5), v7 = v9),
          v7 != nullptr && (*v7 = 0, WideCharToMultiByte(3u, 0, lpWideCharStr, -1, v7, v5, nullptr, nullptr) != 0)) )
    {
      return (LPCWCH)sub_10204A40(v7, strlen(v7));
    }
    else
    {
      return nullptr;
    }
  }
  return result;
}

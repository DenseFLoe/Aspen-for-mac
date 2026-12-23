WCHAR *__cdecl sub_102138F0(int a1)
{
  int v2; // [esp+1Ch] [ebp-1Ch]
  const CHAR *v3; // [esp+20h] [ebp-18h]
  int cchWideChar; // [esp+28h] [ebp-10h]
  WCHAR *lpWideCharStr; // [esp+30h] [ebp-8h]

  cchWideChar = *(_DWORD *)(a1 + 16) + 1;
  lpWideCharStr = (WCHAR *)unknown_libname_37((unsigned __int64)(unsigned int)cchWideChar >> 31 != 0 ? -1 : 2 * cchWideChar);
  v3 = (const CHAR *)a1;
  if ( *(_DWORD *)(a1 + 20) >= 0x10u )
    v3 = *(const CHAR **)a1;
  v2 = MultiByteToWideChar(0, 0, v3, *(_DWORD *)(a1 + 16), lpWideCharStr, cchWideChar);
  if ( v2 > cchWideChar )
  {
    operator delete(lpWideCharStr);
    return nullptr;
  }
  else
  {
    lpWideCharStr[v2] = 0;
    return lpWideCharStr;
  }
}

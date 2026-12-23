int __cdecl sub_100549DE(int a1, CHAR *lpMultiByteStr, _DWORD *a3, _DWORD *a4)
{
  wchar_t *v5; // esi
  wchar_t *v6; // eax
  FILE *v7; // ebp
  int v8; // esi
  int v9[2]; // [esp+4h] [ebp-420h] BYREF
  struct _FILETIME LastWriteTime; // [esp+Ch] [ebp-418h] BYREF
  CHAR MultiByteStr[1040]; // [esp+14h] [ebp-410h] BYREF

  *a4 = 1;
  if ( sub_100564BB(a1, lpMultiByteStr, MultiByteStr, 0x410u) != 0 )
    return 810;
  if ( sub_10088D21(0, lpMultiByteStr) != 0 )
    *a4 = 0;
  v5 = sub_10019F2C(MultiByteStr, 0x80000000, 0, nullptr, 3u, 0x80u, nullptr);
  if ( v5 == (wchar_t *)-1 )
    return 810;
  GetFileTime(v5, nullptr, nullptr, &LastWriteTime);
  sub_100568CB(&LastWriteTime, (int)v9);
  if ( a3[1306] != v9[0] || a3[1307] != v9[1] )
    *a4 = 0;
  if ( GetFileSize(v5, nullptr) != a3[262] )
    *a4 = 0;
  CloseHandle(v5);
  v6 = sub_10019E86(lpMultiByteStr, "rb");
  v7 = (FILE *)v6;
  if ( v6 == nullptr )
    return 813;
  v8 = sub_10056801(a1, (FILE *)v6);
  fclose(v7);
  if ( v8 != a3[263] )
    *a4 = 0;
  return 0;
}

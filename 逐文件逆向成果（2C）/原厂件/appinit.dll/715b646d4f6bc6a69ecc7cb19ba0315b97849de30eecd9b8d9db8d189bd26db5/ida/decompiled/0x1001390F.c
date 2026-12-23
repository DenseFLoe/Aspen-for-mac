void __cdecl sub_1001390F(LPCCH lpMultiByteStr, LPSTR a2)
{
  int v2; // esi
  WCHAR *v3; // eax
  WCHAR *v4; // edi

  v2 = strlen(lpMultiByteStr) + 1;
  v3 = (WCHAR *)sub_10014645(2 * v2);
  v4 = v3;
  if ( v3 != nullptr )
  {
    MultiByteToWideChar(1u, 0, lpMultiByteStr, -1, v3, v2);
    WideCharToMultiByte(0, 0, v4, -1, a2, v2, nullptr, nullptr);
    free(v4);
  }
}

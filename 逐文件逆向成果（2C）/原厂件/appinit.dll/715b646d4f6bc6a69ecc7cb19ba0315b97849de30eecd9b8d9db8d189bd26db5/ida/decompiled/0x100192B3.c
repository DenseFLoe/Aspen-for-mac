int __cdecl sub_100192B3(LPCCH lpMultiByteStr, char *Destination, int a3)
{
  int v3; // esi
  int v4; // edi
  void *v5; // ebx
  void *v6; // ebp
  UINT CodePage; // [esp+10h] [ebp-4h] BYREF

  v3 = strlen(lpMultiByteStr) + 1;
  v4 = 2 * v3;
  v5 = sub_10014645(2 * v3);
  if ( v5 == nullptr )
    return -939519993;
  v6 = sub_10014645(v4);
  if ( v6 == nullptr )
  {
    free(v5);
    return -939519993;
  }
  if ( sub_1000D70B(&CodePage) != 0 )
  {
    free(v5);
    free(v6);
    return -939519985;
  }
  else
  {
    MultiByteToWideChar(0, 0, lpMultiByteStr, -1, (LPWSTR)v5, v3);
    WideCharToMultiByte(CodePage, 0, (LPCWCH)v5, -1, (LPSTR)v6, v4, nullptr, nullptr);
    strncpy(Destination, (const char *)v6, a3 - 1);
    Destination[a3 - 1] = 0;
    free(v5);
    free(v6);
    return 0;
  }
}

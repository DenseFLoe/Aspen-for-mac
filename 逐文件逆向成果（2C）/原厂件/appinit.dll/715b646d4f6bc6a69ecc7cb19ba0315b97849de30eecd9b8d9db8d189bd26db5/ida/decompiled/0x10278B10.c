HMODULE sub_10278B10()
{
  CHAR LibFileName[4]; // [esp+0h] [ebp-14h] BYREF
  int v2; // [esp+4h] [ebp-10h]
  int v3; // [esp+8h] [ebp-Ch]
  int v4; // [esp+Ch] [ebp-8h]

  *(_DWORD *)LibFileName = -1973761564;
  v2 = 457583981;
  v3 = 1686414825;
  v4 = 14226082;
  sub_1027BF70(LibFileName, 0, 0, 0);
  return LoadLibraryExA(LibFileName, nullptr, 0);
}

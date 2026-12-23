HMODULE sub_10276F20()
{
  CHAR LibFileName[4]; // [esp+0h] [ebp-14h] BYREF
  int v2; // [esp+4h] [ebp-10h]
  int v3; // [esp+8h] [ebp-Ch]
  __int16 v4; // [esp+Ch] [ebp-8h]
  char v5; // [esp+Eh] [ebp-6h]

  *(_DWORD *)LibFileName = 459086758;
  v2 = 562360193;
  v3 = 1686432721;
  v4 = 21432;
  v5 = 16;
  sub_1027BF70(LibFileName, 0, 0, 0);
  return LoadLibraryExA(LibFileName, nullptr, 0);
}

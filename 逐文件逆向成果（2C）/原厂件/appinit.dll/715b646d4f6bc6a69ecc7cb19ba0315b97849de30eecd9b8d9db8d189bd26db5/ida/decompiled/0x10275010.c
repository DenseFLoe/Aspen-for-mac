HMODULE sub_10275010()
{
  CHAR LibFileName[4]; // [esp+0h] [ebp-18h] BYREF
  int v2; // [esp+4h] [ebp-14h]
  int v3; // [esp+8h] [ebp-10h]
  int v4; // [esp+Ch] [ebp-Ch]
  char v5; // [esp+10h] [ebp-8h]

  *(_DWORD *)LibFileName = -1436852709;
  v2 = 461647148;
  v3 = 454061265;
  v4 = 1037825982;
  v5 = 113;
  sub_1027BF70(LibFileName, 0, 0, 0);
  return LoadLibraryExA(LibFileName, nullptr, 0);
}

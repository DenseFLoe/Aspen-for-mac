HMODULE sub_10279F40()
{
  CHAR LibFileName[4]; // [esp+0h] [ebp-14h] BYREF
  int v2; // [esp+4h] [ebp-10h]
  int v3; // [esp+8h] [ebp-Ch]
  __int16 v4; // [esp+Ch] [ebp-8h]
  char v5; // [esp+Eh] [ebp-6h]

  *(_DWORD *)LibFileName = 459086758;
  v2 = 562360189;
  v3 = 1921316937;
  v4 = 627;
  v5 = 16;
  sub_1027BF70(LibFileName, 0, 0, 0);
  return LoadLibraryExA(LibFileName, nullptr, 0);
}

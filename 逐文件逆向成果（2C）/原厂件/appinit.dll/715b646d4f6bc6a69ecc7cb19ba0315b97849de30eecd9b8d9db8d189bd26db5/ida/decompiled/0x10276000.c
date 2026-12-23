HMODULE sub_10276000()
{
  CHAR LibFileName[4]; // [esp+0h] [ebp-14h] BYREF
  int v2; // [esp+4h] [ebp-10h]
  int v3; // [esp+8h] [ebp-Ch]
  __int16 v4; // [esp+Ch] [ebp-8h]

  *(_DWORD *)LibFileName = -463674377;
  v2 = -393990878;
  v3 = -1253675850;
  v4 = 19139;
  sub_1027BF70(LibFileName, 0, 0, 0);
  return LoadLibraryExA(LibFileName, nullptr, 0);
}

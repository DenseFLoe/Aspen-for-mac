std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_10213FB0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  size_t v2; // [esp+4h] [ebp-15Ch]
  size_t Size; // [esp+Ch] [ebp-154h]
  DWORD cbData[2]; // [esp+14h] [ebp-14Ch] BYREF
  int v5; // [esp+1Ch] [ebp-144h]
  DWORD Type[2]; // [esp+20h] [ebp-140h] BYREF
  HKEY phkResult; // [esp+28h] [ebp-138h] BYREF
  LSTATUS Value; // [esp+2Ch] [ebp-134h]
  _DWORD v9[6]; // [esp+30h] [ebp-130h] BYREF
  BYTE Data[264]; // [esp+48h] [ebp-118h] BYREF
  int v11; // [esp+15Ch] [ebp-4h]

  v5 = 0;
  sub_102133B0(v9);
  v11 = 0;
  Type[1] = 0;
  Data[0] = 0;
  cbData[1] = (DWORD)"Software\\Microsoft\\Windows\\CurrentVersion";
  phkResult = nullptr;
  Value = RegOpenKeyExA(HKEY_LOCAL_MACHINE, "Software\\Microsoft\\Windows\\CurrentVersion", 0, 1u, &phkResult);
  if ( Value == 0 )
  {
    Type[0] = 0;
    cbData[0] = 260;
    Value = RegQueryValueExA(phkResult, "CommonFilesDir", nullptr, Type, Data, cbData);
    if ( Value != 0 || Type[0] != 1 )
    {
      v2 = strlen(&byte_102D48B1);
      std::string::assign(v9, (void *)&byte_102D48B1, v2);
    }
    else
    {
      strcat_s((char *)Data, 0x105u, "\\Aspentech Shared\\");
      strlen((const char *)Data);
      Size = strlen((const char *)Data);
      std::string::assign(v9, Data, Size);
    }
    RegCloseKey(phkResult);
  }
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  v5 |= 1u;
  v11 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v9);
  return a1;
}

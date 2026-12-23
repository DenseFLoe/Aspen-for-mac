_DWORD *__cdecl sub_10215D60(_DWORD *a1)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [esp+14h] [ebp-190h]
  size_t *Src; // [esp+18h] [ebp-18Ch]
  size_t Size; // [esp+20h] [ebp-184h]
  DWORD cbData[2]; // [esp+28h] [ebp-17Ch] BYREF
  int v6; // [esp+30h] [ebp-174h]
  DWORD Type[2]; // [esp+34h] [ebp-170h] BYREF
  HKEY phkResult; // [esp+3Ch] [ebp-168h] BYREF
  LSTATUS Value; // [esp+40h] [ebp-164h]
  _DWORD v10[6]; // [esp+44h] [ebp-160h] BYREF
  int v11[6]; // [esp+5Ch] [ebp-148h] BYREF
  _DWORD v12[6]; // [esp+74h] [ebp-130h] BYREF
  BYTE Data[264]; // [esp+8Ch] [ebp-118h] BYREF
  int v14; // [esp+1A0h] [ebp-4h]

  v6 = 0;
  sub_101F83B0(v12, (void *)&byte_102D48B1);
  v14 = 0;
  Type[1] = 0;
  Data[0] = 0;
  cbData[1] = (DWORD)"SOFTWARE\\Classes\\CLSID\\{1460FDB4-752B-11d4-B067-0090271CF383}\\InprocServer32";
  phkResult = nullptr;
  Value = RegOpenKeyExA(
            HKEY_LOCAL_MACHINE,
            "SOFTWARE\\Classes\\CLSID\\{1460FDB4-752B-11d4-B067-0090271CF383}\\InprocServer32",
            0,
            1u,
            &phkResult);
  if ( Value == 0 )
  {
    Type[0] = 0;
    cbData[0] = 260;
    Value = RegQueryValueExA(phkResult, &byte_102D48B1, nullptr, Type, Data, cbData);
    if ( Value != 0 || Type[0] != 1 )
    {
      Src = (size_t *)sub_10213FB0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
      LOBYTE(v14) = 1;
      v2 = sub_102118E0(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
             Src,
             "strgxi2.dll");
      sub_10204270((int)v12, (int)v2);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v11);
      LOBYTE(v14) = 0;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v10);
    }
    else
    {
      strlen((const char *)Data);
      Size = strlen((const char *)Data);
      std::string::assign(v12, Data, Size);
    }
    RegCloseKey(phkResult);
  }
  sub_10213010(a1);
  sub_10218A30(v12);
  v6 |= 1u;
  v14 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v12);
  return a1;
}

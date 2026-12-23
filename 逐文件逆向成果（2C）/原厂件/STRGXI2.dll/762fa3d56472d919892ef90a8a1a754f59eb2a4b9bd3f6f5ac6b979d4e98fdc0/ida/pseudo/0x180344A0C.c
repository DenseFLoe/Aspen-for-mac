static void **__fastcall std::locale::_Locimp::_New_Locimp(char a1)
{
  void **v2; // rax
  void **v3; // rbx

  v2 = (void **)operator new(0x38u);
  v3 = v2;
  if ( v2 == nullptr )
    return nullptr;
  *((_DWORD *)v2 + 2) = 1;
  v2[2] = nullptr;
  v2[3] = nullptr;
  *((_DWORD *)v2 + 8) = 0;
  *((_BYTE *)v2 + 36) = a1;
  *v2 = &std::locale::_Locimp::`vftable';
  v2[5] = nullptr;
  *((_BYTE *)v2 + 48) = 0;
  std::_Yarn<char>::operator=(v2 + 5, "*");
  return v3;
}

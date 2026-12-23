static std::locale::_Locimp *__cdecl std::locale::_Init(bool a1)
{
  std::locale::_Locimp *v1; // edi
  _BYTE v3[12]; // [esp+10h] [ebp-10h] BYREF
  int v4; // [esp+1Ch] [ebp-4h]

  std::_Lockit::_Lockit((std::_Lockit *)v3, 0);
  v1 = (std::locale::_Locimp *)global_locale;
  v4 = 0;
  if ( global_locale == 0 )
  {
    v1 = std::locale::_Locimp::_New_Locimp(false);
    std::locale::_Setgloballocale(v1);
    *((_DWORD *)v1 + 4) = 63;
    std::_Yarn<char>::operator=((void **)v1 + 6, "C");
    std::locale::_Locimp::_Clocptr = v1;
    (*(void (__thiscall **)(std::locale::_Locimp *))(*(_DWORD *)v1 + 4))(v1);
    dword_1053E688 = (int)std::locale::_Locimp::_Clocptr;
  }
  if ( a1 )
    (*(void (__thiscall **)(std::locale::_Locimp *))(*(_DWORD *)v1 + 4))(v1);
  std::_Lockit::~_Lockit((std::_Lockit *)v3);
  return v1;
}

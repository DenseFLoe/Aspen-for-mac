// Hidden C++ exception states: #wind=1
static std::locale::_Locimp *__fastcall std::locale::_Init(char a1)
{
  std::locale::_Locimp *v2; // rbx
  char v4; // [rsp+40h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v4, 0);
  v2 = (std::locale::_Locimp *)qword_18054F1B8;
  if ( qword_18054F1B8 == 0 )
  {
    v2 = std::locale::_Locimp::_New_Locimp(false);
    std::locale::_Setgloballocale(v2);
    *((_DWORD *)v2 + 8) = 63;
    std::_Yarn<char>::operator=((void **)v2 + 5, "C");
    qword_18054F1C0 = (__int64)v2;
    (*(void (__fastcall **)(std::locale::_Locimp *))(*(_QWORD *)v2 + 8LL))(v2);
    qword_18054F1F0 = qword_18054F1C0;
  }
  if ( a1 != 0 )
    (*(void (__fastcall **)(std::locale::_Locimp *))(*(_QWORD *)v2 + 8LL))(v2);
  std::_Lockit::~_Lockit((std::_Lockit *)&v4);
  return v2;
}

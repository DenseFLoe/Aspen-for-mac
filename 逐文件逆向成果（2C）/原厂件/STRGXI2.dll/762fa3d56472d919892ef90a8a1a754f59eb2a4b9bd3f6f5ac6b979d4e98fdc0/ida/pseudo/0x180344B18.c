void tidy_global()
{
  char v0; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v0, 0);
  unknown_libname_846(&qword_18054F1B8);
  qword_18054F1B8 = 0;
  std::_Lockit::~_Lockit((std::_Lockit *)&v0);
}

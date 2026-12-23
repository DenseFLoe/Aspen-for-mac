void __thiscall tidy_global(void *this)
{
  void *v1; // [esp+0h] [ebp-4h] BYREF

  v1 = this;
  std::_Lockit::_Lockit((std::_Lockit *)&v1, 0);
  _Deletegloballocale(&global_locale);
  global_locale = 0;
  std::_Lockit::~_Lockit((std::_Lockit *)&v1);
}

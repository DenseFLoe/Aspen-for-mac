// Hidden C++ exception states: #wind=1
std::locale::facet *__fastcall sub_18034B19C(std::locale *a1)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  std::locale::facet *v5; // rbx
  __int64 v6; // rax
  _BYTE pExceptionObject[48]; // [rsp+28h] [rbp-30h] BYREF
  char v9; // [rsp+60h] [rbp+8h] BYREF
  char v10; // [rsp+68h] [rbp+10h] BYREF
  std::locale::facet *v11; // [rsp+70h] [rbp+18h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v10, 0);
  v2 = qword_18054F448;
  v11 = (std::locale::facet *)qword_18054F448;
  v3 = qword_18054F1E0;
  if ( qword_18054F1E0 == 0 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v9, 0);
    if ( qword_18054F1E0 == 0 )
      qword_18054F1E0 = ++dword_18054F1B0;
    std::_Lockit::~_Lockit((std::_Lockit *)&v9);
    v3 = qword_18054F1E0;
  }
  v4 = *(_QWORD *)a1;
  if ( v3 >= *(_QWORD *)(*(_QWORD *)a1 + 24LL) )
    v5 = nullptr;
  else
    v5 = *(std::locale::facet **)(*(_QWORD *)(v4 + 16) + 8 * v3);
  if ( v5 == nullptr )
  {
    if ( *(_BYTE *)(v4 + 36) != 0 )
    {
      v6 = sub_180344820();
      if ( v3 >= *(_QWORD *)(v6 + 24) )
        v5 = nullptr;
      else
        v5 = *(std::locale::facet **)(*(_QWORD *)(v6 + 16) + 8 * v3);
    }
    if ( v5 == nullptr )
    {
      if ( v2 != 0 )
      {
        v5 = (std::locale::facet *)v2;
      }
      else
      {
        if ( std::codecvt<wchar_t,char,int>::_Getcat(&v11, a1) == -1 )
        {
          sub_180371148(pExceptionObject, "bad cast");
          throw (std::bad_cast *)pExceptionObject;
        }
        v5 = v11;
        qword_18054F448 = (__int64)v11;
        (*(void (__fastcall **)(std::locale::facet *))(*(_QWORD *)v11 + 8LL))(v11);
        unknown_libname_845((__int64)v5);
      }
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)&v10);
  return v5;
}

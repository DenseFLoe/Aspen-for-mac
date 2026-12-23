// Hidden C++ exception states: #wind=1
const std::locale::facet *__fastcall sub_1802DB2E0(std::locale *a1)
{
  __int64 v2; // [rsp+20h] [rbp-68h] BYREF
  const std::locale::facet *v3; // [rsp+28h] [rbp-60h]
  __int64 v4; // [rsp+30h] [rbp-58h]
  char v5[8]; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v6; // [rsp+40h] [rbp-48h]
  const std::locale::facet *v7; // [rsp+48h] [rbp-40h]
  int v8; // [rsp+50h] [rbp-38h]
  __int64 v9; // [rsp+58h] [rbp-30h]
  _BYTE pExceptionObject[40]; // [rsp+60h] [rbp-28h] BYREF

  v9 = -2;
  v8 = 0;
  std::_Lockit::_Lockit((std::_Lockit *)v5, 0);
  v2 = qword_18054AFC0;
  v6 = `std::locale::id::operator unsigned __int64`((std::locale::id *)&qword_18054AFB8);
  v3 = std::locale::_Getfacet(a1, v6);
  if ( v3 == nullptr )
  {
    if ( v2 != 0 )
    {
      v3 = (const std::locale::facet *)v2;
    }
    else
    {
      if ( sub_1802EA990(&v2, a1) == -1 )
      {
        sub_180371148(pExceptionObject, "bad cast");
        throw (std::bad_cast *)pExceptionObject;
      }
      v3 = (const std::locale::facet *)v2;
      qword_18054AFC0 = v2;
      v4 = v2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      unknown_libname_845(v4);
    }
  }
  v7 = v3;
  std::_Lockit::~_Lockit((std::_Lockit *)v5);
  return v7;
}

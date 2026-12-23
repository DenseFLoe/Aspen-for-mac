// Hidden C++ exception states: #wind=1
const std::locale::facet *__fastcall sub_1802465F0(std::locale *a1)
{
  __int64 v2; // [rsp+20h] [rbp-58h] BYREF
  const std::locale::facet *v3; // [rsp+28h] [rbp-50h]
  __int64 v4; // [rsp+30h] [rbp-48h]
  char v5[8]; // [rsp+38h] [rbp-40h] BYREF
  const std::locale::facet *v6; // [rsp+40h] [rbp-38h]
  unsigned __int64 v7; // [rsp+48h] [rbp-30h]
  __int64 v8; // [rsp+50h] [rbp-28h]
  _BYTE pExceptionObject[32]; // [rsp+58h] [rbp-20h] BYREF

  v8 = -2;
  std::_Lockit::_Lockit((std::_Lockit *)v5, 0);
  v2 = qword_1804ED430;
  v7 = `std::locale::id::operator unsigned __int64`((std::locale::id *)&qword_1804ED428);
  v3 = std::locale::_Getfacet(a1, v7);
  if ( v3 == nullptr )
  {
    if ( v2 != 0 )
    {
      v3 = (const std::locale::facet *)v2;
    }
    else
    {
      if ( sub_18024DC60(&v2, a1) == -1 )
      {
        sub_180371148(pExceptionObject, "bad cast");
        throw (std::bad_cast *)pExceptionObject;
      }
      v3 = (const std::locale::facet *)v2;
      qword_1804ED430 = v2;
      v4 = v2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      unknown_libname_845(v4);
    }
  }
  v6 = v3;
  std::_Lockit::~_Lockit((std::_Lockit *)v5);
  return v6;
}

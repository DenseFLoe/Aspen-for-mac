// Hidden C++ exception states: #wind=1
OLECHAR *__fastcall sub_1802769F0(const CHAR *a1, int a2)
{
  UINT ui; // [rsp+30h] [rbp-48h]
  int cchWideChar; // [rsp+34h] [rbp-44h]
  OLECHAR *bstrString; // [rsp+38h] [rbp-40h]
  UINT CodePage; // [rsp+40h] [rbp-38h]
  _QWORD *v7; // [rsp+48h] [rbp-30h] BYREF
  OLECHAR *v8; // [rsp+50h] [rbp-28h]
  __int64 v9; // [rsp+58h] [rbp-20h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  v10 = -2;
  if ( a1 == nullptr || a2 == 0 )
    return nullptr;
  CodePage = sub_180279440();
  unknown_libname_392(&v7);
  cchWideChar = MultiByteToWideChar(CodePage, 0, a1, a2, nullptr, 0);
  ui = cchWideChar;
  if ( a2 == -1 )
    ui = cchWideChar - 1;
  bstrString = SysAllocStringLen(nullptr, ui);
  if ( bstrString == nullptr || MultiByteToWideChar(CodePage, 0, a1, a2, bstrString, cchWideChar) == cchWideChar )
  {
    v8 = bstrString;
    sub_1802746E0(&v7);
    return v8;
  }
  else
  {
    SysFreeString(bstrString);
    v9 = 0;
    sub_1802746E0(&v7);
    return (OLECHAR *)v9;
  }
}

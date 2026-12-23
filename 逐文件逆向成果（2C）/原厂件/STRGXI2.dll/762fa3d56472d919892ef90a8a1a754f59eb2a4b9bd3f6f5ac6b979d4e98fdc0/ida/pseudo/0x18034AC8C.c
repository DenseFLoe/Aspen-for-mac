// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_865(char a1, __int64 a2, const _Cvtvec *a3)
{
  mbstate_t v4; // [rsp+30h] [rbp-18h] BYREF
  char v5; // [rsp+50h] [rbp+8h] BYREF
  wchar_t v6; // [rsp+68h] [rbp+20h] BYREF

  v5 = a1;
  v6 = 0;
  v4._Wchar = 0;
  Mbrtowc(&v6, &v5, 1u, &v4, a3);
  return v6;
}

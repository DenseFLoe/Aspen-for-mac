// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_1045(__int64 a1, char a2)
{
  int v2; // eax
  wchar_t v3; // cx
  wchar_t v5; // [rsp+40h] [rbp+8h] BYREF
  char v6; // [rsp+48h] [rbp+10h] BYREF
  mbstate_t v7; // [rsp+50h] [rbp+18h] BYREF

  v7._Wchar = 0;
  v6 = a2;
  v2 = Mbrtowc(&v5, &v6, 1u, &v7, (const _Cvtvec *)(a1 + 48));
  v3 = v5;
  if ( v2 < 0 )
    return (wchar_t)-1;
  return v3;
}

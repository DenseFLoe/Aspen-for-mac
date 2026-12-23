__int64 __fastcall sub_18008B9F0(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax
  int v14; // eax
  int v15[6]; // [rsp+30h] [rbp-18h] BYREF

  v15[0] = 0;
  sub_180095E70(v15);
  if ( v15[0] >= 100 )
    return 811;
  v14 = sub_180026E20();
  if ( v14 != 0 && v14 != -100 )
    return 0;
  sub_1800959F0();
  sub_180095A40(a9);
  sub_180093760(a9, a1, a2, a3, a4);
  result = sub_180093610(a9, a5, a6, a7, a8);
  if ( (_DWORD)result == 0 )
    return sub_1800968D0(a9, 1);
  return result;
}

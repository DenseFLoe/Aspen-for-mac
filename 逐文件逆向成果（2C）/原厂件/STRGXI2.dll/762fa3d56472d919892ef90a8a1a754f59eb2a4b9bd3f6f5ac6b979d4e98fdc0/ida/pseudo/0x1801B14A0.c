__int64 __fastcall sub_1801B14A0(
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
  sub_1801ECAC0(v15);
  if ( v15[0] >= 100 )
    return 811;
  v14 = sub_1801ACAB0();
  if ( v14 != 0 && v14 != -100 )
    return 0;
  sub_1801EC640();
  sub_1801EC690(a9);
  sub_1801F3F70(a9, a1, a2, a3, a4);
  result = sub_1801F3E20(a9, a5, a6, a7, a8);
  if ( (_DWORD)result == 0 )
    return sub_1801ED520(a9, 1);
  return result;
}

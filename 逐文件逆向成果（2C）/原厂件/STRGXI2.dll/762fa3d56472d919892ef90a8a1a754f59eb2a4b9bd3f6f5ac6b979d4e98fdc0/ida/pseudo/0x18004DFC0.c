__int64 __fastcall sub_18004DFC0(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  unsigned int v9; // ebx
  HANDLE hObject; // [rsp+30h] [rbp-18h] BYREF

  hObject = nullptr;
  v9 = sub_18002C7D0(&hObject, aLmcommutclnLck_1, 0x5208u);
  if ( v9 != 0 )
    sub_180025630(4u, off_1804977A8[0], 631, (const char *)0x5C);
  else
    v9 = sub_18004BC00(a1, a2, a3, a4, a5);
  sub_18002C920(hObject);
  return v9;
}

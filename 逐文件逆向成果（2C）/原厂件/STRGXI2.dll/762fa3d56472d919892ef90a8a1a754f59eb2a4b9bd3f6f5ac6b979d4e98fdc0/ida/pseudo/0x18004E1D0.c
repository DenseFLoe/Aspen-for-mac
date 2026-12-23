__int64 __fastcall sub_18004E1D0(__int64 *a1, __int64 *a2, int a3)
{
  unsigned int v6; // ebx
  HANDLE hObject; // [rsp+48h] [rbp+20h] BYREF

  hObject = nullptr;
  v6 = sub_18002C7D0(&hObject, aLmcommutclnLck_4, 0x5208u);
  if ( v6 != 0 )
    sub_180025630(4u, off_1804977C0[0], 1877, (const char *)0x5C);
  else
    v6 = sub_18004CDF0(a1, a2, a3);
  sub_18002C920(hObject);
  return v6;
}

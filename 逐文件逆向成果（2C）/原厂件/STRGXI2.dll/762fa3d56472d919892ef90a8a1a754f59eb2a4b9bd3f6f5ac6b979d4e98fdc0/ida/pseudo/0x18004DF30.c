__int64 __fastcall sub_18004DF30(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  HANDLE hObject; // [rsp+40h] [rbp+18h] BYREF

  hObject = nullptr;
  v4 = sub_18002C7D0(&hObject, aLmcommutclnLck_0, 0x5208u);
  if ( v4 != 0 )
    sub_180025630(4u, off_1804977A0[0], 378, (const char *)0x5C);
  else
    v4 = sub_18004B8A0(a1, a2);
  sub_18002C920(hObject);
  return v4;
}

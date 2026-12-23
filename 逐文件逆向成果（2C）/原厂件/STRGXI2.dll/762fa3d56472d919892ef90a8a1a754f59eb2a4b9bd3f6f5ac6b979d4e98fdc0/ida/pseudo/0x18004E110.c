__int64 __fastcall sub_18004E110(CHAR *a1, __int64 a2, __int64 a3, int a4, char *Destination)
{
  unsigned int v9; // ebx
  HANDLE hObject; // [rsp+30h] [rbp-18h] BYREF

  hObject = nullptr;
  v9 = sub_18002C7D0(&hObject, aLmcommutclnLck_3, 0x5208u);
  if ( v9 != 0 )
    sub_180025630(4u, off_1804977B8[0], 1257, (const char *)0x5C);
  else
    v9 = sub_18004C530(a1, a2, a3, a4, Destination);
  sub_18002C920(hObject);
  return v9;
}

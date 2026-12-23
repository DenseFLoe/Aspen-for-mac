__int64 __fastcall sub_18004E270(char *a1, char *a2, int a3, __int64 a4, _DWORD *a5)
{
  unsigned int v10; // ebx
  HANDLE hObject; // [rsp+30h] [rbp-18h] BYREF

  hObject = nullptr;
  if ( (unsigned int)sub_18002C7D0(&hObject, aLmcommutclnLck_5, 0x5208u) != 0 )
  {
    sub_180025630(4u, off_1804977C8, 2439, (const char *)0x5C);
    return 898;
  }
  else
  {
    v10 = sub_18004D7F0(a1, a2, a3, a4, a5);
    sub_18002C920(hObject);
    return v10;
  }
}

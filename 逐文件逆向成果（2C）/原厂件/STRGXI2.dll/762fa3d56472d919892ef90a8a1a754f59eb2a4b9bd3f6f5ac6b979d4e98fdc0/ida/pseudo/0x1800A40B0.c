__int64 __fastcall sub_1800A40B0(__int64 a1)
{
  unsigned int v2; // ebx
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF

  hObject = nullptr;
  if ( (unsigned int)sub_18002C7D0(&hObject, aSntlgrcprsLck_2, 0x5208u) != 0 )
  {
    sub_180025630(4u, off_1804A2C08[0], 1041, (const char *)0x5C);
    sub_18002C920(hObject);
    return 2;
  }
  else
  {
    v2 = sub_1800A50A0(a1);
    sub_18002C920(hObject);
    return v2;
  }
}

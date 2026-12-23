__int64 __fastcall sub_1800A4010(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // ebx
  HANDLE hObject; // [rsp+48h] [rbp+20h] BYREF

  hObject = nullptr;
  if ( (unsigned int)sub_18002C7D0(&hObject, aSntlgrcprsLck_1, 0x5208u) != 0 )
  {
    sub_180025630(4u, off_1804A2B68, 526, (const char *)0x5C);
    v6 = 2;
  }
  else
  {
    v6 = sub_1800A5F70(a1, a2, a3);
  }
  sub_18002C920(hObject);
  return v6;
}

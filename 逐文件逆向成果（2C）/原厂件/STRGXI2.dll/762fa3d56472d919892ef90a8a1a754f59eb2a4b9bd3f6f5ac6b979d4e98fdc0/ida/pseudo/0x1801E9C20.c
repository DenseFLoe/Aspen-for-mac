__int64 __fastcall sub_1801E9C20(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // ebx
  HANDLE hObject; // [rsp+48h] [rbp+20h] BYREF

  hObject = nullptr;
  if ( (unsigned int)sub_18018EEE0(&hObject, aSntlgrcprsLck_6, 0x5208u) != 0 )
  {
    sub_1801AADE0(4u, off_1804DEBC0, 526, (char *)0x5C);
    v6 = 2;
  }
  else
  {
    v6 = sub_1801EA900(a1, a2, a3);
  }
  sub_18018F030(hObject);
  return v6;
}

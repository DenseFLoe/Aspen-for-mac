__int64 __fastcall sub_1801EB380(const char *a1, char *a2, int a3)
{
  unsigned int v6; // ebx
  HANDLE hObject; // [rsp+48h] [rbp+20h] BYREF

  if ( (unsigned int)sub_18018EEE0(&hObject, aSntlgrcprsLck_7, 0x5208u) != 0 )
  {
    sub_1801AADE0(4u, off_1804DEBC0, 1567, (char *)0x5C);
    v6 = 2;
  }
  else
  {
    v6 = sub_1800A66B0(a1, a2, a3);
  }
  sub_18018F030(hObject);
  return v6;
}

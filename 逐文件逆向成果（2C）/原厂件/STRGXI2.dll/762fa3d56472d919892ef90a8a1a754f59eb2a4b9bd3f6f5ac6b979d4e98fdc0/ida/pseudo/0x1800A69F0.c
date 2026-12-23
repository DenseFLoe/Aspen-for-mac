__int64 __fastcall sub_1800A69F0(const char *a1, char *a2, int a3)
{
  unsigned int v6; // ebx
  HANDLE hObject; // [rsp+48h] [rbp+20h] BYREF

  if ( (unsigned int)sub_18002C7D0(&hObject, aSntlgrcprsLck_5, 0x5208u) != 0 )
  {
    sub_180025630(4u, off_1804A2B68, 1567, (const char *)0x5C);
    v6 = 2;
  }
  else
  {
    v6 = sub_1800A66B0(a1, a2, a3);
  }
  sub_18002C920(hObject);
  return v6;
}

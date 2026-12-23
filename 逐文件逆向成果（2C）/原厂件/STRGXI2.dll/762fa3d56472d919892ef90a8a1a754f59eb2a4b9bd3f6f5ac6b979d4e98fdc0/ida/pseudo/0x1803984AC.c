// Microsoft VisualC v7/14 64bit runtime
_BYTE *__fastcall unknown_libname_1180(_BYTE *a1, char a2)
{
  char v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  *(_QWORD *)a1 = 0;
  a1[8] = 0;
  *((_DWORD *)a1 + 2) &= 0xFFFF00FF;
  if ( a2 != 0 )
    DName::doPchar((DName *)a1, &v4, 1);
  return a1;
}

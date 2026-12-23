__int64 __fastcall sub_1801EE390(__int64 a1, int a2)
{
  unsigned int v4; // esi
  int v5; // edi
  int v7; // eax
  HANDLE hObject; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (unsigned int)sub_18018EEE0(&hObject, aSlmservLck_0, 0x5208u) != 0 )
  {
    sub_1801AADE0(4u, off_1804DF3B8[0], 1068, (char *)0x5C);
    return 1;
  }
  if ( a2 == 0 )
  {
    v7 = sub_1801EDF30(a1);
    goto LABEL_7;
  }
  if ( a2 == 1 )
  {
    v7 = sub_1801EDD00(a1);
LABEL_7:
    v5 = v7;
  }
  sub_18018F030(hObject);
  LOBYTE(v4) = v5 != 0;
  return v4;
}

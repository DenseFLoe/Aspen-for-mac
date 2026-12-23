__int64 __fastcall sub_1800CEC00(__int64 a1, int a2)
{
  unsigned int v4; // esi
  int v5; // edi
  int v7; // eax
  HANDLE hObject; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (unsigned int)sub_18002C7D0(&hObject, aSlmservLck, 0x5208u) != 0 )
  {
    sub_180025630(4u, off_1804A7BF0[0], 1068, (const char *)0x5C);
    return 1;
  }
  if ( a2 == 0 )
  {
    v7 = sub_1800CE7A0(a1);
    goto LABEL_7;
  }
  if ( a2 == 1 )
  {
    v7 = sub_1800CE4F0(a1);
LABEL_7:
    v5 = v7;
  }
  sub_18002C920(hObject);
  LOBYTE(v4) = v5 != 0;
  return v4;
}

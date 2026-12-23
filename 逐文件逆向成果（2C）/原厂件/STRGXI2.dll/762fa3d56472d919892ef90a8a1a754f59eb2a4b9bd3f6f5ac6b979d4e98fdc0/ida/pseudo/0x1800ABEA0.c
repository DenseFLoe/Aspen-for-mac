__int64 __fastcall sub_1800ABEA0(char *Source, char *a2, int a3, _QWORD *a4)
{
  int v9[4]; // [rsp+20h] [rbp-A8h] BYREF
  char Buffer[96]; // [rsp+30h] [rbp-98h] BYREF

  v9[0] = 17;
  if ( Source == nullptr || a2 == nullptr || a4 == nullptr )
    return 3501;
  memset(Buffer, 0, 0x57u);
  *a4 = 0;
  sprintf(Buffer, "%d", a3);
  strncat(Buffer, Source, 0x40u);
  strncat(Buffer, a2, 0xCu);
  sub_18009B060(Buffer, a4, v9);
  return 0;
}

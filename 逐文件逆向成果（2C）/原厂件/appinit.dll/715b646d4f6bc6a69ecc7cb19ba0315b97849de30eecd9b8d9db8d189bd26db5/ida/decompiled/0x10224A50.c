int sub_10224A50()
{
  _DWORD v1[8]; // [esp-18h] [ebp-20h] BYREF

  v1[7] = v1;
  sub_101F83B0(v1, "SLMLog:Entering SLMCustomLockFunction");
  sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
  if ( dword_104100CC != 0 && (unsigned int)dword_104100CC < 0xD )
    dword_104101DC = sub_102249A0();
  else
    dword_104101DC = sub_10223450();
  v1[6] = v1;
  sub_101F83B0(v1, "SLMLog:Exiting SLMCustomLockFunction");
  sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
  return dword_104101DC;
}

int sub_102249A0()
{
  _DWORD v1[8]; // [esp-18h] [ebp-20h] BYREF

  v1[7] = v1;
  sub_101F83B0(v1, "SLMLog:Entering RegistryOverride_CustomLockFunction");
  sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
  if ( dword_104101D8 == 0 || byte_103D72DC == 1 )
  {
    byte_103D72DC = 0;
    dword_104101D8 = sub_10221510(dword_103D72A8[dword_104100CC]);
  }
  v1[6] = v1;
  sub_101F83B0(v1, "SLMLog:Exiting RegistryOverride_CustomLockFunction");
  sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
  return dword_104101D8;
}

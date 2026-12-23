__int64 __fastcall sub_18013D440(__int64 a1)
{
  void *v2; // rax
  const CHAR *v3; // rdx
  unsigned int v5; // [rsp+20h] [rbp-A8h] BYREF
  char Buffer[128]; // [rsp+30h] [rbp-98h] BYREF

  v5 = 0;
  Buffer[0] = byte_18053C420;
  memset(&Buffer[1], 0, 0x7Fu);
  v2 = sub_180025470(0x410u);
  v3 = *(const CHAR **)(a1 + 8);
  *(_QWORD *)a1 = v2;
  if ( (unsigned int)sub_18012EAE0(Buffer, v3) != 0 )
  {
    sscanf(Buffer, "%lu", &v5);
    *(_QWORD *)(a1 + 56) = (unsigned int)sub_18002DB10(v5);
  }
  else
  {
    *(_QWORD *)(a1 + 56) = -1;
  }
  if ( (unsigned int)sub_18012EAE0(Buffer, *(LPCCH *)(a1 + 16)) != 0 )
  {
    sscanf(Buffer, "%lu", &v5);
    *(_QWORD *)(a1 + 72) = (unsigned int)sub_18002DB10(v5);
  }
  else
  {
    *(_QWORD *)(a1 + 72) = -1;
  }
  if ( *(_QWORD *)(a1 + 72) == -1 && *(_QWORD *)(a1 + 56) == -1 )
    strncpy(*(char **)a1, aWarningTimeTam_0, 0x40Fu);
  v5 = sub_18002DAA0(*(_DWORD *)(a1 + 48));
  snprintf(Buffer, 0x7Fu, "%lu", v5);
  if ( *(_DWORD *)(a1 + 32) != 0 )
  {
    if ( (unsigned int)sub_18012EBD0(Buffer, *(LPCCH *)(a1 + 8)) == 0 )
    {
      strncpy(*(char **)a1, aErrorCannotWri_5, 0x40Fu);
      return 0;
    }
  }
  else if ( (unsigned int)sub_18012ED70() == 0 )
  {
    strncpy(*(char **)a1, aErrorCannotWri_4, 0x40Fu);
    return 0;
  }
  if ( *(_DWORD *)(a1 + 32) != 0 )
  {
    if ( (unsigned int)sub_18012EBD0(Buffer, *(LPCCH *)(a1 + 16)) == 0 )
    {
      strncpy(*(char **)a1, aErrorCannotWri_7, 0x40Fu);
      return 0;
    }
  }
  else if ( (unsigned int)sub_18012ED70() == 0 )
  {
    strncpy(*(char **)a1, aErrorCannotWri_6, 0x40Fu);
    return 0;
  }
  return 1;
}

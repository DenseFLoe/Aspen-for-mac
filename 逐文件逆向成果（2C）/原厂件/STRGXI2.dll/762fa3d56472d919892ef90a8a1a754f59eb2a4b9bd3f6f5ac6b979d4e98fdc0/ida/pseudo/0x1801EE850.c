__int64 __fastcall sub_1801EE850(__int64 a1)
{
  void *v2; // rax
  const CHAR *v3; // rdx
  const CHAR *v4; // rdx
  const CHAR *v6; // rdx
  unsigned int v7; // [rsp+20h] [rbp-A8h] BYREF
  char Buffer[128]; // [rsp+30h] [rbp-98h] BYREF

  v7 = 0;
  Buffer[0] = byte_18055DF80;
  memset(&Buffer[1], 0, 0x7Fu);
  v2 = sub_18019E280(0x410u);
  v3 = *(const CHAR **)(a1 + 8);
  *(_QWORD *)a1 = v2;
  if ( (unsigned int)sub_180201640(Buffer, v3) != 0 )
  {
    sscanf(Buffer, "%lu", &v7);
    *(_QWORD *)(a1 + 56) = (unsigned int)sub_1801E9AC0(v7);
  }
  else
  {
    *(_QWORD *)(a1 + 56) = -1;
  }
  if ( (unsigned int)sub_180201640(Buffer, *(LPCCH *)(a1 + 16)) != 0 )
  {
    sscanf(Buffer, "%lu", &v7);
    *(_QWORD *)(a1 + 72) = (unsigned int)sub_1801E9AC0(v7);
  }
  else
  {
    *(_QWORD *)(a1 + 72) = -1;
  }
  if ( *(_QWORD *)(a1 + 72) == -1 && *(_QWORD *)(a1 + 56) == -1 )
    strncpy(*(char **)a1, aWarningTimeTam_2, 0x40Fu);
  v7 = sub_1801E9A50(*(_DWORD *)(a1 + 48));
  snprintf(Buffer, 0x7Fu, "%lu", v7);
  v4 = *(const CHAR **)(a1 + 8);
  if ( *(_DWORD *)(a1 + 32) != 0 )
  {
    if ( (unsigned int)sub_180201730(Buffer, v4) == 0 )
    {
      strncpy(*(char **)a1, aErrorCannotWri_14, 0x40Fu);
      return 0;
    }
  }
  else if ( (unsigned int)sub_1802018D0(Buffer, v4) == 0 )
  {
    strncpy(*(char **)a1, aErrorCannotWri_13, 0x40Fu);
    return 0;
  }
  v6 = *(const CHAR **)(a1 + 16);
  if ( *(_DWORD *)(a1 + 32) != 0 )
  {
    if ( (unsigned int)sub_180201730(Buffer, v6) == 0 )
    {
      strncpy(*(char **)a1, aErrorCannotWri_16, 0x40Fu);
      return 0;
    }
  }
  else if ( (unsigned int)sub_1802018D0(Buffer, v6) == 0 )
  {
    strncpy(*(char **)a1, aErrorCannotWri_15, 0x40Fu);
    return 0;
  }
  return 1;
}

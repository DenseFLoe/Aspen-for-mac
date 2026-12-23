_BOOL8 __fastcall sub_18013D730(__int64 a1)
{
  unsigned int v3; // [rsp+20h] [rbp-A8h] BYREF
  char Buffer[128]; // [rsp+30h] [rbp-98h] BYREF

  v3 = 0;
  Buffer[0] = byte_18053C421;
  memset(&Buffer[1], 0, 0x7Fu);
  if ( (unsigned int)sub_18012EAE0(Buffer, *(LPCCH *)(a1 + 8)) != 0 )
  {
    sscanf(Buffer, "%lu", &v3);
    *(_QWORD *)(a1 + 56) = (unsigned int)sub_18002DB10(v3);
  }
  else
  {
    *(_QWORD *)(a1 + 56) = -1;
  }
  if ( (unsigned int)sub_18012EAE0(Buffer, *(LPCCH *)(a1 + 16)) != 0 )
  {
    sscanf(Buffer, "%lu", &v3);
    *(_QWORD *)(a1 + 72) = (unsigned int)sub_18002DB10(v3);
  }
  else
  {
    *(_QWORD *)(a1 + 72) = -1;
  }
  return *(_QWORD *)(a1 + 72) == -1 && *(_QWORD *)(a1 + 56) == -1;
}

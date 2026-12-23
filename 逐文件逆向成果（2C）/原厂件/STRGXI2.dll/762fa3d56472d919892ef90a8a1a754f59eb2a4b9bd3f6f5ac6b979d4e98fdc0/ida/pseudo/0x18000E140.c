__int64 __fastcall sub_18000E140(__int64 a1, int a2)
{
  int v2; // edi
  int v5; // ebx
  struct _NCB pncb; // [rsp+20h] [rbp-2D8h] BYREF
  _WORD v7[3]; // [rsp+80h] [rbp-278h] BYREF

  v2 = 0;
  if ( a2 < 6 )
    return 0xFFFFFFFFLL;
  v5 = 0;
  while ( 1 )
  {
    memset(&pncb, 0, sizeof(pncb));
    pncb.ncb_command = 50;
    pncb.ncb_lana_num = v5;
    if ( Netbios(&pncb) == 0 )
    {
      memset(&pncb, 0, sizeof(pncb));
      strcpy((char *)pncb.ncb_callname, "*              ");
      pncb.ncb_command = 51;
      pncb.ncb_lana_num = v5;
      pncb.ncb_buffer = (PUCHAR)v7;
      pncb.ncb_length = 600;
      if ( Netbios(&pncb) != 0 || pncb.ncb_retcode != 0 )
        goto LABEL_9;
      v2 = *(_DWORD *)&v7[1];
      if ( *(_DWORD *)&v7[1] >= 0x8000u )
        break;
      v2 = 0;
    }
LABEL_9:
    if ( ++v5 >= 15 )
      return (unsigned int)(v2 != 0) - 1;
  }
  *(_DWORD *)a1 = *(_DWORD *)v7;
  *(_WORD *)(a1 + 4) = v7[2];
  return (unsigned int)(v2 != 0) - 1;
}

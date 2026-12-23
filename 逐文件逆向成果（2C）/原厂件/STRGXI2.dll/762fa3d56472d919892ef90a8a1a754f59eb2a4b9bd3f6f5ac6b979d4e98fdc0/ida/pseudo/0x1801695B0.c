__int64 __fastcall sub_1801695B0(__int64 a1, int a2, int a3)
{
  int v3; // ebx
  int v6; // edi
  int v7; // ebp
  int v8; // esi
  struct _NCB pncb; // [rsp+20h] [rbp-2E8h] BYREF
  _WORD v10[3]; // [rsp+80h] [rbp-288h] BYREF

  v3 = 0;
  if ( a2 < 6 )
    return 0xFFFFFFFFLL;
  v6 = 0;
  v7 = a3 + 1;
  v8 = 0;
  do
  {
    if ( v8 == v7 )
      break;
    v3 = 0;
    memset(&pncb, 0, sizeof(pncb));
    pncb.ncb_command = 50;
    pncb.ncb_lana_num = v6;
    if ( Netbios(&pncb) == 0 )
    {
      memset(&pncb, 0, sizeof(pncb));
      strcpy((char *)pncb.ncb_callname, "*              ");
      pncb.ncb_command = 51;
      pncb.ncb_lana_num = v6;
      pncb.ncb_buffer = (PUCHAR)v10;
      pncb.ncb_length = 600;
      if ( Netbios(&pncb) == 0 && pncb.ncb_retcode == 0 )
      {
        v3 = *(_DWORD *)&v10[1];
        if ( *(_DWORD *)&v10[1] >= 0x8000u )
        {
          ++v8;
          *(_DWORD *)a1 = *(_DWORD *)v10;
          *(_WORD *)(a1 + 4) = v10[2];
        }
        else
        {
          v3 = 0;
        }
      }
    }
    ++v6;
  }
  while ( v6 < 15 );
  if ( v8 == v7 )
    return (unsigned int)(v3 != 0) - 1;
  else
    return 0xFFFFFFFFLL;
}

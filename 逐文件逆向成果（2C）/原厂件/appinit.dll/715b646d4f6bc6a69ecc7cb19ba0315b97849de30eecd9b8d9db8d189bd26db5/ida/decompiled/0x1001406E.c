int __cdecl sub_1001406E(void *a1, int a2)
{
  unsigned int v2; // esi
  int v4; // ebx
  _BYTE Src[2]; // [esp+4h] [ebp-298h] BYREF
  unsigned int v6; // [esp+6h] [ebp-296h]
  struct _NCB pncb; // [esp+25Ch] [ebp-40h] BYREF

  v2 = 0;
  if ( a2 < 6 )
    return -1;
  v4 = 0;
  while ( 1 )
  {
    memset(&pncb, 0, sizeof(pncb));
    pncb.ncb_command = 50;
    pncb.ncb_lana_num = v4;
    if ( Netbios(&pncb) == 0 )
    {
      memset(&pncb, 0, sizeof(pncb));
      pncb.ncb_command = 51;
      pncb.ncb_lana_num = v4;
      strcpy((char *)pncb.ncb_callname, "*              ");
      pncb.ncb_buffer = Src;
      pncb.ncb_length = 600;
      if ( Netbios(&pncb) != 0 || pncb.ncb_retcode != 0 )
        goto LABEL_9;
      v2 = v6;
      if ( v6 >= 0x8000 )
        break;
      v2 = 0;
    }
LABEL_9:
    if ( ++v4 >= 15 )
      return (v2 != 0) - 1;
  }
  memmove(a1, Src, 6u);
  return (v2 != 0) - 1;
}

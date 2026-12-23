__int64 __fastcall sub_1801FE460(char *Buffer, unsigned int a2)
{
  _BYTE v5[4]; // [rsp+20h] [rbp-668h] BYREF
  _BYTE v6[1500]; // [rsp+24h] [rbp-664h] BYREF
  _BYTE v7[112]; // [rsp+600h] [rbp-88h] BYREF

  if ( Buffer == nullptr )
    return 1;
  sub_18019F640((__int64)v5);
  switch ( a2 )
  {
    case 1u:
      sscanf(Buffer, "%lx", v5);
      break;
    case 2u:
      sub_1802189B0(Buffer, v6);
      break;
    case 0x100u:
      sscanf(Buffer, "%lx", &v6[268]);
      break;
    default:
      break;
  }
  if ( (unsigned int)sub_1801A2C20((__int64)v5, a2, 0, v7) != 0 )
    return 1;
  sub_18019E450(Buffer, v7, 200);
  return 0;
}

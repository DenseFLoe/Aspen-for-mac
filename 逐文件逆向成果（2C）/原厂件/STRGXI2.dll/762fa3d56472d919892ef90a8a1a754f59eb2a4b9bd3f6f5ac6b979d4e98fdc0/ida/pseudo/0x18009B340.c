__int64 __fastcall sub_18009B340(char *Buffer, int a2)
{
  _BYTE v5[4]; // [rsp+20h] [rbp-668h] BYREF
  _BYTE v6[1500]; // [rsp+24h] [rbp-664h] BYREF
  _BYTE v7[112]; // [rsp+600h] [rbp-88h] BYREF

  if ( Buffer == nullptr )
    return 1;
  sub_18000BA70((__int64)v5);
  switch ( a2 )
  {
    case 1:
      sscanf(Buffer, "%lx", v5);
      break;
    case 2:
      sub_1800AF500(Buffer, v6);
      break;
    case 256:
      sscanf(Buffer, "%lx", &v6[268]);
      break;
    default:
      break;
  }
  if ( (unsigned int)sub_18000EFC0((__int64)v5, a2, 0, v7) != 0 )
    return 1;
  sub_18002F740(Buffer, v7, 200);
  return 0;
}

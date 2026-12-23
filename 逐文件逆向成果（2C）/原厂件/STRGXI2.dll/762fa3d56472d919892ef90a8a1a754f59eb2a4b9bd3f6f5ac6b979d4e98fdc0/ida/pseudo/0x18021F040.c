__int64 __fastcall sub_18021F040(char *Buffer, unsigned int a2)
{
  char *v5; // rax
  __int64 v6; // rbx
  char v7; // cl
  _BYTE v8[4]; // [rsp+20h] [rbp-668h] BYREF
  char v9[1500]; // [rsp+24h] [rbp-664h] BYREF
  _BYTE v10[112]; // [rsp+600h] [rbp-88h] BYREF

  if ( Buffer == nullptr )
    return 1;
  sub_18019F640((__int64)v8);
  switch ( a2 )
  {
    case 1u:
      sscanf(Buffer, "%lx", v8);
      break;
    case 2u:
      sub_1802189B0(Buffer, v9);
      break;
    case 0x100u:
      sscanf(Buffer, "%lx", &v9[268]);
      break;
    default:
      break;
  }
  sub_1801A2C20((__int64)v8, a2, 0, v10);
  v5 = v10;
  v6 = Buffer - v10;
  do
  {
    v7 = *v5++;
    v5[v6 - 1] = v7;
  }
  while ( v7 != 0 );
  return 0;
}

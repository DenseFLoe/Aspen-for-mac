__int64 __fastcall sub_1800B00E0(void *Block, unsigned int a2, unsigned int *a3)
{
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // eax
  const char *v9; // r9
  int v10; // r8d
  unsigned int v11; // ebx
  int v12; // [rsp+20h] [rbp-18h]

  sub_180025630(2u, off_1804A3728[0], 1347, aEntered_37);
  if ( Block == nullptr )
    return 5003;
  if ( a2 <= 0xA )
  {
    v7 = 1094;
    if ( _bittest(&v7, (unsigned __int8)a2) )
    {
      if ( a3 == nullptr )
        return 5003;
    }
  }
  switch ( a2 )
  {
    case 1u:
      v8 = sub_1800B0680(Block, 1);
      v9 = aReturningD;
      v10 = 1366;
      goto LABEL_8;
    case 2u:
      v8 = sub_1800B0680(Block, 2);
      v9 = aReturningD_0;
      v10 = 1372;
      goto LABEL_8;
    case 3u:
      v8 = sub_1800B0680(Block, 3);
      v9 = aReturningD_1;
      v10 = 1378;
      goto LABEL_8;
    case 4u:
      v8 = sub_1800B0C50(Block, 4);
      v9 = aReturningD_2;
      v10 = 1384;
      goto LABEL_8;
    case 5u:
      v8 = sub_1800B0C50(Block, 5);
      v9 = aReturningD_3;
      v10 = 1390;
      goto LABEL_8;
    case 6u:
      v8 = sub_1800B0FC0(Block, *a3);
      v9 = aReturningD_6;
      v10 = 1408;
      goto LABEL_8;
    case 7u:
      v8 = sub_1800B1160(Block);
      v9 = aReturningD_4;
      v10 = 1396;
      goto LABEL_8;
    case 8u:
      v8 = sub_1800B1160(Block);
      v9 = aReturningD_5;
      v10 = 1402;
      goto LABEL_8;
    case 9u:
      v8 = sub_1800B1B40(Block);
      v9 = aReturningD_7;
      v10 = 1414;
      goto LABEL_8;
    case 0xAu:
      v8 = sub_1800B18B0(Block, a3);
      v9 = aReturningD_8;
      v10 = 1420;
      goto LABEL_8;
    case 0xBu:
      v8 = sub_1800B1220(Block);
      v9 = aReturningD_9;
      v10 = 1426;
LABEL_8:
      v11 = v8;
      v12 = v8;
      sub_180025630(2u, off_1804A3728[0], v10, v9, v12);
      result = v11;
      break;
    default:
      result = 5009;
      break;
  }
  return result;
}

int __cdecl sub_1007F3C1(_DWORD *Block, int a2, int *a3)
{
  int v4; // esi

  sub_100149D8(2, off_10408B5C[0], 1347, "Entered!!");
  if ( Block == nullptr || (a2 == 1 || a2 == 2 || a2 == 6 || a2 == 10) && a3 == nullptr )
    return 5003;
  switch ( a2 )
  {
    case 1:
      v4 = sub_1007EC30(Block, 1, *a3);
      sub_100149D8(2, off_10408B5C[0], 1366, "returning %d", v4);
      break;
    case 2:
      v4 = sub_1007EC30(Block, 2, *a3);
      sub_100149D8(2, off_10408B5C[0], 1372, "returning %d", v4);
      break;
    case 3:
      v4 = sub_1007EC30(Block, 3, 0);
      sub_100149D8(2, off_10408B5C[0], 1378, "returning %d", v4);
      break;
    case 4:
      v4 = sub_1007F589(Block, 4);
      sub_100149D8(2, off_10408B5C[0], 1384, "returning %d", v4);
      break;
    case 5:
      v4 = sub_1007F589(Block, 5);
      sub_100149D8(2, off_10408B5C[0], 1390, "returning %d", v4);
      break;
    case 6:
      v4 = sub_1007FB14(Block, *a3);
      sub_100149D8(2, off_10408B5C[0], 1408, "returning %d", v4);
      break;
    case 7:
      v4 = sub_1007FDCD(Block, 7);
      sub_100149D8(2, off_10408B5C[0], 1396, "returning %d", v4);
      break;
    case 8:
      v4 = sub_1007FDCD(Block, 8);
      sub_100149D8(2, off_10408B5C[0], 1402, "returning %d", v4);
      break;
    case 9:
      v4 = sub_1007F861(Block);
      sub_100149D8(2, off_10408B5C[0], 1414, "returning %d", v4);
      break;
    case 10:
      v4 = sub_1007FE4D(Block, a3);
      sub_100149D8(2, off_10408B5C[0], 1420, "returning %d", v4);
      break;
    case 11:
      v4 = sub_1007FC3F(Block);
      sub_100149D8(2, off_10408B5C[0], 1426, "returning %d", v4);
      break;
    default:
      v4 = 5009;
      break;
  }
  return v4;
}

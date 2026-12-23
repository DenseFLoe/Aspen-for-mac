int __cdecl sub_101E2CB0(_DWORD *a1, _DWORD *a2)
{
  int result; // eax
  int *v3; // eax
  unsigned __int8 *v4; // esi
  int v5; // eax
  int i; // edi

  switch ( *a2 )
  {
    case 0:
      sub_10148E40((int)a1, (int)"othername:<unsupported>");
      result = 1;
      break;
    case 1:
      sub_10148E40((int)a1, (int)"email:%s", *(const char **)(a2[1] + 8));
      result = 1;
      break;
    case 2:
      sub_10148E40((int)a1, (int)"DNS:%s", *(const char **)(a2[1] + 8));
      result = 1;
      break;
    case 3:
      sub_10148E40((int)a1, (int)"X400Name:<unsupported>");
      result = 1;
      break;
    case 4:
      sub_10148E40((int)a1, (int)"DirName:");
      sub_101AA380((int)a1, a2[1], 0, 8520479);
      result = 1;
      break;
    case 5:
      sub_10148E40((int)a1, (int)"EdiPartyName:<unsupported>");
      result = 1;
      break;
    case 6:
      sub_10148E40((int)a1, (int)"URI:%s", *(const char **)(a2[1] + 8));
      result = 1;
      break;
    case 7:
      v3 = (int *)a2[1];
      v4 = (unsigned __int8 *)v3[2];
      v5 = *v3;
      if ( v5 == 4 )
      {
        sub_10148E40((int)a1, (int)"IP Address:%d.%d.%d.%d", *v4, v4[1], v4[2], v4[3]);
        result = 1;
      }
      else if ( v5 == 16 )
      {
        sub_10148E40((int)a1, (int)"IP Address");
        for ( i = 8; i != 0; --i )
        {
          sub_10148E40((int)a1, (int)":%X", v4[1] | (*v4 << 8));
          v4 += 2;
        }
        sub_101488F0(a1, (int)"\n");
        result = 1;
      }
      else
      {
        sub_10148E40((int)a1, (int)"IP Address:<invalid>");
        result = 1;
      }
      break;
    case 8:
      sub_10148E40((int)a1, (int)"Registered ID:");
      sub_1015B310((int)a1, a2[1]);
    default:
      result = 1;
      break;
  }
  return result;
}

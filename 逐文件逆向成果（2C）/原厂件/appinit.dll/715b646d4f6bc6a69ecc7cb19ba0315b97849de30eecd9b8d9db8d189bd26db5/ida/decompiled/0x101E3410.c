int __cdecl sub_101E3410(int a1, int a2, int a3)
{
  int v3; // eax
  int *v5; // eax
  unsigned __int8 *v6; // ebp
  int v7; // eax
  int i; // ebx
  unsigned int v9; // edx
  char *v10; // edi
  char v11; // al
  char *v12; // edi
  char v13; // al
  char v14[7]; // [esp+4h] [ebp-108h] BYREF
  char v15; // [esp+Bh] [ebp-101h] BYREF
  char Block[256]; // [esp+Ch] [ebp-100h] BYREF

  switch ( *(_DWORD *)a2 )
  {
    case 0:
      v3 = sub_101DE660("othername", "<unsupported>", (int **)&a3);
      goto LABEL_3;
    case 1:
      v3 = sub_101DE830("email", *(const char **)(*(_DWORD *)(a2 + 4) + 8), (int **)&a3);
      goto LABEL_3;
    case 2:
      v3 = sub_101DE830("DNS", *(const char **)(*(_DWORD *)(a2 + 4) + 8), (int **)&a3);
      goto LABEL_3;
    case 3:
      v3 = sub_101DE660("X400Name", "<unsupported>", (int **)&a3);
      goto LABEL_3;
    case 4:
      if ( sub_101B0310(*(int **)(a2 + 4), Block, 0x100u) == nullptr )
        return 0;
      v3 = sub_101DE660("DirName", Block, (int **)&a3);
LABEL_3:
      if ( v3 != 0 )
        return a3;
      else
        return 0;
    case 5:
      v3 = sub_101DE660("EdiPartyName", "<unsupported>", (int **)&a3);
      goto LABEL_3;
    case 6:
      v3 = sub_101DE830("URI", *(const char **)(*(_DWORD *)(a2 + 4) + 8), (int **)&a3);
      goto LABEL_3;
    case 7:
      v5 = *(int **)(a2 + 4);
      v6 = (unsigned __int8 *)v5[2];
      v7 = *v5;
      if ( v7 == 4 )
      {
        sub_10148E60((int)Block, 256, "%d.%d.%d.%d", *v6, v6[1], v6[2], v6[3]);
        v3 = sub_101DE660("IP Address", Block, (int **)&a3);
      }
      else if ( v7 == 16 )
      {
        Block[0] = 0;
        for ( i = 0; i < 8; ++i )
        {
          sub_10148E60((int)v14, 5, "%X", v6[1] | (*v6 << 8));
          v6 += 2;
          v9 = strlen(v14) + 1;
          v10 = &v15;
          do
            v11 = *++v10;
          while ( v11 != 0 );
          qmemcpy(v10, v14, v9);
          if ( i != 7 )
          {
            v12 = &v15;
            do
              v13 = *++v12;
            while ( v13 != 0 );
            strcpy(v12, ":");
          }
        }
        v3 = sub_101DE660("IP Address", Block, (int **)&a3);
      }
      else
      {
        v3 = sub_101DE660("IP Address", "<invalid>", (int **)&a3);
      }
      goto LABEL_3;
    case 8:
      sub_1015B420(Block, 256, *(_DWORD *)(a2 + 4));
      v3 = sub_101DE660("Registered ID", Block, (int **)&a3);
      goto LABEL_3;
    default:
      return a3;
  }
}

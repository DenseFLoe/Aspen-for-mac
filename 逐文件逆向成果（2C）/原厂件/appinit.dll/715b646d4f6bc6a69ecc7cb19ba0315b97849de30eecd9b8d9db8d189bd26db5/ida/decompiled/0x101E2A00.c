int *__cdecl sub_101E2A00(int a1, int a2, int *a3)
{
  int *v3; // edi
  int v4; // ebx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int *v9; // eax
  unsigned __int8 *v10; // ebp
  int v11; // eax
  int i; // ebx
  unsigned int v13; // edx
  char *v14; // edi
  char v15; // al
  char *v16; // edi
  char v17; // al
  int *v19; // [esp+Ch] [ebp-110h] BYREF
  int v20; // [esp+10h] [ebp-10Ch]
  char v21[7]; // [esp+14h] [ebp-108h] BYREF
  char v22; // [esp+1Bh] [ebp-101h] BYREF
  char Block[256]; // [esp+1Ch] [ebp-100h] BYREF

  v3 = (int *)a2;
  v4 = 0;
  v20 = 0;
  if ( sub_10147B80(a2) > 0 )
  {
    while ( 2 )
    {
      v6 = sub_10147D40(v3, v4);
      v7 = *(_DWORD *)v6;
      v19 = a3;
      switch ( v7 )
      {
        case 0:
          v8 = sub_101DE660("othername", "<unsupported>", &v19);
          goto LABEL_4;
        case 1:
          v8 = sub_101DE830("email", *(const char **)(*(_DWORD *)(v6 + 4) + 8), &v19);
          goto LABEL_4;
        case 2:
          v8 = sub_101DE830("DNS", *(const char **)(*(_DWORD *)(v6 + 4) + 8), &v19);
          goto LABEL_4;
        case 3:
          v8 = sub_101DE660("X400Name", "<unsupported>", &v19);
          goto LABEL_4;
        case 4:
          if ( sub_101B0310(*(int **)(v6 + 4), Block, 0x100u) == nullptr )
            goto LABEL_5;
          v8 = sub_101DE660("DirName", Block, &v19);
LABEL_4:
          if ( v8 != 0 )
            a3 = v19;
          else
LABEL_5:
            a3 = nullptr;
LABEL_28:
          v20 = ++v4;
          if ( v4 >= sub_10147B80((int)v3) )
            break;
          continue;
        case 5:
          v8 = sub_101DE660("EdiPartyName", "<unsupported>", &v19);
          goto LABEL_4;
        case 6:
          v8 = sub_101DE830("URI", *(const char **)(*(_DWORD *)(v6 + 4) + 8), &v19);
          goto LABEL_4;
        case 7:
          v9 = *(int **)(v6 + 4);
          v10 = (unsigned __int8 *)v9[2];
          v11 = *v9;
          if ( v11 == 4 )
          {
            sub_10148E60((int)Block, 256, "%d.%d.%d.%d", *v10, v10[1], v10[2], v10[3]);
            v8 = sub_101DE660("IP Address", Block, &v19);
          }
          else if ( v11 == 16 )
          {
            Block[0] = 0;
            for ( i = 0; i < 8; ++i )
            {
              sub_10148E60((int)v21, 5, "%X", v10[1] | (*v10 << 8));
              v10 += 2;
              v13 = strlen(v21) + 1;
              v14 = &v22;
              do
                v15 = *++v14;
              while ( v15 != 0 );
              qmemcpy(v14, v21, v13);
              if ( i != 7 )
              {
                v16 = &v22;
                do
                  v17 = *++v16;
                while ( v17 != 0 );
                strcpy(v16, ":");
              }
            }
            v4 = v20;
            v3 = (int *)a2;
            v8 = sub_101DE660("IP Address", Block, &v19);
          }
          else
          {
            v8 = sub_101DE660("IP Address", "<invalid>", &v19);
          }
          goto LABEL_4;
        case 8:
          sub_1015B420(Block, 256, *(_DWORD *)(v6 + 4));
          v8 = sub_101DE660("Registered ID", Block, &v19);
          goto LABEL_4;
        default:
          goto LABEL_28;
      }
      break;
    }
  }
  if ( a3 != nullptr )
    return a3;
  else
    return sub_10147B00();
}

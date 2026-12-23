__int64 __fastcall sub_18003A870(_BYTE *a1, int *a2, int a3)
{
  unsigned int v3; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // r15d
  char *v12; // rdi
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  char String[1024]; // [rsp+30h] [rbp-448h] BYREF

  v3 = 0;
  if ( a2 == nullptr || a1 == nullptr || *a1 == 0 )
    return 11;
  memset(String, 0, sizeof(String));
  sub_18002F740(String, a1, 1024);
  sub_1800285B0(String);
  if ( *a2 == 729 || *a2 == 979 )
  {
    sub_18003A4F0(a2);
  }
  else
  {
    if ( *a2 != 1296 && *a2 != 1352 )
      return 11;
    sub_180039FC0((__int64)a2);
  }
  v9 = -1;
  do
    ++v9;
  while ( String[v9] != 0 );
  if ( (_DWORD)v9 == 0 )
    return 11;
  if ( String[(int)v9 - 1] == 10 )
  {
    v10 = v9 - 1;
    if ( (unsigned __int64)((int)v9 - 1) >= 0x400 )
      _report_rangecheckfailure(v10, v8);
    String[v10] = 0;
  }
  v11 = 0;
  v12 = j_strtok(String, asc_180492998);
  if ( v12 != nullptr )
  {
    while ( 1 )
    {
      switch ( v11 )
      {
        case 0:
          v13 = -1;
          do
            ++v13;
          while ( v12[v13] != 0 );
          if ( v13 >= 0x40 )
            goto LABEL_109;
          sub_18002F740(a2 + 1, v12, 64);
          sub_1800281C0((_BYTE *)a2 + 4);
          goto LABEL_107;
        case 1:
          v14 = -1;
          do
            ++v14;
          while ( v12[v14] != 0 );
          if ( v14 >= 0x40 )
            goto LABEL_109;
          sub_18002F740(a2 + 17, v12, 64);
          sub_1800281C0((_BYTE *)a2 + 68);
          goto LABEL_107;
        case 2:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[33] = atoi(v12);
          goto LABEL_107;
        case 3:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[34] = atoi(v12);
          goto LABEL_107;
        case 4:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[35] = atoi_0(v12);
          goto LABEL_107;
        case 5:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[36] = atoi_0(v12);
          goto LABEL_107;
        case 6:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[37] = atoi(v12);
          goto LABEL_107;
        case 7:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[38] = atoi(v12);
          goto LABEL_107;
        case 8:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[39] = atoi(v12);
          goto LABEL_107;
        case 9:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[40] = atoi(v12);
          goto LABEL_107;
        case 10:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[41] = atoi(v12);
          goto LABEL_107;
        case 11:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[42] = atoi(v12);
          goto LABEL_107;
        case 12:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[43] = atoi(v12);
          goto LABEL_107;
        case 13:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[44] = atoi(v12);
          goto LABEL_107;
        case 14:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[45] = atoi(v12);
          goto LABEL_107;
        case 15:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[46] = atoi(v12);
          goto LABEL_107;
        case 16:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[47] = atoi(v12);
          goto LABEL_107;
        case 17:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          a2[48] = atoi(v12);
          goto LABEL_107;
        case 18:
          v15 = -1;
          do
            ++v15;
          while ( v12[v15] != 0 );
          if ( v15 >= 0x96 )
            goto LABEL_109;
          sub_18002F740(a2 + 49, v12, 150);
          goto LABEL_107;
        case 19:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 346) = atoi(v12);
          goto LABEL_107;
        case 20:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 350) = atoi(v12);
          goto LABEL_107;
        case 21:
          v16 = -1;
          do
            ++v16;
          while ( v12[v16] != 0 );
          if ( v16 >= 0x7D1 )
            goto LABEL_109;
          sub_18002F740((char *)a2 + 354, v12, 2001);
          sub_1800281C0((_BYTE *)a2 + 354);
          goto LABEL_107;
        case 22:
          v17 = -1;
          do
            ++v17;
          while ( v12[v17] != 0 );
          if ( v17 >= 0xC8 )
            goto LABEL_109;
          sub_1800285B0(v12);
          sub_1800284B0(v12, 35, 32);
          sub_18002F740((char *)a2 + 2355, v12, 200);
          sub_1800281C0((_BYTE *)a2 + 2355);
          goto LABEL_107;
        case 23:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 2555) = atoi(v12);
          goto LABEL_107;
        case 24:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 2559) = atoi(v12);
          goto LABEL_107;
        case 25:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 2563) = atoi(v12);
          goto LABEL_107;
        case 26:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 2567) = atoi(v12);
          goto LABEL_107;
        case 27:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 2571) = atoi(v12);
          goto LABEL_107;
        case 28:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 2575) = atoi(v12);
          goto LABEL_107;
        case 29:
          *(int *)((char *)a2 + 2607) = atoi_0(v12);
          goto LABEL_107;
        case 30:
          *(int *)((char *)a2 + 2611) = atoi(v12);
          goto LABEL_107;
        case 31:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 2615) = atoi(v12);
          goto LABEL_107;
        case 32:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 2587) = atoi(v12);
          goto LABEL_107;
        case 33:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 2579) = atoi(v12);
          goto LABEL_107;
        case 34:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 2583) = atoi(v12);
          goto LABEL_107;
        case 35:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 2595) = atoi(v12);
          goto LABEL_107;
        case 36:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 2599) = atoi(v12);
          goto LABEL_107;
        case 37:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 2619) = atoi(v12);
          goto LABEL_107;
        case 38:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
            goto LABEL_109;
          *(int *)((char *)a2 + 2603) = atoi_0(v12);
          goto LABEL_107;
        case 39:
          if ( (unsigned int)sub_18003A830(v12) != 0 )
          {
LABEL_109:
            v3 = 11;
            goto LABEL_110;
          }
          *(int *)((char *)a2 + 2591) = atoi(v12);
LABEL_107:
          ++v11;
          v12 = j_strtok(nullptr, asc_18049299C);
          if ( v12 == nullptr )
            goto LABEL_110;
          break;
        default:
          goto LABEL_107;
      }
    }
  }
LABEL_110:
  if ( a3 == 4 && v11 < 40 )
    return 11;
  return v3;
}

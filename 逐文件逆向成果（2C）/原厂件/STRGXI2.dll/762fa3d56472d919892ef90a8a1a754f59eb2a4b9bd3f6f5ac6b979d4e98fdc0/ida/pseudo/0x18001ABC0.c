__int64 __fastcall sub_18001ABC0(int a1, char *a2)
{
  unsigned int v5; // ebx
  char *v6; // rax
  char *v7; // rsi
  char *v8; // rax
  char *v9; // rsi
  unsigned __int64 v10; // rax
  char *v11; // rax
  char *v12; // rsi
  unsigned __int64 v13; // rax
  char Destination[1024]; // [rsp+30h] [rbp-418h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() != 1 )
  {
    memset(Destination, 0, sizeof(Destination));
    if ( a2 == nullptr || *a2 == 0 || (unsigned int)sub_1800250B0(Destination, a2, 0x400u) != 0 )
    {
      v5 = 11;
      goto LABEL_33;
    }
    sub_180025630(2, off_180477A30, 263, "( %s )", a2);
    switch ( a1 )
    {
      case 0:
        v5 = 0;
        if ( Block != nullptr )
        {
          free(Block);
          Block = nullptr;
        }
        v6 = (char *)sub_180025470(0x410u);
        v7 = v6;
        Block = v6;
        if ( v6 != nullptr )
        {
          memset(v6, 0, 0x410u);
          strncpy(v7, a2, 0x40Fu);
          *((_BYTE *)Block + 1039) = 0;
          goto LABEL_33;
        }
        break;
      case 1:
        v5 = 0;
        if ( qword_1804EFB28 != nullptr )
        {
          free(qword_1804EFB28);
          qword_1804EFB28 = nullptr;
        }
        v8 = (char *)sub_180025470(0x410u);
        v9 = v8;
        qword_1804EFB28 = v8;
        if ( v8 != nullptr )
        {
          memset(v8, 0, 0x410u);
          v10 = -1;
          do
            ++v10;
          while ( a2[v10] != 0 );
          if ( v10 <= 0x40F )
          {
            strncpy(v9, a2, 0x40Fu);
            *((_BYTE *)qword_1804EFB28 + 1039) = 0;
            goto LABEL_33;
          }
          return 3355447311LL;
        }
        break;
      case 3:
        v5 = 0;
        if ( qword_1804EFB38 != nullptr )
        {
          free(qword_1804EFB38);
          qword_1804EFB38 = nullptr;
        }
        v11 = (char *)sub_180025470(0x410u);
        v12 = v11;
        qword_1804EFB38 = v11;
        if ( v11 != nullptr )
        {
          memset(v11, 0, 0x410u);
          v13 = -1;
          do
            ++v13;
          while ( a2[v13] != 0 );
          if ( v13 <= 0x40F )
          {
            strncpy(v12, a2, 0x40Fu);
            *((_BYTE *)qword_1804EFB38 + 1039) = 0;
            goto LABEL_33;
          }
          return 3355447311LL;
        }
        break;
      default:
        v5 = sub_180026340(90, 0);
        goto LABEL_33;
    }
    v5 = sub_180026340(3355447303LL, 0);
    goto LABEL_33;
  }
  v5 = 132;
LABEL_33:
  if ( dword_1804F2CF0 != 0 )
    v5 = 0xC8001007;
  sub_180025580(1);
  return v5;
}

void __thiscall sub_1022B470(void *this)
{
  _DWORD v1[6]; // [esp+0h] [ebp-120h] BYREF
  _DWORD v2[24]; // [esp+18h] [ebp-108h] BYREF
  WCHAR *v3; // [esp+78h] [ebp-A8h]
  WCHAR *v4; // [esp+7Ch] [ebp-A4h]
  size_t *v5; // [esp+80h] [ebp-A0h]
  char *v6; // [esp+84h] [ebp-9Ch]
  unsigned int v7; // [esp+88h] [ebp-98h]
  int v8; // [esp+8Ch] [ebp-94h]
  int v9; // [esp+90h] [ebp-90h]
  char v10; // [esp+97h] [ebp-89h] BYREF
  int i; // [esp+98h] [ebp-88h]
  int j; // [esp+9Ch] [ebp-84h]
  int v13; // [esp+A0h] [ebp-80h]
  void *v14; // [esp+A4h] [ebp-7Ch]
  int v15; // [esp+A8h] [ebp-78h]
  size_t v16[6]; // [esp+ACh] [ebp-74h] BYREF
  size_t v17[6]; // [esp+C4h] [ebp-5Ch] BYREF
  _DWORD v18[6]; // [esp+DCh] [ebp-44h] BYREF
  size_t v19[8]; // [esp+F4h] [ebp-2Ch] BYREF
  int v20; // [esp+11Ch] [ebp-4h]

  v19[7] = (size_t)v2;
  v14 = this;
  v13 = 0;
  v2[5] = v1;
  sub_101F83B0(v1, "SLMLOG:Entering PerformEgress()");
  sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
  if ( byte_104118B9 != 0 )
  {
    v20 = 0;
    v8 = *((_DWORD *)v14 + 4);
    if ( v8 != 0 && *((_BYTE *)v14 + 168) != 1 )
    {
      v7 = *((_DWORD *)v14 + 4);
      if ( v7 > 0xFF )
      {
        v9 = (int)v14;
        v2[6] = v14;
        v6 = &v10;
        sub_10213270(v18, (int)v14, 0, 0xFFu, (int)&v10);
        v13 |= 1u;
        v5 = v18;
        sub_10204270((int)v14, (int)v18);
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v18);
      }
      v2[4] = v1;
      sub_10203FF0((char *)v1, "SLMLOG:PerformEgress myEgressMsg:", (void **)v14);
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      v4 = sub_102138F0((int)v14);
      v3 = v4;
      v2[20] = v1;
      sub_10203FF0((char *)v1, "SLMLOG:Before calling RciSDK_appDetectedTamper myEgressMsg:", (void **)v14);
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      sub_1025F3E0(v3);
      v2[19] = v1;
      sub_10203FF0((char *)v1, "SLMLOG:after calling RciSDK_appDetectedTamper myEgressMsg:", (void **)v14);
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      v15 = sub_1025F3F0();
      v2[18] = v1;
      sub_101F83B0(v1, "SLMLOG:after calling RciSDK_getEgressStatus()");
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      for ( i = 0; v15 == 202 && i < 120; ++i )
      {
        v2[17] = v1;
        sub_101F83B0(v1, "SLMLOG:egressStatus: RCI_EGRESS_IN_PROGRESS");
        sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
        Sleep(0x3E8u);
        v15 = sub_1025F3F0();
      }
      if ( v15 == 200 || v15 == 201 )
      {
        v2[16] = v1;
        sub_101F83B0(v1, "SLMLOG:Before RciSDK_performEgress");
        sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
        v15 = sub_1025F430();
        sub_10211F10(v16, v15);
        v13 |= 0x10u;
        v2[23] = v16;
        LOBYTE(v20) = 1;
        v2[15] = v1;
        sub_101F6940(v1, "SLMLOG:RciSDK_performEgress returned=", v16);
        sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
        LOBYTE(v20) = 0;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v16);
        v2[14] = v1;
        sub_101F83B0(v1, "SLMLOG:After RciSDK_performEgress");
        sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
        if ( v15 == 100 )
        {
          for ( j = 1; j <= 120; ++j )
          {
            v2[12] = v1;
            sub_101F83B0(v1, "SLMLOG:Check the current egress status:RciSDK_getEgressStatus");
            sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
            v15 = sub_1025F3F0();
            sub_10211F10(v17, v15);
            v13 |= 0x40u;
            v2[22] = v17;
            LOBYTE(v20) = 2;
            v2[11] = v1;
            sub_101F6940(v1, "SLMLOG:Check the current egress status:egressStatus=", v17);
            sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
            LOBYTE(v20) = 0;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v17);
            v2[10] = v1;
            sub_101F83B0(v1, "SLMLOG:after Check the current egress status");
            sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
            if ( v15 == 200 )
            {
              v2[9] = v1;
              sub_101F83B0(v1, "SLMLOG:Egress was successful.");
              sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
              break;
            }
            sub_10211F10(v19, j);
            v13 |= 0x100u;
            v2[21] = v19;
            LOBYTE(v20) = 3;
            v2[8] = v1;
            sub_101F6940(v1, "SLMLOG: Check the current egress status:RCI_EGRESS_SUCCESS is False tries=", v19);
            sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
            LOBYTE(v20) = 0;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v19);
            Sleep(0x3E8u);
          }
        }
        else
        {
          v2[13] = v1;
          sub_101F83B0(v1, "SLMLOG:Egress not started.");
          sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
        }
      }
      v20 = -1;
      v2[7] = v1;
      sub_101F83B0(v1, "SLMLOG:Exiting PerformEgress()");
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
    }
  }
}

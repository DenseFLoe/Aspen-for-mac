void __thiscall sub_1022ACB0(void **this)
{
  _DWORD v1[13]; // [esp+0h] [ebp-1C0h] BYREF
  size_t v2[13]; // [esp+34h] [ebp-18Ch] BYREF
  const CHAR *v3; // [esp+68h] [ebp-158h]
  size_t Size; // [esp+6Ch] [ebp-154h]
  size_t v5; // [esp+70h] [ebp-150h]
  int v6; // [esp+74h] [ebp-14Ch]
  void **v7; // [esp+78h] [ebp-148h]
  LPCCH v8; // [esp+7Ch] [ebp-144h]
  LPCCH v9; // [esp+80h] [ebp-140h]
  const CHAR *v10; // [esp+84h] [ebp-13Ch]
  _DWORD *v11; // [esp+88h] [ebp-138h]
  _DWORD *v12; // [esp+8Ch] [ebp-134h]
  LPCCH v13; // [esp+90h] [ebp-130h]
  LPCCH v14; // [esp+94h] [ebp-12Ch]
  const CHAR *v15; // [esp+98h] [ebp-128h]
  _DWORD *v16; // [esp+9Ch] [ebp-124h]
  _DWORD *v17; // [esp+A0h] [ebp-120h]
  int v18[5]; // [esp+A4h] [ebp-11Ch] BYREF
  const CHAR *v19; // [esp+B8h] [ebp-108h]
  size_t *v20; // [esp+BCh] [ebp-104h]
  int v21[3]; // [esp+C0h] [ebp-100h] BYREF
  LPCCH v22; // [esp+CCh] [ebp-F4h]
  BOOL v23; // [esp+D0h] [ebp-F0h]
  int v24; // [esp+D4h] [ebp-ECh]
  int v25; // [esp+D8h] [ebp-E8h]
  LPCCH v26; // [esp+DCh] [ebp-E4h]
  BOOL v27; // [esp+E0h] [ebp-E0h]
  LPCCH v28; // [esp+E4h] [ebp-DCh]
  BOOL v29; // [esp+E8h] [ebp-D8h]
  LPCCH v30; // [esp+ECh] [ebp-D4h]
  BOOL v31; // [esp+F0h] [ebp-D0h]
  int v32; // [esp+F4h] [ebp-CCh]
  const CHAR **v33; // [esp+F8h] [ebp-C8h]
  const CHAR **v34; // [esp+FCh] [ebp-C4h]
  const CHAR **v35; // [esp+100h] [ebp-C0h]
  int v36; // [esp+104h] [ebp-BCh]
  void *v37; // [esp+108h] [ebp-B8h]
  const CHAR **v38; // [esp+10Ch] [ebp-B4h]
  int v39; // [esp+110h] [ebp-B0h]
  int v40; // [esp+114h] [ebp-ACh]
  bool v41; // [esp+119h] [ebp-A7h]
  char v42; // [esp+11Ah] [ebp-A6h]
  bool v43; // [esp+11Bh] [ebp-A5h]
  _BYTE v44[3]; // [esp+11Ch] [ebp-A4h] BYREF
  char v45; // [esp+11Fh] [ebp-A1h] BYREF
  _DWORD v46[6]; // [esp+120h] [ebp-A0h] BYREF
  _DWORD v47[6]; // [esp+138h] [ebp-88h] BYREF
  size_t v48[6]; // [esp+150h] [ebp-70h] BYREF
  void *v49[6]; // [esp+168h] [ebp-58h] BYREF
  void *v50[6]; // [esp+180h] [ebp-40h] BYREF
  void *Src[4]; // [esp+198h] [ebp-28h] BYREF
  int v52; // [esp+1A8h] [ebp-18h]
  unsigned int v53; // [esp+1ACh] [ebp-14h]
  int v54; // [esp+1BCh] [ebp-4h]

  v37 = this;
  v32 = 0;
  v1[11] = v1;
  sub_10203FF0((char *)v1, "SLMLog:Enterring PerformCSE_Egress: ", this + 30);
  sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
  if ( byte_104118BA != 0 )
  {
    if ( sub_10231350() != 0 )
    {
      v7 = Src;
      sub_10213010(Src);
      sub_10218B60(Src);
      v54 = 0;
      if ( sub_1021CC00(Src, 1) != 0 )
      {
        v6 = v52;
        if ( v52 != 0 )
        {
          v5 = strlen("_CSE.log");
          Size = v5;
          sub_10200730((size_t *)Src, (void *)"_CSE.log", v5);
          v38 = (const CHAR **)Src;
          v22 = (LPCCH)Src;
          v23 = v53 >= 0x10;
          v44[2] = v53 >= 0x10;
          if ( v53 >= 0x10 )
          {
            v3 = *v38;
            v22 = v3;
          }
          v2[12] = (size_t)v22;
          v2[11] = (size_t)v22;
          v39 = sub_10231540(v22);
          if ( v39 == 20 || v39 == 0 )
          {
            v1[12] = v1;
            sub_10203FF0((char *)v1, "SLMLog:PerformCSE_Egress: Cse Logging enabled:", Src);
            sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
          }
          if ( v39 != 0 )
          {
            sub_10211F10(v48, v39);
            v32 |= 4u;
            v20 = v48;
            LOBYTE(v54) = 1;
            v2[5] = (size_t)v1;
            sub_101F6940(v1, "\r\n\r\nLogging initalisation failed with error %d ", v48);
            sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
            LOBYTE(v54) = 0;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v48);
          }
        }
      }
      sub_10233720(0x10000, 0);
      v1[10] = v1;
      sub_10203FF0((char *)v1, "SLMLOG:Set custom message Custom1=", (void **)v37);
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      v36 = -2;
      v40 = 11;
      v33 = (const CHAR **)v37;
      v30 = (LPCCH)v37;
      v31 = *((_DWORD *)v37 + 5) >= 0x10u;
      v44[1] = v31;
      if ( v31 )
      {
        v19 = *v33;
        v30 = v19;
      }
      v18[4] = (int)v30;
      v18[3] = (int)v30;
      v36 = sub_102337A0(v40, v30);
      v18[2] = (int)v21;
      Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v21);
      LOBYTE(v54) = 2;
      v45 = 0;
      v44[0] = 0;
      v18[0] = 0;
      v18[1] = (int)v2;
      Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v2);
      LOBYTE(v54) = 3;
      v42 = sub_1021E960(v21, (size_t)v2, &v45, v18, v44);
      v40 = 12;
      v17 = sub_10217140(v47, v21);
      v16 = v17;
      LOBYTE(v54) = 4;
      sub_101F6940(v50, "HKEY_LOCAL_MACHINE\\SOFTWARE\\ASPENTECH\\SLM\\Configuration\\SERVERS:", v17);
      LOBYTE(v54) = 6;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v47);
      v1[9] = v1;
      sub_10203FF0((char *)v1, "SLMLOG:Set custom message Custom2=", v50);
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      v34 = (const CHAR **)v50;
      v28 = (LPCCH)v50;
      v29 = v50[5] >= (void *)0x10;
      v43 = v50[5] >= (void *)0x10;
      if ( v50[5] >= (void *)0x10 )
      {
        v15 = *v34;
        v28 = v15;
      }
      v14 = v28;
      v13 = v28;
      v36 = sub_102337A0(v40, v28);
      v45 = 0;
      sub_10218E30(v21);
      v42 = sub_1021DD50(v21, &v45);
      v12 = sub_10217140(v46, v21);
      v11 = v12;
      LOBYTE(v54) = 7;
      sub_101F6940(
        v49,
        "HKEY_LOCAL_MACHINE\\SYSTEM\\CurrentControlSet\\Control\\Session Manager\\Environment\\LSHOST:",
        v12);
      LOBYTE(v54) = 9;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v46);
      v40 = 13;
      v1[8] = v1;
      sub_10203FF0((char *)v1, "SLMLOG:Set custom message Custom3=", v49);
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      v35 = (const CHAR **)v49;
      v26 = (LPCCH)v49;
      v27 = v49[5] >= (void *)0x10;
      v41 = v49[5] >= (void *)0x10;
      if ( v49[5] >= (void *)0x10 )
      {
        v10 = *v35;
        v26 = v10;
      }
      v9 = v26;
      v8 = v26;
      v36 = sub_102337A0(v40, v26);
      v24 = sub_10232DE0();
      if ( v24 != 0 )
      {
        if ( v24 == 5 )
        {
          v1[7] = v1;
          sub_101F83B0(v1, "SLMLog:Thread start failed. Another SendDataOnTheFlyAsync thread is running.");
          sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
        }
      }
      else
      {
        v2[10] = (size_t)v1;
        sub_101F83B0(v1, "SLMLog:Second thread started successfully...");
        sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
        while ( sub_10231790() == 1 )
        {
          v2[9] = (size_t)v1;
          sub_101F83B0(v1, "SLMLog:PerformCSE_Egress InProgress");
          sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
          Sleep(0x3E8u);
        }
        v25 = sub_10231790();
        if ( v25 == 2 )
        {
          v2[8] = (size_t)v1;
          sub_101F83B0(v1, "SLMLog:PerformCSE_Egress Last send was successful");
          sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
        }
        else if ( v25 == 4 )
        {
          v2[7] = (size_t)v1;
          sub_101F83B0(v1, "SLMLog:PerformCSE_Egress Last Data sending is currently disabled");
          sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
        }
        else
        {
          v2[6] = (size_t)v1;
          sub_101F83B0(v1, "SLMLog:PerformCSE_Egress Last send was unsuccessful");
          sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
          Sleep(1u);
        }
      }
      LOBYTE(v54) = 6;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v49);
      LOBYTE(v54) = 3;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v50);
      LOBYTE(v54) = 2;
      sub_101F9610((int *)v2);
      LOBYTE(v54) = 0;
      sub_101F9610(v21);
      v54 = -1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
    }
    v2[4] = (size_t)v1;
    sub_101F83B0(v1, "SLMLog:Exiting PerformCSE_Egress");
    sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
  }
  else
  {
    v2[3] = (size_t)v1;
    sub_101F83B0(v1, "SLMLog:CSEInitOk failed");
    sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
  }
}

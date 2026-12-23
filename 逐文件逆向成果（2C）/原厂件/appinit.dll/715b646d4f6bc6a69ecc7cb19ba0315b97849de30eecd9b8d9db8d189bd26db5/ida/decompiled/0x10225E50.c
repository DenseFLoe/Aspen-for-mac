void __thiscall sub_10225E50(void *this, int a2, int a3, int a4, int a5, int a6, int a7)
{
  char *v7[6]; // [esp+0h] [ebp-20Ch] BYREF
  _DWORD v8[9]; // [esp+18h] [ebp-1F4h] BYREF
  size_t v9[3]; // [esp+3Ch] [ebp-1D0h] BYREF
  int v10[18]; // [esp+48h] [ebp-1C4h] BYREF
  int v11[3]; // [esp+90h] [ebp-17Ch] BYREF
  _DWORD v12[4]; // [esp+9Ch] [ebp-170h] BYREF
  unsigned int v13; // [esp+ACh] [ebp-160h]
  Concurrency::details::WorkItem *v14; // [esp+B0h] [ebp-15Ch]
  Concurrency::details::WorkItem *v15; // [esp+B4h] [ebp-158h]
  _DWORD v16[8]; // [esp+B8h] [ebp-154h] BYREF
  _DWORD *v17; // [esp+D8h] [ebp-134h]
  _DWORD *v18; // [esp+DCh] [ebp-130h]
  _DWORD *v19; // [esp+E0h] [ebp-12Ch]
  void *v20; // [esp+E4h] [ebp-128h]
  void **v21; // [esp+E8h] [ebp-124h]
  void **v22; // [esp+ECh] [ebp-120h]
  _DWORD *v23; // [esp+F0h] [ebp-11Ch]
  _DWORD v24[3]; // [esp+F4h] [ebp-118h] BYREF
  void **v25; // [esp+100h] [ebp-10Ch]
  int v26; // [esp+104h] [ebp-108h]
  _DWORD *v27; // [esp+108h] [ebp-104h]
  int v28; // [esp+10Ch] [ebp-100h]
  _DWORD *v29; // [esp+110h] [ebp-FCh]
  _DWORD *v30; // [esp+114h] [ebp-F8h]
  size_t v31; // [esp+118h] [ebp-F4h]
  size_t v32; // [esp+11Ch] [ebp-F0h]
  char *v33; // [esp+120h] [ebp-ECh]
  int v34; // [esp+124h] [ebp-E8h]
  int v35; // [esp+128h] [ebp-E4h]
  _DWORD *v36; // [esp+12Ch] [ebp-E0h]
  size_t Size; // [esp+130h] [ebp-DCh]
  size_t v38; // [esp+134h] [ebp-D8h]
  char *v39; // [esp+138h] [ebp-D4h]
  int v40; // [esp+13Ch] [ebp-D0h]
  int v41; // [esp+140h] [ebp-CCh]
  _DWORD *v42; // [esp+144h] [ebp-C8h]
  int v43; // [esp+148h] [ebp-C4h]
  char **v44; // [esp+14Ch] [ebp-C0h]
  void **v45; // [esp+150h] [ebp-BCh]
  BOOL v46; // [esp+154h] [ebp-B8h]
  BOOL v47; // [esp+158h] [ebp-B4h]
  _DWORD *v48; // [esp+15Ch] [ebp-B0h]
  _DWORD *v49; // [esp+160h] [ebp-ACh]
  _DWORD *v50; // [esp+164h] [ebp-A8h]
  unsigned __int8 v51; // [esp+16Ah] [ebp-A2h]
  char v52; // [esp+16Bh] [ebp-A1h] BYREF
  char v53; // [esp+16Ch] [ebp-A0h] BYREF
  _BYTE v54[3]; // [esp+16Dh] [ebp-9Fh] BYREF
  void **v55; // [esp+170h] [ebp-9Ch] BYREF
  char v56; // [esp+177h] [ebp-95h]
  char v57; // [esp+178h] [ebp-94h]
  char v58; // [esp+179h] [ebp-93h]
  bool v59; // [esp+17Ah] [ebp-92h]
  bool v60; // [esp+17Bh] [ebp-91h]
  void *v61; // [esp+17Ch] [ebp-90h]
  _DWORD v62[6]; // [esp+180h] [ebp-8Ch] BYREF
  _DWORD v63[6]; // [esp+198h] [ebp-74h] BYREF
  _DWORD v64[6]; // [esp+1B0h] [ebp-5Ch] BYREF
  void *v65[4]; // [esp+1C8h] [ebp-44h] BYREF
  int v66; // [esp+1D8h] [ebp-34h]
  void *v67[4]; // [esp+1E0h] [ebp-2Ch] BYREF
  int v68; // [esp+1F0h] [ebp-1Ch]
  _DWORD *v69; // [esp+1FCh] [ebp-10h]
  int v70; // [esp+208h] [ebp-4h]

  v69 = v8;
  v61 = this;
  v10[17] = 0;
  v70 = 1;
  v10[3] = (int)v7;
  sub_10203FF0((char *)v7, "SLMLOG:AddSLMProfileWithHost hostInfo:", (void **)&a2);
  sub_10217C80((int)v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (size_t)v7[4]);
  v16[3] = v12;
  Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v12);
  LOBYTE(v70) = 2;
  v15 = (Concurrency::details::WorkItem *)v9;
  Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v9);
  LOBYTE(v70) = 3;
  v14 = (Concurrency::details::WorkItem *)v10;
  Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v10);
  LOBYTE(v70) = 4;
  sub_10211590(v65, v54[2]);
  sub_10218B60(v65);
  LOBYTE(v70) = 5;
  sub_10211590(v67, v54[1]);
  sub_10218B60(v67);
  LOBYTE(v70) = 6;
  v13 = sub_1021FD70(&a2, "_", 0);
  if ( v13 != -1 )
  {
    v12[3] = v16;
    Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v16);
    LOBYTE(v70) = 7;
    v8[8] = sub_101F83B0(v64, (void *)"_");
    LOBYTE(v70) = 8;
    sub_10213C70((int)&a2, v16, (int)v64);
    LOBYTE(v70) = 7;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v64);
    v50 = v16;
    v43 = (v16[1] - v16[0]) / 24;
    if ( v43 == 2 )
    {
      v42 = v16;
      v41 = v16[0];
      sub_10213610(v65, (void **)v16[0]);
      v40 = v66;
      if ( v66 != 0 )
      {
        v39 = sub_10203FF0((char *)v62, "b=", v65);
        sub_10204270((int)v65, (int)v39);
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v62);
      }
      else
      {
        v38 = strlen("b=");
        Size = v38;
        std::string::assign(v65, (void *)"b=", v38);
      }
      v36 = v16;
      v35 = v16[0] + 24;
      sub_10213610(v67, (void **)(v16[0] + 24));
      v34 = v68;
      if ( v68 != 0 )
      {
        v33 = sub_10203FF0((char *)v63, "c=", v67);
        sub_10204270((int)v67, (int)v33);
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v63);
      }
      else
      {
        v32 = strlen("c=");
        v31 = v32;
        std::string::assign(v67, (void *)"c=", v32);
      }
    }
    LOBYTE(v70) = 6;
    sub_101F9610(v16);
  }
  v30 = sub_102189E0(v65);
  v8[7] = v7;
  sub_101F83B0(v7, v30);
  sub_10225830((size_t *)v61 + 12, v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (int)v7[4], (unsigned int)v7[5]);
  v29 = sub_102189E0(v67);
  v8[6] = v7;
  sub_101F83B0(v7, v29);
  sub_10225830((size_t *)v61 + 12, v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (int)v7[4], (unsigned int)v7[5]);
  v8[5] = v7;
  sub_10203FF0((char *)v7, "SLMLOG:AddSLMProfileWithHost exeName:", v65);
  sub_10217C80((int)v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (size_t)v7[4]);
  v11[2] = (int)v7;
  sub_10203FF0((char *)v7, "SLMLOG:AddSLMProfileWithHost exeVer:", v67);
  sub_10217C80((int)v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (size_t)v7[4]);
  v28 = dword_103D724C;
  if ( dword_103D724C != 0 )
  {
    v11[1] = (int)v7;
    sub_101F83B0(v7, (void *)"no-net");
    sub_10226950((char)v7[0], v7[1], v7[2], v7[3], v7[4], v7[5]);
  }
  sub_1000DE97((char *)&byte_102D48B1);
  v56 = sub_1021EE20(v12, (int *)v9, v10, &v53, v11, v54);
  if ( v56 != 0 )
  {
    v49 = v12;
    v27 = v12;
    v26 = v12[0];
    sub_10213050(&v55, v12[0], (int)v12);
    while ( 1 )
    {
      v48 = v12;
      v24[2] = v12;
      v24[1] = v12[1];
      sub_10213050(v24, v12[1], (int)v12);
      v23 = v24;
      v47 = v55 == (void **)v24[0];
      v60 = v55 == (void **)v24[0];
      v46 = v55 != (void **)v24[0];
      v59 = v55 != (void **)v24[0];
      if ( v55 == (void **)v24[0] )
        break;
      v22 = v55;
      v21 = v55;
      v20 = v55[4];
      if ( v20 != nullptr )
      {
        v19 = sub_102189E0((_DWORD *)v61 + 24);
        v10[16] = (int)v7;
        sub_101F83B0(v7, v19);
        sub_10225830((size_t *)v61 + 12, v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (int)v7[4], (unsigned int)v7[5]);
        v18 = sub_102189E0(v65);
        v10[15] = (int)v7;
        sub_101F83B0(v7, v18);
        sub_10225830((size_t *)v61 + 12, v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (int)v7[4], (unsigned int)v7[5]);
        v17 = sub_102189E0(v67);
        v10[14] = (int)v7;
        sub_101F83B0(v7, v17);
        sub_10225830((size_t *)v61 + 12, v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (int)v7[4], (unsigned int)v7[5]);
        v10[13] = (int)v7;
        sub_10203FF0((char *)v7, "SLMLOG:AddSLMProfileWithHost myFeature:", (void **)v61 + 24);
        sub_10217C80((int)v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (size_t)v7[4]);
        v16[7] = v55;
        v16[6] = v55;
        v10[12] = (int)v7;
        sub_10203FF0((char *)v7, "SLMLOG:AddSLMProfileWithHost *iter:", v55);
        sub_10217C80((int)v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (size_t)v7[4]);
        v16[5] = v55;
        v45 = v55;
        v10[11] = (int)v7;
        v44 = v7;
        v16[4] = v55;
        v10[10] = (int)v55;
        sub_10211860(v7, v51, (int)&v52);
        LOBYTE(v70) = 9;
        v10[9] = (int)&unk_102D8B8E;
        sub_102183F0(v44, (int)v45);
        LOBYTE(v70) = 6;
        v58 = sub_10226950((char)v7[0], v7[1], v7[2], v7[3], v7[4], v7[5]);
        v57 = v58;
        if ( v58 == 0 )
        {
          v10[8] = (int)v7;
          sub_101F83B0(v7, (void *)"d=");
          sub_10225830((size_t *)v61 + 12, v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (int)v7[4], (unsigned int)v7[5]);
          v10[7] = (int)v7;
          sub_101F83B0(v7, (void *)"e=");
          sub_10225830((size_t *)v61 + 12, v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (int)v7[4], (unsigned int)v7[5]);
          v8[4] = v7;
          sub_101F83B0(v7, (void *)"f=");
          sub_10225830((size_t *)v61 + 12, v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (int)v7[4], (unsigned int)v7[5]);
          v10[5] = (int)v7;
          sub_101F83B0(v7, (void *)"g=");
          sub_10225830((size_t *)v61 + 12, v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (int)v7[4], (unsigned int)v7[5]);
          v10[4] = (int)v7;
          sub_101F83B0(v7, (void *)"h=");
          sub_10225830((size_t *)v61 + 12, v7[0], (int)v7[1], (int)v7[2], (int)v7[3], (int)v7[4], (unsigned int)v7[5]);
        }
      }
      v25 = v55;
      v55 += 6;
      v10[6] = (int)v25;
    }
  }
  LOBYTE(v70) = 5;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v67);
  LOBYTE(v70) = 4;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v65);
  LOBYTE(v70) = 3;
  sub_101F9610(v10);
  LOBYTE(v70) = 2;
  sub_101F9610((int *)v9);
  LOBYTE(v70) = 1;
  sub_101F9610(v12);
  v70 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&a2);
}

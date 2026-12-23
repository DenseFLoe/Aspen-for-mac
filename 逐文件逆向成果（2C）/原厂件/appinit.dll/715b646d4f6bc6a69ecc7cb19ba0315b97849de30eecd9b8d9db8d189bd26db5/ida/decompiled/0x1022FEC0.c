char __thiscall sub_1022FEC0(char *this, int a2, int *a3, int a4)
{
  _DWORD v5[16]; // [esp+0h] [ebp-1E0h] BYREF
  char *v6[4]; // [esp+40h] [ebp-1A0h] BYREF
  _DWORD *v7; // [esp+50h] [ebp-190h]
  int v8; // [esp+54h] [ebp-18Ch]
  int v9; // [esp+58h] [ebp-188h]
  Concurrency::details::WorkItem *v10; // [esp+5Ch] [ebp-184h]
  size_t v11[3]; // [esp+60h] [ebp-180h] BYREF
  int v12[3]; // [esp+6Ch] [ebp-174h] BYREF
  char *v13; // [esp+78h] [ebp-168h]
  _DWORD *v14; // [esp+7Ch] [ebp-164h]
  _DWORD *v15; // [esp+80h] [ebp-160h]
  Concurrency::details::WorkItem *v16; // [esp+84h] [ebp-15Ch]
  char *v17; // [esp+88h] [ebp-158h]
  char *v18; // [esp+8Ch] [ebp-154h]
  char *v19; // [esp+90h] [ebp-150h]
  char *String1; // [esp+94h] [ebp-14Ch]
  char *String2; // [esp+98h] [ebp-148h]
  int v22; // [esp+9Ch] [ebp-144h]
  _DWORD *v23; // [esp+A0h] [ebp-140h]
  _DWORD *v24; // [esp+A4h] [ebp-13Ch]
  _DWORD *v25; // [esp+A8h] [ebp-138h]
  _DWORD *v26; // [esp+ACh] [ebp-134h]
  _DWORD v27[3]; // [esp+B0h] [ebp-130h] BYREF
  _DWORD *v28; // [esp+BCh] [ebp-124h]
  int v29; // [esp+C0h] [ebp-120h]
  int *v30; // [esp+C4h] [ebp-11Ch]
  unsigned int v31; // [esp+C8h] [ebp-118h]
  _DWORD *v32; // [esp+CCh] [ebp-114h]
  _DWORD *v33; // [esp+D0h] [ebp-110h]
  _DWORD *v34; // [esp+D4h] [ebp-10Ch]
  _DWORD *v35; // [esp+D8h] [ebp-108h]
  int v36; // [esp+DCh] [ebp-104h]
  _DWORD *v37; // [esp+E0h] [ebp-100h]
  _DWORD *v38; // [esp+E4h] [ebp-FCh]
  _DWORD *v39; // [esp+E8h] [ebp-F8h]
  Concurrency::details::WorkItem *v40; // [esp+ECh] [ebp-F4h]
  _DWORD **v41; // [esp+F0h] [ebp-F0h]
  _DWORD *v42; // [esp+F4h] [ebp-ECh] BYREF
  int v43; // [esp+F8h] [ebp-E8h]
  _DWORD *v44; // [esp+FCh] [ebp-E4h]
  BOOL v45; // [esp+100h] [ebp-E0h]
  BOOL v46; // [esp+104h] [ebp-DCh]
  int *v47; // [esp+108h] [ebp-D8h]
  int *v48; // [esp+10Ch] [ebp-D4h]
  int *v49; // [esp+110h] [ebp-D0h]
  BOOL v50; // [esp+114h] [ebp-CCh]
  BOOL v51; // [esp+118h] [ebp-C8h]
  int v52; // [esp+11Ch] [ebp-C4h]
  int v53; // [esp+120h] [ebp-C0h]
  unsigned __int8 v54; // [esp+125h] [ebp-BBh]
  _BYTE v55[6]; // [esp+126h] [ebp-BAh] BYREF
  char *v56; // [esp+12Ch] [ebp-B4h]
  _DWORD *v57; // [esp+130h] [ebp-B0h] BYREF
  char v58; // [esp+137h] [ebp-A9h]
  bool v59; // [esp+138h] [ebp-A8h]
  bool v60; // [esp+139h] [ebp-A7h]
  bool v61; // [esp+13Ah] [ebp-A6h]
  bool v62; // [esp+13Bh] [ebp-A5h]
  _DWORD *v63; // [esp+13Ch] [ebp-A4h] BYREF
  _DWORD v64[6]; // [esp+140h] [ebp-A0h] BYREF
  _DWORD v65[6]; // [esp+158h] [ebp-88h] BYREF
  _DWORD v66[6]; // [esp+170h] [ebp-70h] BYREF
  _DWORD v67[6]; // [esp+188h] [ebp-58h] BYREF
  _DWORD v68[6]; // [esp+1A0h] [ebp-40h] BYREF
  size_t v69[6]; // [esp+1B8h] [ebp-28h] BYREF
  int v70; // [esp+1DCh] [ebp-4h]

  v56 = this;
  v5[8] = 0;
  v5[14] = v5;
  sub_101F83B0(v5, "SLMLOG:Entering FilterServerListForRedunServers");
  sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
  v55[5] = 0;
  v16 = (Concurrency::details::WorkItem *)v11;
  Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v11);
  v70 = 0;
  v10 = (Concurrency::details::WorkItem *)v6;
  Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v6);
  LOBYTE(v70) = 1;
  sub_10211590(v66, v55[4]);
  sub_10218B60(v66);
  LOBYTE(v70) = 2;
  sub_10225040(v66, nullptr);
  v53 = a2;
  v9 = a2;
  v8 = *(_DWORD *)a2;
  sub_10213050(&v63, v8, a2);
  while ( 1 )
  {
    v52 = a2;
    v6[3] = (char *)a2;
    v43 = *(_DWORD *)(a2 + 4);
    sub_10213050(&v42, v43, a2);
    v41 = &v42;
    v51 = v63 == v42;
    v62 = v63 == v42;
    v50 = v63 != v42;
    v61 = v63 != v42;
    if ( v63 == v42 )
      break;
    sub_10211590(v69, v55[3]);
    sub_10218B60(v69);
    LOBYTE(v70) = 3;
    v40 = (Concurrency::details::WorkItem *)v12;
    Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v12);
    LOBYTE(v70) = 4;
    sub_101F83B0(v64, ",");
    LOBYTE(v70) = 5;
    v39 = v63;
    v38 = v63;
    sub_10213C70((int)v63, v12, (int)v64);
    LOBYTE(v70) = 4;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v64);
    v37 = v63;
    v36 = (int)v63;
    if ( (unsigned __int8)sub_10230640((int)v63, v69, a4) != 0 )
    {
      sub_10212C40((int *)v11, v69);
      sub_10212C40(a3, v69);
      v5[12] = v5;
    }
    else
    {
      v35 = v63;
      v34 = v63;
      sub_10212C40((int *)v11, v63);
      v33 = v63;
      v32 = v63;
      sub_10212C40(a3, v63);
      v5[11] = v5;
    }
    sub_10203FF0((char *)v5, "SLMLOG: FilterServerListForRedunServers: leaderServer ", (void **)v69);
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
    v49 = v12;
    v31 = (v12[1] - v12[0]) / 24;
    if ( v31 > 1 )
    {
      v48 = v12;
      v30 = v12;
      v29 = v12[0];
      sub_10213050(&v57, v12[0], (int)v12);
      while ( 1 )
      {
        v47 = v12;
        v27[2] = v12;
        v27[1] = v12[1];
        sub_10213050(v27, v12[1], (int)v12);
        v26 = v27;
        v46 = v57 == (_DWORD *)v27[0];
        v60 = v57 == (_DWORD *)v27[0];
        v45 = v57 != (_DWORD *)v27[0];
        v59 = v57 != (_DWORD *)v27[0];
        if ( v57 == (_DWORD *)v27[0] )
          break;
        sub_10211590(v68, v55[2]);
        sub_10218B60(v68);
        LOBYTE(v70) = 6;
        sub_10211590(v67, v55[1]);
        sub_10218B60(v67);
        LOBYTE(v70) = 7;
        sub_10225120(v56 + 104, v69, v67);
        v25 = v57;
        v44 = v57;
        v24 = v57;
        v5[9] = v57;
        sub_10211860(v65, v54, (int)v55);
        LOBYTE(v70) = 8;
        v5[7] = &unk_102D9999;
        sub_102183F0(v65, (int)v44);
        LOBYTE(v70) = 9;
        v23 = v57;
        v22 = (int)v57;
        sub_10225120(v56 + 104, v57, v68);
        String2 = (char *)sub_102189E0(v68);
        String1 = (char *)sub_102189E0(v69);
        if ( _stricmp(String1, String2) != 0 )
        {
          v19 = (char *)sub_102189E0(v65);
          v18 = (char *)sub_102189E0(v69);
          if ( _stricmp(v18, v19) != 0 )
          {
            v17 = (char *)sub_102189E0(v68);
            v13 = (char *)sub_102189E0(v67);
            if ( _stricmp(v13, v17) != 0 )
            {
              v15 = v57;
              v14 = v57;
              sub_10212C40((int *)v6, v57);
            }
          }
        }
        LOBYTE(v70) = 7;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v65);
        LOBYTE(v70) = 6;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v67);
        LOBYTE(v70) = 4;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v68);
        v28 = v57;
        v57 += 6;
        v5[10] = v28;
      }
    }
    LOBYTE(v70) = 3;
    sub_101F9610(v12);
    LOBYTE(v70) = 2;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v69);
    v7 = v63;
    v63 += 6;
    v5[13] = v7;
  }
  sub_10225390(v66, nullptr);
  sub_102139E0((int *)v11, v6);
  sub_10230DC0(v11);
  v5[15] = v5;
  sub_101F83B0(v5, "SLMLOG:Exiting FilterServerListForRedunServers");
  sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
  v58 = 0;
  LOBYTE(v70) = 1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v66);
  LOBYTE(v70) = 0;
  sub_101F9610((int *)v6);
  v70 = -1;
  sub_101F9610((int *)v11);
  return v58;
}

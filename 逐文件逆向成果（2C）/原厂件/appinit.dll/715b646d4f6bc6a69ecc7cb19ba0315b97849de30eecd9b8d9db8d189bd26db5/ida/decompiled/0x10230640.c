char __thiscall sub_10230640(char *this, void **a2, void **a3, int *a4)
{
  _DWORD v5[16]; // [esp+0h] [ebp-190h] BYREF
  unsigned int v6; // [esp+40h] [ebp-150h]
  int *v7; // [esp+44h] [ebp-14Ch]
  int v8; // [esp+48h] [ebp-148h]
  void **v9; // [esp+4Ch] [ebp-144h]
  int v10; // [esp+50h] [ebp-140h]
  int *v11; // [esp+54h] [ebp-13Ch]
  void **v12; // [esp+58h] [ebp-138h]
  void **v13; // [esp+5Ch] [ebp-134h]
  void ***v14; // [esp+60h] [ebp-130h]
  void **v15[10]; // [esp+64h] [ebp-12Ch] BYREF
  _DWORD v16[3]; // [esp+8Ch] [ebp-104h] BYREF
  int v17[9]; // [esp+98h] [ebp-F8h] BYREF
  unsigned int v18; // [esp+BCh] [ebp-D4h] BYREF
  unsigned __int8 v19; // [esp+C2h] [ebp-CEh]
  unsigned __int8 v20; // [esp+C3h] [ebp-CDh]
  int v21; // [esp+C4h] [ebp-CCh]
  char *v22; // [esp+C8h] [ebp-C8h]
  void **v23; // [esp+CCh] [ebp-C4h] BYREF
  char v24; // [esp+D0h] [ebp-C0h]
  bool v25; // [esp+D1h] [ebp-BFh]
  bool v26; // [esp+D2h] [ebp-BEh]
  bool v27; // [esp+D3h] [ebp-BDh]
  bool v28; // [esp+D4h] [ebp-BCh]
  bool v29; // [esp+D5h] [ebp-BBh]
  bool v30; // [esp+D6h] [ebp-BAh]
  char v31; // [esp+D7h] [ebp-B9h]
  size_t v32[6]; // [esp+D8h] [ebp-B8h] BYREF
  size_t v33[6]; // [esp+F0h] [ebp-A0h] BYREF
  _DWORD v34[6]; // [esp+108h] [ebp-88h] BYREF
  size_t v35[6]; // [esp+120h] [ebp-70h] BYREF
  void *v36[6]; // [esp+138h] [ebp-58h] BYREF
  void *v37[6]; // [esp+150h] [ebp-40h] BYREF
  void *Src[6]; // [esp+168h] [ebp-28h] BYREF
  int v39; // [esp+18Ch] [ebp-4h]

  v22 = this;
  v21 = 0;
  v5[7] = v5;
  sub_101F83B0(v5, "SLMLOG:Entering GetLeaderFromPoolServerList");
  sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
  v31 = 0;
  v18 = 30;
  if ( sub_1021C5C0(&v18) != 0 )
  {
    sub_10225400(v18, nullptr);
    v16[2] = v18;
    sub_101F74C0(v32, v18);
    v21 |= 1u;
    v16[1] = v32;
    v39 = 0;
    v5[13] = v5;
    sub_101F6940(v5, "SLMLOG:SetTimeoutInterval configTimeout ", v32);
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
    v39 = -1;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v32);
  }
  else
  {
    sub_10225400(5, nullptr);
    sub_101F74C0(v33, 5u);
    v21 |= 4u;
    v5[14] = v33;
    v39 = 1;
    v5[12] = v5;
    sub_101F6940(v5, "SLMLOG:SetTimeoutInterval lngTimeoutInterval ", v33);
    sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
    v39 = -1;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v33);
  }
  v5[15] = v17;
  Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v17);
  v39 = 2;
  sub_101F83B0(v34, ",");
  LOBYTE(v39) = 3;
  sub_10213C70((int)a2, v17, (int)v34);
  LOBYTE(v39) = 2;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v34);
  sub_10211590(Src, v20);
  sub_10218B60(Src);
  LOBYTE(v39) = 4;
  v17[8] = (int)v17;
  v6 = (v17[1] - v17[0]) / 24;
  if ( v6 <= 1 )
  {
    sub_10213610(Src, a2);
  }
  else
  {
    v17[7] = (int)v17;
    v7 = v17;
    v8 = v17[0];
    sub_10213050(&v23, v17[0], (int)v17);
    while ( 1 )
    {
      v17[6] = (int)v17;
      v11 = v17;
      v10 = v17[1];
      sub_10213050(v16, v17[1], (int)v17);
      v15[9] = (void **)v16;
      v17[5] = v23 == (void **)v16[0];
      v30 = v23 == (void **)v16[0];
      v17[4] = v23 != (void **)v16[0];
      v29 = v23 != (void **)v16[0];
      if ( v23 == (void **)v16[0] )
        break;
      v15[8] = v23;
      v15[7] = v23;
      sub_10213610(Src, v23);
      if ( sub_10225390(Src, a4) != 0 && *a4 == 0 )
      {
        v31 = 1;
        sub_101F8270(v35, Src);
        LOBYTE(v39) = 5;
        sub_10211590(v37, v19);
        sub_10218B60(v37);
        LOBYTE(v39) = 6;
        sub_10225120(v22 + 104, Src, v37);
        sub_101F8270(v36, v37);
        LOBYTE(v39) = 7;
        v5[10] = v5;
        sub_10203FF0((char *)v5, "SLMLOG: GetLeaderFromPoolServerList contactServerIP =", v36);
        sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
        if ( sub_102252B0(Src, a4) != 0 && *a4 == 0 )
        {
          sub_10225120(v22 + 104, Src, v37);
          v5[9] = v5;
          sub_10203FF0((char *)v5, "SLMLOG: GetLeaderFromPoolServerList leaderServer IP =", v37);
          sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
          v28 = sub_102185A0((size_t *)v37, (const void **)Src);
          if ( v28
            || (v15[6] = v23, v15[5] = v23, v27 = sub_102185A0((size_t *)v37, (const void **)v23))
            || (v26 = sub_102185A0(v35, (const void **)Src))
            || (v25 = sub_102185A0((size_t *)v36, (const void **)v37)) )
          {
            v15[4] = v23;
            v15[3] = v23;
            sub_10213610(Src, v23);
          }
          LOBYTE(v39) = 6;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v36);
          LOBYTE(v39) = 5;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v37);
          LOBYTE(v39) = 4;
          Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v35);
          break;
        }
        LOBYTE(v39) = 6;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v36);
        LOBYTE(v39) = 5;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v37);
        LOBYTE(v39) = 4;
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v35);
      }
      v9 = v23;
      v23 += 6;
      v5[11] = v9;
    }
    if ( *a4 != 0 )
    {
      v17[3] = (int)v17;
      v15[2] = (void **)v17;
      v15[1] = (void **)v17[0];
      sub_10213050(v15, v17[0], (int)v17);
      v14 = v15;
      v13 = v15[0];
      v12 = v15[0];
      sub_10213610(Src, v15[0]);
    }
  }
  sub_10213610(a3, Src);
  v5[8] = v5;
  sub_10203FF0((char *)v5, "SLMLOG:Exiting GetLeaderFromPoolServerList leaderServer=", a3);
  sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
  v24 = v31;
  LOBYTE(v39) = 2;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
  v39 = -1;
  sub_101F9610(v17);
  return v24;
}

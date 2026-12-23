int sub_10223450()
{
  _DWORD v1[27]; // [esp+0h] [ebp-16Ch] BYREF
  int v2; // [esp+6Ch] [ebp-100h]
  int Number; // [esp+70h] [ebp-FCh]
  size_t *v4; // [esp+74h] [ebp-F8h]
  size_t *v5; // [esp+78h] [ebp-F4h]
  int v6; // [esp+7Ch] [ebp-F0h]
  size_t *v7; // [esp+80h] [ebp-ECh]
  int v8; // [esp+84h] [ebp-E8h]
  signed int v9; // [esp+88h] [ebp-E4h]
  int v10; // [esp+8Ch] [ebp-E0h]
  size_t v11[6]; // [esp+90h] [ebp-DCh] BYREF
  size_t v12[6]; // [esp+A8h] [ebp-C4h] BYREF
  size_t v13[6]; // [esp+C0h] [ebp-ACh] BYREF
  size_t v14[6]; // [esp+D8h] [ebp-94h] BYREF
  size_t v15[6]; // [esp+F0h] [ebp-7Ch] BYREF
  size_t v16[6]; // [esp+108h] [ebp-64h] BYREF
  size_t v17[6]; // [esp+120h] [ebp-4Ch] BYREF
  size_t v18[6]; // [esp+138h] [ebp-34h] BYREF
  _BYTE v19[12]; // [esp+150h] [ebp-1Ch] BYREF
  int v20; // [esp+168h] [ebp-4h]

  v10 = 0;
  v1[7] = v1;
  sub_101F83B0(v1, "Entering GenericCustomLockFunction()");
  sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
  if ( dword_103D72F0 == -1 )
    sub_1021CB30(&dword_103D72F0);
  v8 = dword_103D72F0;
  sub_101F74C0(v17, dword_103D72F0);
  v10 |= 1u;
  v7 = v17;
  v20 = 0;
  v1[16] = v1;
  sub_101F6940(v1, "GenericCustomLockFunction(): GetLockMask lockingcrit=", v17);
  sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
  v20 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v17);
  if ( dword_103D72F0 != 0 )
  {
    if ( dword_103D72EC == -1 )
    {
      v1[21] = -1;
      sub_101F74C0(v16, 0xFFFFFFFF);
      v10 |= 0x1000u;
      v1[22] = v16;
      v20 = 6;
      v1[10] = v1;
      sub_101F6940(v1, "GenericCustomLockFunction(): before GetSentinelCompatibleAspenLock num = ", v16);
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      v20 = -1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v16);
      dword_103D72EC = sub_10221510(dword_103D72F0);
      v1[23] = dword_103D72EC;
      sub_101F74C0(v18, dword_103D72EC);
      v10 |= 0x4000u;
      v1[24] = v18;
      v20 = 7;
      v1[9] = v1;
      sub_101F6940(v1, "GenericCustomLockFunction(): after GetSentinelCompatibleAspenLock num = ", v18);
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      v20 = -1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v18);
    }
  }
  else
  {
    v6 = 0;
    sub_101F74C0(v11, 0);
    v10 |= 4u;
    v5 = v11;
    v20 = 1;
    v1[15] = v1;
    sub_101F6940(v1, "GenericCustomLockFunction(): Green Key lockingcrit=", v11);
    sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
    v20 = -1;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v11);
    v9 = 0;
    v9 = unknown_libname_168(0);
    sub_10211FB0(v12, v9);
    v10 |= 0x10u;
    v4 = v12;
    v20 = 2;
    v1[14] = v1;
    sub_101F6940(v1, "GenericCustomLockFunction(): newtime=", v12);
    sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
    v20 = -1;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v12);
    Number = v9 - dword_104101E0;
    v2 = abs(v9 - dword_104101E0);
    if ( v2 <= dword_103D72F4 )
    {
      v1[19] = dword_104101E0;
      sub_10211FB0(v15, dword_104101E0);
      v10 |= 0x400u;
      v1[20] = v15;
      v20 = 5;
      v1[11] = v1;
      sub_101F6940(v1, "GenericCustomLockFunction(): lastupdatetime = ", v15);
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      v20 = -1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v15);
      dword_103D72EC = dword_104101E4;
    }
    else
    {
      v1[26] = dword_104101E0;
      sub_10211FB0(v13, dword_104101E0);
      v10 |= 0x40u;
      v1[25] = v13;
      v20 = 3;
      v1[13] = v1;
      sub_101F6940(v1, "GenericCustomLockFunction():calling GenHypGKHostID lastupdatetime = ", v13);
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      v20 = -1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v13);
      if ( sub_102233D0(v19, 9) > 0 )
        dword_103D72EC = unknown_libname_126(v19);
      v1[17] = dword_104101E0;
      sub_10211FB0(v14, dword_104101E0);
      v10 |= 0x100u;
      v1[18] = v14;
      v20 = 4;
      v1[12] = v1;
      sub_101F6940(v1, "GenericCustomLockFunction(): after GenHypGKHostID lastupdatetime = ", v14);
      sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
      v20 = -1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v14);
      dword_104101E0 = unknown_libname_168(0);
      dword_104101E4 = dword_103D72EC;
    }
  }
  v1[8] = v1;
  sub_101F83B0(v1, "Exiting GenericCustomLockFunction()");
  sub_10217C80(v1[0], v1[1], v1[2], v1[3], v1[4]);
  return dword_103D72EC;
}

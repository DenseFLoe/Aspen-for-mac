__int64 __fastcall sub_1801102A0(unsigned int a1, __int64 a2, _BYTE *a3, int a4)
{
  __int64 v4; // r15
  __int64 v9; // rbx
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rcx
  int v24; // [rsp+30h] [rbp-D0h]
  int v25; // [rsp+30h] [rbp-D0h]
  int v26; // [rsp+30h] [rbp-D0h]
  int v27; // [rsp+30h] [rbp-D0h]
  int v28; // [rsp+30h] [rbp-D0h]
  char v29[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v30[208]; // [rsp+50h] [rbp-B0h] BYREF
  char Ptr[528]; // [rsp+120h] [rbp+20h] BYREF

  v4 = a4;
  *(_WORD *)v29 = 0;
  if ( a2 == 0 || a3 == nullptr )
    return 30;
  memset(Ptr, 0, 0x201u);
  sub_18002F740(Ptr, a3, 513);
  if ( (unsigned int)sub_1800287A0((unsigned __int8 *)Ptr) != 0 )
    return 34;
  v9 = -1;
  v10 = -1;
  do
    ++v10;
  while ( Ptr[v10] != 0 );
  if ( v10 > 0xC )
  {
    v11 = sub_1800AA550(a1);
    v24 = 12;
    sub_180081F10(v11, (__int64)&off_18049F1E0, 6, 2, aLengthOfSecret, Ptr, v24);
    return 6;
  }
  if ( (unsigned int)sub_180110260(Ptr, v29) != 0 )
  {
    v12 = sub_1800AA550(a1);
    sub_180081F10(v12, (__int64)&off_18049F1E0, 130, 2, aSecretText, v29);
    return 130;
  }
  if ( *(int *)(a2 + 4764) < 2 )
  {
    sub_18002F740(v30, Ptr, 200);
    sub_180028560(v30);
    if ( (unsigned int)sub_18010FCF0(v30) != 0 )
    {
      v17 = sub_1800AA550(a1);
      sub_180081F10(v17, (__int64)&off_18049F1E0, 16, 2, aNumberOfSecret_5, v30);
      return 16;
    }
  }
  else
  {
    if ( (unsigned int)sub_1800281C0(Ptr) != 0 )
    {
      v13 = sub_1800AA550(a1);
      sub_180081F10(v13, (__int64)&off_18049F1E0, 30, 2, aSecretTextCont, v30);
      return 30;
    }
    if ( (unsigned int)sub_180027B70(Ptr) == 0 )
    {
      v14 = sub_1800AA550(a1);
      sub_180081F10(v14, (__int64)&off_18049F1E0, 30, 2, aSecretTextCont_0, v30);
      return 30;
    }
    if ( (unsigned int)sub_18010FD30(Ptr) == 0 )
    {
      v15 = sub_1800AA550(a1);
      sub_180081F10(v15, (__int64)&off_18049F1E0, 16, 2, aNumberOfSecret_3, v30);
      return 16;
    }
    sub_180112A70(Ptr, v30);
  }
  if ( (int)v4 > *(_DWORD *)(a2 + 2468) - 1 )
  {
    v25 = *(_DWORD *)(a2 + 2468) - 1;
    v16 = sub_1800AA550(a1);
    sub_180081F10(v16, (__int64)&off_18049F1E0, 4, 2, aNumberOfSecret_4, Ptr, v25);
    return 4;
  }
  if ( (int)v4 < 0 )
  {
    v18 = sub_1800AA550(a1);
    sub_180081F10(v18, (__int64)&off_18049F1E0, 5, 2, aNumberOfSecret_6, Ptr, 0);
    return 5;
  }
  do
    ++v9;
  while ( v30[v9] != 0 );
  if ( (int)v9 < 1 )
  {
    v19 = sub_1800AA550(a1);
    v26 = 1;
    sub_180081F10(v19, (__int64)&off_18049F1E0, 131, 2, aLengthOfSecret_0, Ptr, v26);
    return 131;
  }
  if ( (int)v9 > 16 )
  {
    v20 = sub_1800AA550(a1);
    v27 = 12;
    sub_180081F10(v20, (__int64)&off_18049F1E0, 6, 2, aLengthOfSecret_1, Ptr, v27);
    return 6;
  }
  v21 = sub_1800AE480(*(_DWORD *)(a2 + 4764));
  if ( (int)v9 > (int)(sub_1800B8840(v21) + 1) )
  {
    v22 = sub_1800AE480(*(_DWORD *)(a2 + 4764));
    v28 = (int)((float)(int)(sub_1800B8840(v22) + 1) * 0.77436);
    v23 = sub_1800AA550(a1);
    sub_180081F10(v23, (__int64)&off_18049F1E0, 4, 2, aSecrets, Ptr, v28);
    return 4;
  }
  sub_18002F740((void *)(17 * v4 + a2 + 2472), Ptr, 16);
  return 0;
}

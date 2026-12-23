__int64 __fastcall sub_180203750(int *a1, char *a2, __int64 a3)
{
  unsigned int v4; // ecx
  __int64 v7; // r15
  __int64 *v8; // rbx
  __int64 i; // rdi
  void *v10; // rax
  int v11; // edi
  void **j; // rbx
  char *v13; // rdx
  char *v14; // rcx
  char *v15; // rdx
  char v16; // al
  char *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  char *v21; // rax
  __int64 v23; // rdx
  char v24; // cl
  __int64 v25; // r9
  DWORD cbData[2]; // [rsp+20h] [rbp-E0h]
  char ArgList[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v32[15663]; // [rsp+70h] [rbp-90h] BYREF
  char v33; // [rsp+3D9Fh] [rbp+3C9Fh] BYREF
  char Str[1040]; // [rsp+3DA0h] [rbp+3CA0h] BYREF
  CHAR SubKey[1040]; // [rsp+41B0h] [rbp+40B0h] BYREF
  CHAR Data[1024]; // [rsp+45C0h] [rbp+44C0h] BYREF

  v4 = *a1;
  *(_DWORD *)ArgList = 0;
  v29 = 0;
  v7 = sub_1801EC620(v4);
  sub_1801F31D0((__int64)v32);
  v8 = v31;
  for ( i = 3; i != 0; --i )
  {
    v10 = malloc(0x410u);
    *v8 = (__int64)v10;
    memset(v10, 0, 0x410u);
    ++v8;
  }
  sub_1801ECCB0(a1, v31);
  v11 = 0;
  for ( j = (void **)v31; ; ++j )
  {
    v13 = (char *)*j;
    if ( *j == nullptr || v13 == (char *)&unk_18055FB28 || *v13 == 0 )
      return 0;
    sub_1802030D0((unsigned int *)a1, v13, a2, &v29, (int *)ArgList, (__int64)v32);
    if ( v29 == 822 )
      break;
    if ( v29 == 823 || v29 == 802 || v29 == 897 )
    {
      v14 = (char *)*j;
      v15 = (char *)(Str - (_BYTE *)*j);
      do
      {
        v16 = *v14++;
        v14[(_QWORD)v15 - 1] = v16;
      }
      while ( v16 != 0 );
      v17 = strstr(Str, aZip_3);
      if ( v17 != nullptr )
      {
        v18 = -1;
        do
          ++v18;
        while ( v17[v18] != 0 );
        v19 = -1;
        do
          ++v19;
        while ( Str[v19] != 0 );
        v20 = v19 - v18;
        if ( v20 >= 0x410 )
          _report_rangecheckfailure(v18, Str);
        Str[v20] = 0;
      }
      v21 = &v33;
      while ( *++v21 != 0 )
        ;
      v23 = 0;
      do
      {
        v24 = aZip_4[v23++];
        v21[v23 - 1] = v24;
      }
      while ( v24 != 0 );
      sprintf(SubKey, "%s%d", Str, *(_DWORD *)ArgList);
      if ( RegCreateKeyA(HKEY_LOCAL_MACHINE, SubKey, &phkResult) != 0 )
      {
        sub_1801EBB00(v7, (__int64)&off_1804DED60, 824, 2);
        return 824;
      }
      memset(Data, 0, sizeof(Data));
      v25 = -1;
      do
        ++v25;
      while ( *(_BYTE *)(a3 + v25) != 0 );
      sub_1801F58D0((unsigned int *)a1, a3, Data, v25, 0, 0, 95);
      if ( RegSetValueA(HKEY_LOCAL_MACHINE, SubKey, 1u, Data, 0x400u) != 0 )
      {
        sub_1801EBB00(v7, (__int64)&off_1804DED60, 825, 2);
        return 825;
      }
      RegCloseKey(phkResult);
    }
    if ( ++v11 >= 3 )
      return 0;
  }
  cbData[0] = 3;
  sub_1801EBB00(v7, (__int64)&off_1804DED60, 811, 2, *(_QWORD *)cbData, aRegistrationKe_0);
  return 811;
}

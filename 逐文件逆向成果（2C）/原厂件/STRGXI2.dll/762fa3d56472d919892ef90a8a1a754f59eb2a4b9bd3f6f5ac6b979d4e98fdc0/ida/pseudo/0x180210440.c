__int64 __fastcall sub_180210440(unsigned int a1, _DWORD *a2, char *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  char *v8; // rax
  int v10; // r10d
  char **v11; // r9
  char *v12; // rax
  int v13; // ecx
  int v14; // edx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // esi
  unsigned int v20; // eax
  __int64 v21; // rax
  char Destination[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+48h] [rbp-30h]
  int v24; // [rsp+50h] [rbp-28h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    sub_1801AC100(a3);
    *(_QWORD *)Destination = 0;
    v23 = 0;
    v24 = 0;
    strncpy(Destination, a3, 3u);
    v6 = -1;
    do
      ++v6;
    while ( Destination[v6] != 0 );
    if ( v6 >= 3 )
    {
      v10 = 0;
      v11 = off_1804E51B0;
      while ( 1 )
      {
        v12 = *v11;
        do
        {
          v13 = (unsigned __int8)v12[Destination - *v11];
          v14 = (unsigned __int8)*v12 - v13;
          if ( v14 != 0 )
            break;
          ++v12;
        }
        while ( v13 != 0 );
        if ( v14 == 0 )
          break;
        ++v11;
        ++v10;
        if ( (__int64)v11 >= (__int64)aNumberOfSubnet_10 )
        {
          v7 = sub_18021CA90(a1);
          v8 = aLicenseStartMo_10;
          goto LABEL_8;
        }
      }
      a2[295] = v10;
      return 0;
    }
    else
    {
      v7 = sub_18021CA90(a1);
      v8 = aLicenseStartMo_9;
LABEL_8:
      sub_1801EBB00(v7, (__int64)&off_1804E84B0, 16, 2, v8, a3);
      return 16;
    }
  }
  else
  {
    v15 = atoi(a3);
    if ( v15 >= 1 )
    {
      if ( v15 <= 12 )
      {
        v18 = (unsigned int)a2[1189];
        a2[295] = v15 - 1;
        v19 = sub_1802177A0(v18);
        if ( *a2 == 0
          && (v20 = sub_180217ED0((unsigned int)a2[1189]), a2[296] == v19 + (unsigned int)sub_180219300(v20))
          && a2[295] == 11 )
        {
          v21 = sub_18021CA90(a1);
          sub_1801EBB00(v21, (__int64)&off_1804E84B0, 4, 2, aLicenseStartMo_13, a3, 11);
          return 4;
        }
        else
        {
          return 0;
        }
      }
      else
      {
        a2[295] = v15 - 1;
        v17 = sub_18021CA90(a1);
        sub_1801EBB00(v17, (__int64)&off_1804E84B0, 4, 2, aLicenseStartMo_12, a3, 12);
        return 4;
      }
    }
    else
    {
      a2[295] = v15 - 1;
      v16 = sub_18021CA90(a1);
      sub_1801EBB00(v16, (__int64)&off_1804E84B0, 5, 2, aLicenseStartMo_11, a3, 1);
      return 5;
    }
  }
}

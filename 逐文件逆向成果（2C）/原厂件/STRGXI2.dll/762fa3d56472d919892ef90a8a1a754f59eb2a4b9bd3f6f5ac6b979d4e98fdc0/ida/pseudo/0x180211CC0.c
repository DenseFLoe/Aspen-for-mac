__int64 __fastcall sub_180211CC0(unsigned int a1, __int64 a2, char *a3)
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
  int v18; // eax
  _DWORD v19[12]; // [rsp+40h] [rbp-68h]
  char Destination[8]; // [rsp+70h] [rbp-38h] BYREF
  __int64 v21; // [rsp+78h] [rbp-30h]
  int v22; // [rsp+80h] [rbp-28h]

  v19[0] = 31;
  v19[1] = 28;
  v19[2] = 31;
  v19[3] = 30;
  v19[4] = 31;
  v19[5] = 30;
  v19[6] = 31;
  v19[7] = 31;
  v19[8] = 30;
  v19[9] = 31;
  v19[10] = 30;
  v19[11] = 31;
  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    sub_1801AC100(a3);
    *(_QWORD *)Destination = 0;
    v21 = 0;
    v22 = 0;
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
          v8 = aLicenseEndMont_23;
          goto LABEL_8;
        }
      }
      *(_DWORD *)(a2 + 1192) = v10;
      *(_DWORD *)(a2 + 1188) = v19[v10];
      return 0;
    }
    else
    {
      v7 = sub_18021CA90(a1);
      v8 = aLicenseEndMont_22;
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
        v18 = v15 - 1;
        *(_DWORD *)(a2 + 1192) = v18;
        *(_DWORD *)(a2 + 1188) = v19[v18];
        return 0;
      }
      else
      {
        v17 = sub_18021CA90(a1);
        sub_1801EBB00(v17, (__int64)&off_1804E84B0, 4, 2, aLicenseEndMont_25, a3, 12);
        return 4;
      }
    }
    else
    {
      v16 = sub_18021CA90(a1);
      sub_1801EBB00(v16, (__int64)&off_1804E84B0, 5, 2, aLicenseEndMont_24, a3, 1);
      return 5;
    }
  }
}

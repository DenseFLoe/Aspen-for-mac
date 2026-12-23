__int64 __fastcall sub_18020EA70(unsigned int a1, _DWORD *a2, char *a3, int a4)
{
  __int64 v4; // rsi
  int v8; // ebp
  __int64 v9; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // ebp
  __int64 v14; // rcx
  char *v15; // rax
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // [rsp+30h] [rbp-68h]
  char Buffer[8]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v20; // [rsp+48h] [rbp-50h]
  int v21; // [rsp+50h] [rbp-48h]

  v4 = a4;
  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( *a3 == 0 || strcmp(a3, aNolimit_40) == 0 )
  {
    a2[a4 + 490] = 2097150;
    return 0;
  }
  else
  {
    *(_QWORD *)Buffer = 0;
    v20 = 0;
    v21 = 0;
    snprintf(Buffer, 0x13u, "%u", a4);
    v8 = a2[395] - 1;
    if ( (int)v4 > v8 )
    {
      v9 = sub_18021CA90(a1);
      sub_1801EBB00(v9, (__int64)&off_1804E84B0, 4, 2, aClientNumber_17, Buffer, v8);
      return 4;
    }
    if ( (int)v4 < 0 )
    {
      v11 = sub_18021CA90(a1);
      sub_1801EBB00(v11, (__int64)&off_1804E84B0, 5, 2, aClientNumber_18, Buffer, 0);
      return 5;
    }
    if ( (unsigned int)sub_1801AC080(a3) != 0 )
    {
      v12 = sub_18021CA90(a1);
      sub_1801EBB00(v12, (__int64)&off_1804E84B0, 3, 2, aClientNumber_19, Buffer);
      return 3;
    }
    v13 = atoi(a3);
    if ( (unsigned int)v13 > a2[426] )
    {
      v18 = a2[426];
      v14 = sub_18021CA90(a1);
      v15 = aMaxKeysPerHost_3;
LABEL_15:
      sub_1801EBB00(v14, (__int64)&off_1804E84B0, 4, 2, v15, a3, v18);
      return 4;
    }
    v16 = sub_180217CC0((unsigned int)a2[1189]);
    if ( v13 > (int)(sub_180219300(v16) - 1) )
    {
      v17 = sub_180217CC0((unsigned int)a2[1189]);
      v18 = sub_180219300(v17) - 1;
      v14 = sub_18021CA90(a1);
      v15 = aMaxKeysPerHost_4;
      goto LABEL_15;
    }
    a2[v4 + 490] = v13;
    return 0;
  }
}

__int64 __fastcall sub_18018C000(char *Source, _DWORD *a2)
{
  char *v3; // r9
  char v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  int *v9; // rbx
  char *v10; // rdi
  __int64 i; // rsi
  int v13; // [rsp+20h] [rbp-98h] BYREF
  int v14; // [rsp+24h] [rbp-94h] BYREF
  __int64 v15; // [rsp+28h] [rbp-90h]
  char Buffer[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v17; // [rsp+38h] [rbp-80h]
  int v18; // [rsp+40h] [rbp-78h]
  char Destination[64]; // [rsp+50h] [rbp-68h] BYREF

  v15 = 0;
  if ( Source == nullptr )
    return 1;
  if ( *Source == 0 )
    return 1;
  if ( a2 == nullptr )
    return 1;
  strncpy(Destination, Source, 0x3Fu);
  Destination[63] = 0;
  v3 = j_strtok_1(Destination, asc_1804D8FC4);
  if ( v3 == nullptr )
    return 1;
  *(_QWORD *)Buffer = 0;
  v17 = 0;
  v18 = 0;
  v4 = *v3;
  v5 = 0;
  if ( *v3 != 0 )
  {
    v6 = 0;
    do
    {
      if ( v6 >= 20 )
        break;
      if ( v4 == 45 || v5 >= 4 )
      {
        v8 = v6 + v5;
        v6 += 5;
        v5 = 0;
        Buffer[v8] = 0;
      }
      else
      {
        v7 = v6 + v5++;
        Buffer[v7] = v4;
      }
      v4 = *++v3;
    }
    while ( v4 != 0 );
  }
  v9 = &v14;
  v10 = Buffer;
  for ( i = 4; i != 0; --i )
  {
    v13 = 0;
    sscanf(v10, "%lx", &v13);
    v10 += 5;
    *(_BYTE *)v9 = v13;
    v9 = (int *)((char *)v9 + 1);
  }
  *a2 = v14;
  return 0;
}

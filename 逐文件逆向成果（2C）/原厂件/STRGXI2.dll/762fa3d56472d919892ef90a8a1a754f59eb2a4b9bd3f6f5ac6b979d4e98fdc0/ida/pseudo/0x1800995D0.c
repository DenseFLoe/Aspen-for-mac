__int64 __fastcall sub_1800995D0(char *Source, char *a2, __int64 a3, int *a4)
{
  int v8; // eax
  __int64 v10; // rax
  int v11[4]; // [rsp+20h] [rbp-98h] BYREF
  char Destination[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v13; // [rsp+38h] [rbp-80h]
  __int64 v14; // [rsp+40h] [rbp-78h]
  __int64 v15; // [rsp+48h] [rbp-70h]
  __int64 v16; // [rsp+50h] [rbp-68h]
  __int64 v17; // [rsp+58h] [rbp-60h]
  __int64 v18; // [rsp+60h] [rbp-58h]
  __int64 v19; // [rsp+68h] [rbp-50h]
  __int64 v20; // [rsp+70h] [rbp-48h]
  int v21; // [rsp+78h] [rbp-40h]
  char v22; // [rsp+7Ch] [rbp-3Ch]

  v11[0] = 17;
  v8 = sub_18001CF70(Source);
  if ( v8 == -1 )
    return 3501;
  *a4 = v8;
  v10 = -1;
  do
    ++v10;
  while ( a2[v10] != 0 );
  if ( v10 == 0 )
    strcpy(a2, "0.0.0");
  *(_QWORD *)Destination = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  strncpy(Destination, Source, 0x41u);
  strncat(Destination, a2, 0xDu);
  return sub_18009B060(Destination, a3, v11);
}

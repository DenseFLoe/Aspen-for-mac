__int64 __fastcall sub_18013C910(unsigned int a1, char *a2)
{
  char *v5; // rbx
  _BYTE *v6; // rax
  void *v7; // rbx
  int *v8; // rax
  int v9; // ecx
  int v10; // edx
  int *v11; // rax
  int v12; // ecx
  int v13; // edx
  int *v14; // rax
  int v15; // ecx
  int v16; // edx
  char Buffer[16]; // [rsp+40h] [rbp-1DB8h] BYREF
  unsigned __int8 v18[64]; // [rsp+50h] [rbp-1DA8h] BYREF
  _BYTE v19[7504]; // [rsp+90h] [rbp-1D68h] BYREF

  *(_DWORD *)Buffer = 0;
  sub_180025630(2u, off_1804B2B78[0], 78, "( %d, %p )", a1, a2);
  if ( a1 == -1 )
    return 11;
  v5 = (char *)sub_18005D7A0(a1);
  sprintf(Buffer, "%d%d%d", 8, 6, 1);
  sub_1800C37F0(0, (__int64)aClQuery_3, aGetFeature31, v19, v5, nullptr, a1, Buffer);
  v6 = (_BYTE *)sub_180035000((__int64)v19);
  v7 = v6;
  if ( v6 == nullptr )
    return 11;
  if ( (unsigned int)sub_180036470(v6, 3, v18, v19, a2, 0) != 0 )
  {
    free(v7);
    v8 = (int *)v18;
    do
    {
      v9 = *((unsigned __int8 *)v8 + aNoFeatureForIn_12 - (char *)v18);
      v10 = *(unsigned __int8 *)v8 - v9;
      if ( v10 != 0 )
        break;
      v8 = (int *)((char *)v8 + 1);
    }
    while ( v9 != 0 );
    if ( v10 == 0 )
      return 10;
    v11 = (int *)v18;
    do
    {
      v12 = *((unsigned __int8 *)v11 + aError_164 - (char *)v18);
      v13 = *(unsigned __int8 *)v11 - v12;
      if ( v13 != 0 )
        break;
      v11 = (int *)((char *)v11 + 1);
    }
    while ( v12 != 0 );
    if ( v13 == 0 )
    {
      v14 = (int *)v19;
      do
      {
        v15 = *((unsigned __int8 *)v14 + aNotSupported_17 - v19);
        v16 = *(unsigned __int8 *)v14 - v15;
        if ( v16 != 0 )
          break;
        v14 = (int *)((char *)v14 + 1);
      }
      while ( v15 != 0 );
      if ( v16 == 0 )
        return 25;
    }
  }
  else
  {
    free(v7);
  }
  return 0;
}

__int64 __fastcall sub_1801E6420(void *a1, int a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rdx
  _QWORD v10[5]; // [rsp+28h] [rbp-89h] BYREF
  _QWORD v11[5]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD Src[5]; // [rsp+78h] [rbp-39h] BYREF
  _QWORD v13[5]; // [rsp+A0h] [rbp-11h] BYREF
  _QWORD v14[5]; // [rsp+C8h] [rbp+17h] BYREF

  v2 = a2;
  if ( a1 == nullptr || a2 < 10 )
    return 805;
  memset(a1, 0, a2);
  memset(Src, 0, sizeof(Src));
  memset(v11, 0, sizeof(v11));
  memset(v13, 0, sizeof(v13));
  memset(v10, 0, sizeof(v10));
  memset(v14, 0, sizeof(v14));
  sub_1801E6080(Src, 40);
  sub_1801E5370(v11, 40, 1);
  sub_1801E5370(v10, 40, 0);
  sub_1801E56B0((char *)v13, 40, 1);
  sub_1801E56B0((char *)v14, 40, 0);
  if ( v2 > 0x28 )
    LODWORD(v2) = 40;
  if ( (unsigned __int64)(int)v2 > 0x28 )
    LODWORD(v2) = 40;
  if ( (unsigned __int64)(int)v2 > 0x28 )
    LODWORD(v2) = 40;
  if ( (unsigned __int64)(int)v2 > 0x28 )
    LODWORD(v2) = 40;
  if ( (unsigned __int64)(int)v2 > 0x28 )
    LODWORD(v2) = 40;
  v4 = (int)v2;
  do
  {
    --v4;
    if ( *((_BYTE *)Src + v4) != 0 )
    {
      v8 = Src;
      goto LABEL_30;
    }
  }
  while ( v4 > 0 );
  v5 = (int)v2;
  do
  {
    --v5;
    if ( *((_BYTE *)v11 + v5) != 0 )
    {
      v8 = v11;
      goto LABEL_30;
    }
  }
  while ( v5 > 0 );
  v6 = (int)v2;
  do
  {
    --v6;
    if ( *((_BYTE *)v13 + v6) != 0 )
    {
      v8 = v13;
      goto LABEL_30;
    }
  }
  while ( v6 > 0 );
  v7 = (int)v2;
  while ( 1 )
  {
    --v7;
    if ( *((_BYTE *)v10 + v7) != 0 )
      break;
    if ( v7 <= 0 )
    {
      v8 = v14;
      goto LABEL_30;
    }
  }
  v8 = v10;
LABEL_30:
  memmove(a1, v8, (int)v2);
  return 0;
}

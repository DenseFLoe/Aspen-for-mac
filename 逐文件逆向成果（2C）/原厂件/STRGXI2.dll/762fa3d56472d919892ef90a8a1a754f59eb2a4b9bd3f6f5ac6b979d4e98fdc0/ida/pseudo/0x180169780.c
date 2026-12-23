__int64 __fastcall sub_180169780(unsigned int *a1, int a2)
{
  unsigned int *v3; // rsi
  int v4; // edi
  unsigned int v6; // ebx
  unsigned int v7; // [rsp+20h] [rbp-88h]
  char v8[2]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v9; // [rsp+32h] [rbp-76h]
  UUID Uuid; // [rsp+70h] [rbp-38h] BYREF

  v3 = a1;
  v4 = 0;
  memset(a1, 0, a2);
  if ( a2 <= 3 )
    return 0xFFFFFFFFLL;
  v6 = v7;
  do
  {
    switch ( v4 )
    {
      case 0:
        if ( (unsigned int)sub_180168E90((__int64)v8, 64) != 0 )
        {
          v6 = 0;
          goto LABEL_15;
        }
        v6 = v9;
        break;
      case 1:
        v6 = 0;
        Uuid.Data1 = 0u;
        Uuid.Data2 = 0u;
        Uuid.Data3 = 0u;
        *(_QWORD *)Uuid.Data4 = 0;
        if ( UuidCreate(&Uuid) != 0 )
          goto LABEL_15;
        v6 = *(_DWORD *)&Uuid.Data4[4];
        break;
      case 2:
        v6 = sub_18017E870();
        goto LABEL_15;
      default:
        goto LABEL_15;
    }
    if ( v6 < 0x8000 )
      v6 = 0;
LABEL_15:
    ++v4;
    if ( v6 != 0 )
      *v3++ = v6;
  }
  while ( v4 < 3 );
  return 1;
}

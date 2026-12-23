__int64 __fastcall sub_1801F55E0(unsigned int *a1, const CHAR *a2, int a3)
{
  __int64 v6; // r14
  _BYTE *v7; // r9
  bool v8; // zf
  __int64 v9; // rcx
  char v10; // al
  _BYTE *v11; // rax
  __int64 v12; // rdx
  char v13; // cl
  FILE *v14; // rdi
  FILE *v16; // rbp
  int v17; // ebx
  int v18; // eax
  int v19; // r15d
  _BYTE v20[32]; // [rsp+0h] [rbp-2498h] BYREF
  char ArgList[8]; // [rsp+20h] [rbp-2478h]
  int v22; // [rsp+28h] [rbp-2470h]
  int v23; // [rsp+30h] [rbp-2468h]
  CHAR Buffer[1040]; // [rsp+40h] [rbp-2458h] BYREF
  _BYTE v25[4096]; // [rsp+450h] [rbp-2048h] BYREF
  _BYTE v26[4096]; // [rsp+1450h] [rbp-1048h] BYREF

  v6 = sub_1801EC620(*a1);
  GetEnvironmentVariableA(aTemp_2, Buffer, 0x410u);
  v7 = &v20[63];
  do
    v8 = *++v7 == 0;
  while ( !v8 );
  v9 = 0;
  do
  {
    v10 = asc_1804E3ADC[v9++];
    v7[v9 - 1] = v10;
  }
  while ( v10 != 0 );
  v11 = &v20[63];
  do
    v8 = *++v11 == 0;
  while ( !v8 );
  v12 = 0;
  do
  {
    v13 = aT0000002Tmp_2[v12++];
    v11[v12 - 1] = v13;
  }
  while ( v13 != 0 );
  v14 = sub_1801493D0(a2, aRb_31);
  if ( v14 != nullptr )
  {
    v16 = sub_1801493D0(Buffer, aWb_18);
    if ( v16 != nullptr )
    {
      if ( feof(v14) != 0 )
      {
LABEL_16:
        fclose(v14);
        fclose(v16);
        if ( (unsigned int)sub_1801494F0(a2) == -1 || (unsigned int)sub_180149780(Buffer, a2) != 0 )
        {
          sub_1801494F0(Buffer);
          sub_1801EBB00(v6, (__int64)&off_1804DED60, 814, 2, a2);
          return 814;
        }
        else
        {
          return 0;
        }
      }
      else
      {
        while ( 1 )
        {
          memset(v25, 0, sizeof(v25));
          memset(v26, 0, sizeof(v26));
          v17 = ftell(v14);
          v18 = fread(v25, 1u, 0x1000u, v14);
          v23 = a3;
          v22 = v17;
          v19 = v18;
          *(_DWORD *)ArgList = 0;
          if ( (unsigned int)sub_1801F5A30(a1, v25, v26, 4096) != 0 )
            break;
          fwrite(v26, 1u, v19, v16);
          if ( feof(v14) != 0 )
            goto LABEL_16;
        }
        sub_1801EBB00(v6, (__int64)&off_1804DED60, 810, 2);
        return 810;
      }
    }
    else
    {
      fclose(v14);
      sub_1801EBB00(v6, (__int64)&off_1804DED60, 813, 2, a2);
      return 813;
    }
  }
  else
  {
    sub_1801EBB00(v6, (__int64)&off_1804DED60, 813, 2, a2);
    return 813;
  }
}

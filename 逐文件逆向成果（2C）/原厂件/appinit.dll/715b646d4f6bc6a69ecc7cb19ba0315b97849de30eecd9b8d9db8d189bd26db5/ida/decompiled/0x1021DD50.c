char __cdecl sub_1021DD50(int *a1, _BYTE *a2)
{
  _DWORD v3[12]; // [esp-18h] [ebp-518h] BYREF
  int v4[3]; // [esp+18h] [ebp-4E8h] BYREF
  char *v5; // [esp+24h] [ebp-4DCh]
  int v6; // [esp+28h] [ebp-4D8h]
  char *v7; // [esp+2Ch] [ebp-4D4h]
  char *v8; // [esp+30h] [ebp-4D0h]
  char *v9; // [esp+34h] [ebp-4CCh]
  char *v10; // [esp+38h] [ebp-4C8h]
  Concurrency::details::WorkItem *v11; // [esp+3Ch] [ebp-4C4h]
  const char *v12; // [esp+40h] [ebp-4C0h]
  char *v13; // [esp+44h] [ebp-4BCh]
  char *v14; // [esp+48h] [ebp-4B8h]
  char *v15; // [esp+4Ch] [ebp-4B4h]
  char *v16; // [esp+50h] [ebp-4B0h]
  const char *v17; // [esp+54h] [ebp-4ACh]
  char *v18; // [esp+58h] [ebp-4A8h]
  char *v19; // [esp+5Ch] [ebp-4A4h]
  char *String1; // [esp+60h] [ebp-4A0h]
  char *v21; // [esp+64h] [ebp-49Ch]
  const char *v22; // [esp+68h] [ebp-498h]
  char *v23; // [esp+6Ch] [ebp-494h]
  char *v24; // [esp+70h] [ebp-490h]
  _DWORD *v25; // [esp+74h] [ebp-48Ch]
  _DWORD v26[2]; // [esp+78h] [ebp-488h] BYREF
  char *v27; // [esp+80h] [ebp-480h]
  BOOL v28; // [esp+84h] [ebp-47Ch]
  char *v29; // [esp+88h] [ebp-478h]
  BOOL v30; // [esp+8Ch] [ebp-474h]
  char *v31; // [esp+90h] [ebp-470h]
  BOOL v32; // [esp+94h] [ebp-46Ch]
  BOOL v33; // [esp+98h] [ebp-468h]
  int *v34; // [esp+9Ch] [ebp-464h]
  int *v35; // [esp+A0h] [ebp-460h]
  int v36; // [esp+A4h] [ebp-45Ch]
  const char **v37; // [esp+A8h] [ebp-458h]
  const char **v38; // [esp+ACh] [ebp-454h]
  const char **v39; // [esp+B0h] [ebp-450h]
  bool v40; // [esp+B4h] [ebp-44Ch]
  bool v41; // [esp+B5h] [ebp-44Bh]
  bool v42; // [esp+B6h] [ebp-44Ah]
  bool v43; // [esp+B7h] [ebp-449h]
  char *v44; // [esp+B8h] [ebp-448h]
  char v45; // [esp+BFh] [ebp-441h]
  _DWORD v46[6]; // [esp+C0h] [ebp-440h] BYREF
  _DWORD v47[6]; // [esp+D8h] [ebp-428h] BYREF
  CHAR Buffer[1024]; // [esp+F0h] [ebp-410h] BYREF
  int v49; // [esp+4FCh] [ebp-4h]

  v45 = 0;
  v3[8] = 1024;
  v36 = 0;
  Buffer[0] = 0;
  if ( GetEnvironmentVariableA("LSHOST", Buffer, 0x400u) != 0 )
  {
    v11 = (Concurrency::details::WorkItem *)v4;
    Concurrency::details::WorkItem::WorkItem((Concurrency::details::WorkItem *)v4);
    v49 = 0;
    sub_101F83B0(v46, (void *)" ,:\t\n");
    LOBYTE(v49) = 1;
    sub_101F83B0(v47, Buffer);
    LOBYTE(v49) = 2;
    sub_10213C70((int)v47, v4, (int)v46);
    LOBYTE(v49) = 1;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v47);
    LOBYTE(v49) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v46);
    v35 = v4;
    v3[9] = v4;
    v6 = v4[0];
    v44 = (char *)v4[0];
    while ( 1 )
    {
      v34 = v4;
      v3[11] = v4;
      v26[1] = v4[1];
      v26[0] = v4[1];
      v25 = v26;
      v33 = (unsigned int)v44 < v4[1];
      v43 = (unsigned int)v44 < v4[1];
      if ( (unsigned int)v44 >= v4[1] )
        break;
      v24 = v44;
      v23 = v44;
      v39 = (const char **)v44;
      v31 = v44;
      v32 = *((_DWORD *)v44 + 5) >= 0x10u;
      v42 = v32;
      if ( v32 )
      {
        v22 = *v39;
        v31 = (char *)v22;
      }
      v21 = v31;
      String1 = v31;
      if ( _stricmp(v31, "NO-NET") == 0 )
        goto LABEL_13;
      v19 = v44;
      v18 = v44;
      v38 = (const char **)v44;
      v29 = v44;
      v30 = *((_DWORD *)v44 + 5) >= 0x10u;
      v41 = v30;
      if ( v30 )
      {
        v17 = *v38;
        v29 = (char *)v17;
      }
      v16 = v29;
      v15 = v29;
      if ( _stricmp(v29, "NO_NET") == 0 )
        goto LABEL_13;
      v14 = v44;
      v13 = v44;
      v37 = (const char **)v44;
      v27 = v44;
      v28 = *((_DWORD *)v44 + 5) >= 0x10u;
      v40 = v28;
      if ( v28 )
      {
        v12 = *v37;
        v27 = (char *)v12;
      }
      v7 = v27;
      v10 = v27;
      if ( _stricmp(v27, "NONET") == 0 )
      {
LABEL_13:
        *a2 = 1;
        sub_10218E30(a1);
        v3[10] = v3;
        sub_101F83B0(v3, "found no-net lshost host name in Environment Var.");
        sub_10217C80(v3[0], v3[1], v3[2], v3[3], v3[4]);
        break;
      }
      v9 = v44;
      v8 = v44;
      sub_10212C40(a1, v44);
      v5 = v44;
      v44 += 24;
      v3[7] = v5;
    }
    v45 = 1;
    v49 = -1;
    sub_101F9610(v4);
  }
  return v45;
}

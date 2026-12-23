__int64 __fastcall sub_1801F92B0(unsigned int *a1, const CHAR *a2, char *a3, _DWORD *a4, _DWORD *a5, char *Src)
{
  char *v6; // rbx
  int v10; // edi
  int v11; // r15d
  __int64 v12; // rbp
  _OWORD *v13; // rax
  _OWORD *v14; // r12
  FILE *v16; // r14
  __int64 v17; // rsi
  __int64 v18; // r9
  __int64 v19; // rcx
  char v20; // al
  _OWORD *v21; // rdx
  char *v22; // rax
  __int64 i; // rcx
  __int128 v24; // xmm0
  _DWORD *v25; // rax
  _OWORD *v26; // rcx
  __int128 v27; // xmm0
  int v28; // [rsp+48h] [rbp-18A0h]
  _BYTE Buffer[1024]; // [rsp+60h] [rbp-1888h] BYREF
  _BYTE v31[1024]; // [rsp+460h] [rbp-1488h] BYREF
  char v32[1040]; // [rsp+860h] [rbp-1088h] BYREF
  char String2[1040]; // [rsp+C70h] [rbp-C78h] BYREF
  char v34[1024]; // [rsp+1080h] [rbp-868h] BYREF
  char String1[1040]; // [rsp+1480h] [rbp-468h] BYREF

  v6 = Src;
  v10 = 0;
  v28 = 0;
  v11 = 0;
  memset(Buffer, 0, sizeof(Buffer));
  memset(v31, 0, sizeof(v31));
  v12 = sub_1801EC620(*a1);
  v13 = sub_18019E280(0x3D28u);
  v14 = v13;
  if ( v13 == nullptr )
    return 818;
  sub_1801F31D0((__int64)v13);
  *a4 = 0;
  *a5 = 0;
  sub_18019C650(a1, a3, (__int64)v32, 1040);
  v16 = sub_1801493D0(a2, aRb_49);
  if ( v16 != nullptr )
  {
    sub_18019CA10(a1, a3, String1);
    if ( feof(v16) != 0 )
      goto LABEL_32;
    v17 = 122;
    while ( 1 )
    {
      fread(Buffer, 0x400u, 1u, v16);
      Buffer[1023] = 0;
      v18 = -1;
      do
        ++v18;
      while ( Buffer[v18] != 0 );
      sub_1801F5A30(a1, (__int64)Buffer, v31, v18, 0, 0, 95);
      if ( v31[0] == 0 )
        break;
      v19 = 0;
      do
      {
        v20 = v31[v19++];
        String2[v19 + 1039] = v20;
      }
      while ( v20 != 0 );
      memset(Buffer, 0, sizeof(Buffer));
      memset(v31, 0, sizeof(v31));
      if ( (unsigned int)sub_1801F29E0(a1, v34, (__int64)Src) == 898 )
        break;
      if ( v11 != 0 || *(_DWORD *)Src != -1 && *((_DWORD *)Src + 1) != 0 )
      {
        sub_18019CA10(a1, Src + 8, String2);
        if ( stricmp(String1, String2) == 0 )
        {
          v25 = a5;
          *a5 = 1;
          goto LABEL_26;
        }
      }
      else
      {
        v28 = v10;
        v21 = v14;
        v22 = Src;
        if ( (((unsigned __int8)v14 | (unsigned __int8)Src) & 0xF) != 0 )
        {
          memmove(v14, Src, 0x3D28u);
          v11 = 1;
        }
        else
        {
          for ( i = 122; i != 0; --i )
          {
            v24 = *(_OWORD *)v22;
            v21 += 8;
            v22 += 128;
            *(v21 - 8) = v24;
            *(v21 - 7) = *((_OWORD *)v22 - 7);
            *(v21 - 6) = *((_OWORD *)v22 - 6);
            *(v21 - 5) = *((_OWORD *)v22 - 5);
            *(v21 - 4) = *((_OWORD *)v22 - 4);
            *(v21 - 3) = *((_OWORD *)v22 - 3);
            *(v21 - 2) = *((_OWORD *)v22 - 2);
            *(v21 - 1) = *((_OWORD *)v22 - 1);
          }
          v11 = 1;
          *v21 = *(_OWORD *)v22;
          v21[1] = *((_OWORD *)v22 + 1);
          *((_QWORD *)v21 + 4) = *((_QWORD *)v22 + 4);
        }
      }
      ++v10;
      if ( feof(v16) != 0 )
      {
        v25 = a5;
        goto LABEL_26;
      }
    }
    v25 = a5;
    *a5 = 0;
LABEL_26:
    if ( v11 != 1 || *v25 != 0 )
    {
LABEL_32:
      *a4 = v10;
    }
    else
    {
      *a4 = v28;
      v26 = v14;
      if ( (((unsigned __int8)Src | (unsigned __int8)v14) & 0xF) != 0 )
      {
        memmove(Src, v14, 0x3D28u);
      }
      else
      {
        do
        {
          v27 = *v26;
          v6 += 128;
          v26 += 8;
          *((_OWORD *)v6 - 8) = v27;
          *((_OWORD *)v6 - 7) = *(v26 - 7);
          *((_OWORD *)v6 - 6) = *(v26 - 6);
          *((_OWORD *)v6 - 5) = *(v26 - 5);
          *((_OWORD *)v6 - 4) = *(v26 - 4);
          *((_OWORD *)v6 - 3) = *(v26 - 3);
          *((_OWORD *)v6 - 2) = *(v26 - 2);
          *((_OWORD *)v6 - 1) = *(v26 - 1);
          --v17;
        }
        while ( v17 != 0 );
        *(_OWORD *)v6 = *v26;
        *((_OWORD *)v6 + 1) = v26[1];
        *((_QWORD *)v6 + 4) = *((_QWORD *)v26 + 4);
      }
    }
    fclose(v16);
    free(v14);
    return 0;
  }
  else
  {
    sub_1801EBB00(v12, (__int64)&off_1804DED60, 813, 2, v32);
    free(v14);
    return 813;
  }
}

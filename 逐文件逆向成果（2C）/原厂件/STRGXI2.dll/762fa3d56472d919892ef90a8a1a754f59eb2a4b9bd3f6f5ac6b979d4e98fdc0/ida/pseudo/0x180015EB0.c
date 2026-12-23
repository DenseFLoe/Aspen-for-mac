__int64 __fastcall sub_180015EB0(const CHAR *a1, _DWORD *a2)
{
  FILE *v4; // rbx
  char *v5; // rax
  _BYTE *v6; // rdx
  char v7; // cl
  unsigned __int8 *v8; // rax
  int v9; // ecx
  int v10; // edx
  char *v11; // rax
  _BYTE *v12; // rdx
  char v13; // cl
  char *v14; // rax
  _BYTE *v15; // rdx
  char v16; // cl
  unsigned __int8 *v17; // rax
  int v18; // ecx
  int v19; // edx
  unsigned __int8 *v20; // rax
  int v21; // ecx
  int v22; // edx
  unsigned __int8 *v23; // rax
  int v24; // ecx
  int v25; // edx
  unsigned __int8 *v26; // rax
  int v27; // ecx
  int v28; // edx
  char String[1024]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v31[1024]; // [rsp+430h] [rbp+330h] BYREF
  _BYTE v32[1024]; // [rsp+830h] [rbp+730h] BYREF
  _BYTE v33[1024]; // [rsp+C30h] [rbp+B30h] BYREF

  String[0] = byte_1804EEA41;
  memset(&String[1], 0, 0x3FFu);
  v33[0] = byte_1804EEA42;
  memset(&v33[1], 0, 0x3FFu);
  v31[0] = byte_1804EEA43;
  memset(&v31[1], 0, 0x3FFu);
  v32[0] = byte_1804EEA64;
  memset(&v32[1], 0, 0x3FFu);
  v4 = (FILE *)sub_180031CA0(a1, aR);
  if ( v4 != nullptr )
  {
    while ( 1 )
    {
      memset(String, 0, sizeof(String));
      if ( fgets(String, 1024, v4) == nullptr )
        break;
      v5 = j_strtok(String, Delimiter);
      if ( v5 != nullptr )
      {
        v6 = (_BYTE *)(v33 - v5);
        do
        {
          v7 = *v5++;
          v5[(_QWORD)v6 - 1] = v7;
        }
        while ( v7 != 0 );
      }
      v8 = v33;
      do
      {
        v9 = v8[aMachineidcache - v33];
        v10 = *v8 - v9;
        if ( v10 != 0 )
          break;
        ++v8;
      }
      while ( v9 != 0 );
      if ( v10 == 0 )
      {
        dword_1804EEA60 = 1;
        goto LABEL_12;
      }
    }
    if ( dword_1804EEA60 == 1 )
    {
LABEL_12:
      while ( 1 )
      {
        memset(String, 0, sizeof(String));
        if ( fgets(String, 1024, v4) == nullptr )
          break;
        v11 = j_strtok(String, asc_180476D0C);
        if ( v11 != nullptr )
        {
          if ( *v11 == 91 )
            break;
          v12 = (_BYTE *)(v31 - v11);
          do
          {
            v13 = *v11++;
            v11[(_QWORD)v12 - 1] = v13;
          }
          while ( v13 != 0 );
          v14 = j_strtok(nullptr, asc_180476D3C);
          if ( v14 != nullptr )
          {
            v15 = (_BYTE *)(v32 - v14);
            do
            {
              v16 = *v14++;
              v14[(_QWORD)v15 - 1] = v16;
            }
            while ( v16 != 0 );
            v17 = v31;
            do
            {
              v18 = v17[aCustomlockcach - v31];
              v19 = *v17 - v18;
              if ( v19 != 0 )
                break;
              ++v17;
            }
            while ( v18 != 0 );
            if ( v19 == 0 )
            {
              v20 = v32;
              do
              {
                v21 = v20[::a1 - v32];
                v22 = *v20 - v21;
                if ( v22 != 0 )
                  break;
                ++v20;
              }
              while ( v21 != 0 );
              *a2 = v22 == 0;
            }
            v23 = v31;
            do
            {
              v24 = v23[aCustomexlockca - v31];
              v25 = *v23 - v24;
              if ( v25 != 0 )
                break;
              ++v23;
            }
            while ( v24 != 0 );
            if ( v25 == 0 )
            {
              v26 = v32;
              do
              {
                v27 = v26[a1_0 - v32];
                v28 = *v26 - v27;
                if ( v28 != 0 )
                  break;
                ++v26;
              }
              while ( v27 != 0 );
              a2[1] = v28 == 0;
            }
          }
        }
      }
    }
    fclose(v4);
  }
  return 0;
}

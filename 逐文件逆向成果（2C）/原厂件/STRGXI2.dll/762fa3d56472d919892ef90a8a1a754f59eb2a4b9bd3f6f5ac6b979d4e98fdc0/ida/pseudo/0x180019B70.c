__int64 __fastcall sub_180019B70(char *Source, char *a2, int *a3, int a4, int a5, int *a6, const void *a7)
{
  unsigned int v12; // ebx
  int v13; // r8d
  int v14; // edx
  const char *v15; // rcx
  const char *v16; // rax
  unsigned int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rax
  char *v21; // r10
  char *v22; // r8
  int v23; // ecx
  int v24; // edx
  char *v25; // rax
  int v26; // ecx
  int v27; // edx
  char *v28; // rax
  int v29; // ecx
  int v30; // edx
  char *v31; // rax
  int v32; // ecx
  int v33; // edx
  char *v34; // rax
  int v35; // ecx
  int v36; // edx
  unsigned int v37; // eax
  unsigned int v38; // edi
  char *v39; // rdx
  char v40[16]; // [rsp+60h] [rbp-118h] BYREF
  char Destination[80]; // [rsp+70h] [rbp-108h] BYREF
  char Buffer[96]; // [rsp+C0h] [rbp-B8h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() != 0 )
  {
    v12 = 0;
    v13 = 0;
    if ( a6 != nullptr )
      v13 = *a6;
    v14 = 0;
    if ( a3 != nullptr )
      v14 = *a3;
    v15 = a2;
    if ( a2 == nullptr )
      v15 = aNull_1;
    v16 = Source;
    if ( Source == nullptr )
      v16 = aNull_2;
    sub_180025630(
      2,
      off_180477960[0],
      432,
      "( %s, %s, %lX, %d, %s, %lX, %p )",
      v16,
      v15,
      v14,
      a4,
      (const char *)&unk_1804EF6FD,
      v13,
      a7);
    v40[0] = 0;
    if ( a4 >= 0 && a7 != nullptr )
    {
      if ( Source == nullptr )
      {
        strncpy(Destination, byte_1804EF704, 0x46u);
        Destination[70] = 0;
        v17 = sub_18001B1C0(nullptr, nullptr);
        if ( v17 != 0 )
        {
          v18 = v17;
          goto LABEL_57;
        }
LABEL_24:
        v20 = sub_180008EF0();
        v21 = (char *)v20;
        if ( v20 != 0 )
        {
          if ( a3 == nullptr )
            goto LABEL_44;
          v22 = &aNoNet_16[-v20];
          do
          {
            v23 = (unsigned __int8)v22[v20];
            v24 = *(unsigned __int8 *)v20 - v23;
            if ( v24 != 0 )
              break;
            ++v20;
          }
          while ( v23 != 0 );
          if ( v24 != 0 )
          {
            v25 = v21;
            do
            {
              v26 = (unsigned __int8)v25[aNoNet_17 - v21];
              v27 = (unsigned __int8)*v25 - v26;
              if ( v27 != 0 )
                break;
              ++v25;
            }
            while ( v26 != 0 );
            if ( v27 != 0 )
            {
              v28 = v21;
              do
              {
                v29 = (unsigned __int8)v28[aNoNet_18 - v21];
                v30 = (unsigned __int8)*v28 - v29;
                if ( v30 != 0 )
                  break;
                ++v28;
              }
              while ( v29 != 0 );
              if ( v30 != 0 )
              {
                v31 = v21;
                do
                {
                  v32 = (unsigned __int8)v31[aNoNet_19 - v21];
                  v33 = (unsigned __int8)*v31 - v32;
                  if ( v33 != 0 )
                    break;
                  ++v31;
                }
                while ( v32 != 0 );
                if ( v33 != 0 )
                {
LABEL_44:
                  v34 = Destination;
                  do
                  {
                    v35 = (unsigned __int8)v34[&unk_1804EF708 - (_UNKNOWN *)Destination];
                    v36 = (unsigned __int8)*v34 - v35;
                    if ( v36 != 0 )
                      break;
                    ++v34;
                  }
                  while ( v35 != 0 );
                  if ( v36 == 0 || a3 != nullptr )
                    v37 = sub_180019F80(
                            (_DWORD)v21,
                            (unsigned int)Destination,
                            (unsigned int)v40,
                            (_DWORD)a3,
                            (__int64)a7,
                            a4,
                            (__int64)&unk_1804EF6FD,
                            (__int64)a6,
                            1);
                  else
                    v37 = sub_180019F80(
                            (_DWORD)v21,
                            (unsigned int)Destination,
                            (unsigned int)v40,
                            0,
                            (__int64)a7,
                            a4,
                            (__int64)&unk_1804EF6FD,
                            (__int64)a6,
                            0);
                  v38 = v37;
                  if ( (unsigned int)sub_180008D00() == 1038 )
                    sub_180025630(2, off_180477960[0], 595, "Return code from mid function call : %ld", v38);
                  if ( v38 == 0 )
                  {
                    sub_180025630(2, off_180477960[0], 608, aLeavingNoError_3);
                    goto LABEL_59;
                  }
                  snprintf(Buffer, 0x52u, "%s ver %s", Destination, v40);
                  Buffer[82] = 0;
                  v39 = Buffer;
                  v18 = v38;
LABEL_58:
                  v12 = sub_180026340(v18, v39);
                  goto LABEL_59;
                }
              }
            }
          }
          sub_180025630(4, off_180477960[0], 549, (const char *)0x12A);
          v18 = 129;
        }
        else
        {
          v18 = 4;
        }
LABEL_57:
        v39 = nullptr;
        goto LABEL_58;
      }
      if ( a2 == nullptr )
      {
        v18 = 2;
        goto LABEL_57;
      }
      if ( (unsigned int)sub_1800250B0(Destination, Source, 0x46u) == 0
        && (unsigned int)sub_1800250B0(v40, a2, 0xCu) == 0 )
      {
        a4 = -1;
        sub_180035E30(Destination);
        sub_180035E10(Destination);
        sub_1800348D0(v40);
        sub_180035E10(v40);
        v19 = sub_18001B1C0(Destination, v40);
        if ( v19 != 0 )
        {
          v18 = v19;
          goto LABEL_57;
        }
        goto LABEL_24;
      }
    }
    v18 = 11;
    goto LABEL_57;
  }
  v12 = sub_180026340(131, 0);
LABEL_59:
  if ( dword_1804F2CF0 != 0 )
    v12 = 0xC8001007;
  sub_180025580(1);
  return v12;
}

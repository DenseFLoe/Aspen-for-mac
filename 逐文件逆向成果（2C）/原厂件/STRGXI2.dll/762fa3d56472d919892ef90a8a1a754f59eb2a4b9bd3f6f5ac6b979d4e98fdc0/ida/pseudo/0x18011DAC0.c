__int64 __fastcall sub_18011DAC0(int a1, int a2, _BYTE *a3, int a4)
{
  char *v7; // rbx
  __int64 v9; // rdi
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  bool v12; // zf
  size_t v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  int v17; // eax
  char *v18; // rax
  int v19; // ecx
  int v20; // edx
  char *v21; // rax
  int v22; // ecx
  int v23; // edx
  char *v24; // rax
  int v25; // ecx
  int v26; // edx
  char *v27; // rcx
  __int64 v28; // rsi
  char v29; // al
  int v30; // ecx
  int v31; // edx
  char v32; // [rsp+40h] [rbp-3AF8h] BYREF
  __int64 v33; // [rsp+41h] [rbp-3AF7h]
  char v34; // [rsp+49h] [rbp-3AEFh]
  char Buffer[16]; // [rsp+50h] [rbp-3AE8h] BYREF
  char v36[7504]; // [rsp+60h] [rbp-3AD8h] BYREF
  char Destination[7504]; // [rsp+1DB0h] [rbp-1D88h] BYREF

  memset(Destination, 0, 7500);
  v32 = byte_18053502A;
  v33 = 0;
  v34 = 0;
  sprintf(Buffer, "%d", a4);
  *a3 = 0;
  v7 = sub_180035770(asc_1804AF054, 2, (__int64)aGetCommuterInf, (__int64)Buffer);
  if ( v7 != nullptr )
  {
    v9 = -1;
    v10 = -1;
    do
      ++v10;
    while ( v7[v10] != 0 );
    if ( v10 <= 0x1D4C )
    {
      v11 = -1;
      do
        v12 = v7[++v11] == 0;
      while ( !v12 );
      v7[v11] = 0;
      v13 = -1;
      do
        ++v13;
      while ( v7[v13] != 0 );
      strncpy(Destination, v7, v13);
      do
        ++v9;
      while ( v7[v9] != 0 );
      v16 = v9 + 1;
      if ( v16 >= 0x1D4C )
        _report_rangecheckfailure(v15, v14);
      Destination[v16] = 0;
      free(v7);
      v17 = sub_18001E0F0();
      snprintf(&v32, 9u, "%d", v17);
      v12 = (unsigned int)sub_18011B170(
                            a1,
                            a2,
                            (int)&v32,
                            (int)aCommuterClient_0,
                            (__int64)Destination,
                            (__int64)v36,
                            2) == 0;
      v18 = v36;
      if ( v12 )
      {
        do
        {
          v19 = (unsigned __int8)v18[aDifferentAppli_30 - v36];
          v20 = (unsigned __int8)*v18 - v19;
          if ( v20 != 0 )
            break;
          ++v18;
        }
        while ( v19 != 0 );
        if ( v20 != 0 )
        {
          v21 = aTerminalServer_2;
          do
          {
            v22 = (unsigned __int8)v21[v36 - aTerminalServer_2];
            v23 = (unsigned __int8)*v21 - v22;
            if ( v23 != 0 )
              break;
            ++v21;
          }
          while ( v22 != 0 );
          if ( v23 != 0 )
          {
            v24 = aRemoteDesktopS_2;
            do
            {
              v25 = (unsigned __int8)v24[v36 - aRemoteDesktopS_2];
              v26 = (unsigned __int8)*v24 - v25;
              if ( v26 != 0 )
                break;
              ++v24;
            }
            while ( v25 != 0 );
            if ( v26 != 0 )
            {
              v27 = v36;
              v28 = a3 - v36;
              do
              {
                v29 = *v27++;
                v27[v28 - 1] = v29;
              }
              while ( v29 != 0 );
              return 0;
            }
            else
            {
              return 234;
            }
          }
          else
          {
            return 88;
          }
        }
        else
        {
          return 18;
        }
      }
      else
      {
        do
        {
          v30 = (unsigned __int8)v18[aNoFeatureForIn_11 - v36];
          v31 = (unsigned __int8)*v18 - v30;
          if ( v31 != 0 )
            break;
          ++v18;
        }
        while ( v30 != 0 );
        if ( v31 != 0 )
          return sub_180035E40(v36, 0x49u);
        else
          return 72;
      }
    }
    else
    {
      free(v7);
      return 13;
    }
  }
  else
  {
    sub_180025630(4u, off_1804AF100[0], 267, (const char *)0x26);
    return 38;
  }
}

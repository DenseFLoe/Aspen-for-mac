_BYTE *__fastcall sub_180026600(const char *a1)
{
  _BYTE *v2; // rax
  _BYTE *v3; // rbx
  _DWORD *v5; // rdi
  DWORD CurrentProcessId_0; // eax
  int v7; // eax
  char *v8; // r9
  char *v9; // r8
  char *v10; // rcx
  __int64 v11; // rax
  void *v12; // rsi
  __int64 v13; // rax
  void *v14; // rsi
  int v15; // [rsp+40h] [rbp-3AC8h] BYREF
  __int64 v16; // [rsp+44h] [rbp-3AC4h] BYREF
  int v17; // [rsp+48h] [rbp-3AC0h] BYREF
  char Destination[15008]; // [rsp+50h] [rbp-3AB8h] BYREF

  v15 = -1;
  v2 = sub_180025470(0x1D4Cu);
  v3 = v2;
  if ( v2 != nullptr )
  {
    memset(v2, 0, 0x1D4Cu);
    v5 = sub_180025470(0x1DE8u);
    if ( v5 != nullptr )
    {
      CurrentProcessId_0 = j_GetCurrentProcessId_0();
      v5[32] = CurrentProcessId_0;
      if ( CurrentProcessId_0 == -1 )
      {
        sub_180025630(4u, off_1804791B0, 663, (const char *)0x123);
        free(v5);
        free(v3);
        return nullptr;
      }
      else
      {
        v5[34] = 0;
        strncpy(Destination, a1, 0x3A97u);
        Destination[14999] = 0;
        v7 = sub_1800268D0();
        if ( v7 != 0 )
        {
          switch ( v7 )
          {
            case 88:
              v8 = aTerminalServer_0;
              v9 = aError_5;
              v10 = asc_180479110;
              break;
            case 234:
              v8 = aRemoteDesktopS_0;
              v9 = aError_6;
              v10 = asc_180479124;
              break;
            case -939519993:
              v8 = aMallocFailed_1;
              v9 = aError_7;
              v10 = asc_180479178;
              break;
            default:
              v8 = aInternalError_0;
              v9 = aError_8;
              v10 = asc_18047918C;
              break;
          }
          v11 = sub_180035770(v10, 4, v9, v8);
          v12 = (void *)v11;
          if ( v11 != 0 )
          {
            sub_18002F740(v3, v11, 7500);
            v3[7499] = 0;
            free(v12);
          }
          v13 = sub_180035A00(v3);
          v14 = (void *)v13;
          if ( v13 != 0 )
          {
            sub_18002F740(v3, v13, 7500);
            v3[7499] = 0;
            free(v14);
          }
        }
        else if ( (unsigned int)sub_18006CA00((int)v5, (int)Destination, 2, (int)&v17, v3, (__int64)&v16, (__int64)&v15) == -7001 )
        {
          free(v3);
          v3 = nullptr;
        }
        free(v5);
        return v3;
      }
    }
    else
    {
      sub_180025630(4u, off_1804791B0, 648, (const char *)0x12);
      free(v3);
      return nullptr;
    }
  }
  else
  {
    sub_180025630(4u, off_1804791B0, 637, (const char *)0x12);
    return nullptr;
  }
}

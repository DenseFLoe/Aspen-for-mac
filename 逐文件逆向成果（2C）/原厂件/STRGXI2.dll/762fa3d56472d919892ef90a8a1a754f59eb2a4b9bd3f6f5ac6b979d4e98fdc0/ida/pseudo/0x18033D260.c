__int64 __fastcall sub_18033D260(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  unsigned __int8 v6; // [rsp+20h] [rbp-F8h]
  __int64 v7; // [rsp+28h] [rbp-F0h] BYREF
  _QWORD *v8; // [rsp+30h] [rbp-E8h]
  int iError; // [rsp+38h] [rbp-E0h]
  BOOL v10; // [rsp+3Ch] [rbp-DCh]
  BOOL v11; // [rsp+40h] [rbp-D8h]
  _DWORD Src[3]; // [rsp+44h] [rbp-D4h]
  char *v13; // [rsp+50h] [rbp-C8h]
  int v14; // [rsp+58h] [rbp-C0h]
  _QWORD *v15; // [rsp+60h] [rbp-B8h]
  char *cp; // [rsp+68h] [rbp-B0h]
  _QWORD *v17; // [rsp+70h] [rbp-A8h]
  _QWORD *v18; // [rsp+78h] [rbp-A0h]
  _QWORD *v19; // [rsp+80h] [rbp-98h]
  _QWORD *v20; // [rsp+88h] [rbp-90h]
  _QWORD *v21; // [rsp+90h] [rbp-88h]
  _QWORD *v22; // [rsp+98h] [rbp-80h]
  _QWORD *v23; // [rsp+A0h] [rbp-78h]
  char *v24; // [rsp+A8h] [rbp-70h]
  _QWORD *v25; // [rsp+B0h] [rbp-68h]
  _DWORD v26[12]; // [rsp+B8h] [rbp-60h] BYREF
  struct sockaddr name; // [rsp+E8h] [rbp-30h] BYREF

  v6 = 0;
  if ( a2 != 0 && a3 != 0 )
  {
    v18 = a1;
    if ( (__int64)(a1[1] - *a1) >> 5 != 0 )
    {
      *(_QWORD *)&Src[1] = socket(2, 1, 0);
      if ( *(_QWORD *)&Src[1] != -1 )
      {
        v21 = (_QWORD *)*a1;
        v8 = v21;
        while ( 1 )
        {
          v20 = (_QWORD *)a1[1];
          v22 = v20;
          v11 = v8 == v20;
          v10 = v8 != v20;
          if ( v8 == v20 )
            break;
          memset(&name, 0, sizeof(name));
          *(_WORD *)name.sa_data = htons(0x1A0Bu);
          name.sa_family = 2;
          v7 = 0;
          memset(v26, 0, sizeof(v26));
          v26[1] = 2;
          v26[3] = 6;
          v26[0] = 2;
          v15 = v8;
          if ( v8[3] < 0x10u )
          {
            v17 = v15;
          }
          else
          {
            v17 = v25;
            v17 = (_QWORD *)*v15;
          }
          if ( qword_18054AFA0 == nullptr )
            qword_18054AFA0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_180017290(0);
          iError = qword_18054AFA0(v17, 0, v26, &v7);
          WSASetLastError(iError);
          if ( iError != 0 )
          {
            v13 = (char *)v8;
            if ( v8[3] < 0x10u )
            {
              cp = v13;
            }
            else
            {
              cp = v24;
              cp = *(char **)v13;
            }
            Src[0] = inet_addr(cp);
            if ( Src[0] != -1 )
              memmove(&name.sa_data[2], (const void *)Src[0], 4u);
          }
          else
          {
            while ( v7 != 0 && *(_DWORD *)(v7 + 12) != 6 )
              v7 = *(_QWORD *)(v7 + 40);
            if ( v7 != 0 )
              name = *(struct sockaddr *)*(_QWORD *)(v7 + 32);
          }
          v14 = connect(*(SOCKET *)&Src[1], &name, 16);
          if ( v14 == 0 && (unsigned __int8)sub_18033D870(a1, *(_QWORD *)&Src[1], a2, a3) != 0 )
            v6 = sub_18033D6D0(a1, *(_QWORD *)&Src[1], a4, a5);
          v19 = v8;
          v8 += 4;
          v23 = v19;
        }
        closesocket(*(SOCKET *)&Src[1]);
      }
    }
  }
  return v6;
}

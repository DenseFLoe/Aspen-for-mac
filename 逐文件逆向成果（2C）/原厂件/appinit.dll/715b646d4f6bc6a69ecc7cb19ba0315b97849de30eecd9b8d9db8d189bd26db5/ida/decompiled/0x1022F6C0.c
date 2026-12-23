char __thiscall sub_1022F6C0(_DWORD *this, int a2, int a3, int a4, int a5)
{
  _DWORD v6[11]; // [esp+0h] [ebp-D0h] BYREF
  int v7; // [esp+2Ch] [ebp-A4h]
  int v8; // [esp+30h] [ebp-A0h]
  char *cp; // [esp+34h] [ebp-9Ch]
  char *v10; // [esp+38h] [ebp-98h]
  const char *v11; // [esp+3Ch] [ebp-94h]
  _DWORD *v12; // [esp+40h] [ebp-90h]
  _DWORD *v13; // [esp+44h] [ebp-8Ch]
  _DWORD *v14; // [esp+48h] [ebp-88h]
  _DWORD *v15; // [esp+4Ch] [ebp-84h]
  _DWORD *v16; // [esp+50h] [ebp-80h]
  _DWORD *v17; // [esp+54h] [ebp-7Ch]
  _DWORD *v18; // [esp+58h] [ebp-78h]
  _DWORD *v19; // [esp+5Ch] [ebp-74h]
  _DWORD *v20; // [esp+60h] [ebp-70h] BYREF
  _DWORD *v21; // [esp+64h] [ebp-6Ch]
  _DWORD *v22; // [esp+68h] [ebp-68h]
  _DWORD *v23; // [esp+6Ch] [ebp-64h]
  void *Src; // [esp+70h] [ebp-60h]
  char *v25; // [esp+74h] [ebp-5Ch]
  BOOL v26; // [esp+78h] [ebp-58h]
  int iError; // [esp+7Ch] [ebp-54h]
  _DWORD *v28; // [esp+80h] [ebp-50h]
  BOOL v29; // [esp+84h] [ebp-4Ch]
  BOOL v30; // [esp+88h] [ebp-48h]
  BOOL v31; // [esp+8Ch] [ebp-44h]
  _DWORD *v32; // [esp+90h] [ebp-40h]
  _DWORD *v33; // [esp+94h] [ebp-3Ch]
  _DWORD *v34; // [esp+98h] [ebp-38h]
  const char **v35; // [esp+9Ch] [ebp-34h]
  _DWORD *v36; // [esp+A0h] [ebp-30h]
  SOCKET s; // [esp+A4h] [ebp-2Ch]
  _DWORD *v38; // [esp+A8h] [ebp-28h]
  _DWORD *v39; // [esp+ACh] [ebp-24h]
  int v40; // [esp+B0h] [ebp-20h] BYREF
  bool v41; // [esp+B7h] [ebp-19h]
  bool v42; // [esp+B8h] [ebp-18h]
  bool v43; // [esp+B9h] [ebp-17h]
  bool v44; // [esp+BAh] [ebp-16h]
  char v45; // [esp+BBh] [ebp-15h]
  struct sockaddr name; // [esp+BCh] [ebp-14h] BYREF

  v38 = this;
  v45 = 0;
  if ( a2 != 0 && a3 != 0 )
  {
    v34 = v38;
    v7 = (v38[1] - *v38) / 24;
    if ( v7 != 0 )
    {
      s = socket(2, 1, 0);
      if ( s != -1 )
      {
        v33 = v38;
        v6[8] = v38;
        v23 = (_DWORD *)*v38;
        v39 = v23;
        while ( 1 )
        {
          v32 = v38;
          v6[9] = v38;
          v21 = (_DWORD *)v38[1];
          v20 = v21;
          v19 = &v20;
          v31 = v39 == v21;
          v44 = v39 == v21;
          v30 = v39 != v21;
          v43 = v39 != v21;
          if ( v39 == v21 )
            break;
          memset(&name, 0, sizeof(name));
          *(_WORD *)name.sa_data = htons(0x1A0Bu);
          name.sa_family = 2;
          v40 = 0;
          memset(v6, 0, 0x20u);
          v6[1] = 2;
          v6[3] = 6;
          v6[0] = 2;
          v18 = v39;
          v17 = v39;
          v36 = v39;
          v28 = v39;
          v29 = v39[5] >= 0x10u;
          v42 = v29;
          if ( v29 )
          {
            v16 = (_DWORD *)*v36;
            v28 = v16;
          }
          v15 = v28;
          v14 = v28;
          if ( dword_1040F8E4 == nullptr )
            dword_1040F8E4 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_10219DA0(0);
          iError = dword_1040F8E4(v14, 0, v6, &v40);
          WSASetLastError(iError);
          if ( iError != 0 )
          {
            v13 = v39;
            v12 = v39;
            v35 = (const char **)v39;
            v25 = (char *)v39;
            v26 = v39[5] >= 0x10u;
            v41 = v26;
            if ( v26 )
            {
              v11 = *v35;
              v25 = (char *)v11;
            }
            v10 = v25;
            cp = v25;
            Src = (void *)inet_addr(v25);
            if ( Src != (void *)-1 )
              memmove(&name.sa_data[2], Src, 4u);
          }
          else
          {
            while ( v40 != 0 && *(_DWORD *)(v40 + 12) != 6 )
              v40 = *(_DWORD *)(v40 + 28);
            if ( v40 != 0 )
              name = *(struct sockaddr *)*(_DWORD *)(v40 + 24);
          }
          v8 = connect(s, &name, 16);
          if ( v8 == 0 && (unsigned __int8)sub_1022FC50(s, a2, a3) != 0 )
            v45 = sub_1022FAC0(s, a4, a5);
          v22 = v39;
          v39 += 6;
          v6[10] = v22;
        }
        closesocket(s);
      }
    }
  }
  return v45;
}

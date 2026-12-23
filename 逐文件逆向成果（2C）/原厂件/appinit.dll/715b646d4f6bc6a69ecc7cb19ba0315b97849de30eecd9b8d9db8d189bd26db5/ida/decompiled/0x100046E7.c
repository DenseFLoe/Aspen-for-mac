int __cdecl sub_100046E7(int a1, int a2, int a3, char *Destination)
{
  int v4; // esi
  int result; // eax
  int v6; // edi
  int v7; // ebp
  __int16 v8; // bx
  size_t v9; // eax
  size_t v10; // eax
  int v11; // eax
  int i; // edi
  char v13; // cl
  size_t v14; // eax
  size_t v15; // eax
  size_t v16; // eax
  int v17; // eax
  int v18; // ebp
  size_t v19; // eax
  _BYTE *v20; // edi
  size_t v21; // eax
  int v22; // eax
  size_t v23; // [esp-14h] [ebp-75Ch]
  size_t v24; // [esp-14h] [ebp-75Ch]
  size_t v25; // [esp-14h] [ebp-75Ch]
  size_t v26; // [esp-14h] [ebp-75Ch]
  size_t v27; // [esp-14h] [ebp-75Ch]
  size_t v28; // [esp-14h] [ebp-75Ch]
  size_t v29; // [esp-14h] [ebp-75Ch]
  int v30; // [esp+8h] [ebp-740h]
  char *v31; // [esp+Ch] [ebp-73Ch]
  char Buffer[1608]; // [esp+10h] [ebp-738h] BYREF
  char v33[240]; // [esp+658h] [ebp-F0h] BYREF

  v30 = 0;
  v4 = 0;
  if ( Destination == nullptr )
    return 11;
  memset(Destination, 0, 0x65u);
  v6 = a1;
  if ( a1 == 0 )
    return 11;
  memset(v33, 0, 0xEEu);
  v7 = a3;
  if ( a3 == 2 )
  {
    result = sub_10004261(a1, v33);
    if ( result == 0 )
      return sub_1000992E((int)v33, a2, 2, Destination);
    return result;
  }
  v8 = a2;
  if ( (a2 & 0x3FFF) == 0 )
    return 147;
  memset(Buffer, 0, 0x647u);
  if ( (a2 & 1) != 0 )
  {
    if ( *(_DWORD *)a1 != 0 )
    {
      v23 = 1606 - strlen(Buffer);
      v9 = strlen(Buffer);
      sprintf_s(&Buffer[v9], v23, "%lx", *(_DWORD *)a1);
      v4 = 1;
    }
    else
    {
      sub_10002A3F(Buffer, "!@#$^&*(", 1607);
    }
  }
  else
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  if ( (a2 & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 4) != 0 )
    {
      sub_10002A3F(Buffer, (_BYTE *)(a1 + 4), 1607);
      v4 |= 2u;
    }
    else
    {
      sub_10002A3F(Buffer, "`{[}]:;'", 1607);
    }
  }
  else
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  if ( (a2 & 4) != 0 )
  {
    if ( *(_DWORD *)(a1 + 68) != 0 )
    {
      v24 = 1606 - strlen(Buffer);
      v10 = strlen(Buffer);
      sprintf_s(&Buffer[v10], v24, "%lx", *(_DWORD *)(a1 + 68));
      v4 |= 4u;
    }
    else
    {
      sub_10002A3F(Buffer, "!@#$^&*(", 1607);
    }
  }
  else
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  if ( (a2 & 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 72) != 0 )
    {
      sub_10002A3F(Buffer, (_BYTE *)(a1 + 72), 1607);
      v4 |= 8u;
    }
    else
    {
      sub_10002A3F(Buffer, "`{[}]:;'", 1607);
    }
  }
  else
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  if ( (a2 & 0x10) != 0 )
  {
    if ( *(_BYTE *)(a1 + 136) != 0 )
    {
      v31 = &Buffer[strlen(Buffer)];
      if ( strlen((const char *)(a1 + 136)) == 12 )
        sub_10002A3F(Buffer, (_BYTE *)(a1 + 136), 1607);
      if ( strlen((const char *)(a1 + 136)) == 17 )
      {
        v11 = 0;
        for ( i = 0; i < 17; ++i )
        {
          v13 = *(_BYTE *)(i + a1 + 136);
          if ( v13 != 58 && v13 != 45 )
            v31[v11++] = v13;
        }
        v30 = i;
        v6 = a1;
        v31[v11] = 0;
      }
      v7 = a3;
      v4 |= 0x10u;
    }
    else
    {
      sub_10002A3F(Buffer, "`{[}]:;'", 1607);
      v7 = a3;
    }
  }
  else
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  if ( (a2 & 0x20) != 0 )
  {
    if ( *(_DWORD *)(v6 + 200) != 0 )
    {
      v25 = 1606 - strlen(Buffer);
      v14 = strlen(Buffer);
      sprintf_s(&Buffer[v14], v25, "%lx", *(_DWORD *)(v6 + 200));
      v4 |= 0x20u;
    }
    else
    {
      sub_10002A3F(Buffer, "!@#$^&*(", 1607);
    }
  }
  else
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  if ( (a2 & 0x40) != 0 )
  {
    if ( *(_DWORD *)(v6 + 204) != 0 )
    {
      v26 = 1606 - strlen(Buffer);
      v15 = strlen(Buffer);
      sprintf_s(&Buffer[v15], v26, "%lx", *(_DWORD *)(v6 + 204));
      v4 |= 0x40u;
    }
    else
    {
      sub_10002A3F(Buffer, "!@#$^&*(", 1607);
    }
  }
  else
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  if ( (a2 & 0x80u) == 0 )
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  else if ( *(_BYTE *)(v6 + 208) != 0 )
  {
    sub_10002A3F(Buffer, (_BYTE *)(v6 + 208), 1607);
    v4 |= 0x80u;
  }
  else
  {
    sub_10002A3F(Buffer, "`{[}]:;'", 1607);
  }
  if ( (a2 & 0x100) != 0 )
  {
    if ( *(_DWORD *)(v6 + 272) != 0 )
    {
      v27 = 1606 - strlen(Buffer);
      v16 = strlen(Buffer);
      sprintf_s(&Buffer[v16], v27, "%lx", *(_DWORD *)(v6 + 272));
      v4 |= 0x100u;
    }
    else
    {
      sub_10002A3F(Buffer, "`{[}]:;'", 1607);
    }
  }
  else
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  if ( (a2 & 0x200) != 0 )
  {
    if ( *(_BYTE *)(v6 + 280) != 0 )
    {
      sub_10002A3F(Buffer, (_BYTE *)(v6 + 280), 1607);
      v4 |= 0x200u;
    }
    else
    {
      sub_10002A3F(Buffer, "`{[}]:;'", 1607);
    }
  }
  else
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  if ( (a2 & 0x400) != 0 )
  {
    v17 = *(_DWORD *)(v6 + 369);
    if ( v17 != 0 )
    {
      if ( v30 < v17 )
      {
        v18 = v30;
        do
        {
          v28 = 1606 - strlen(Buffer);
          v19 = strlen(Buffer);
          sprintf_s(&Buffer[v19], v28, "%02x", *(unsigned __int8 *)(v6 + v18++ + 305));
        }
        while ( v18 < *(_DWORD *)(v6 + 369) );
        v8 = a2;
        v7 = a3;
      }
      v4 |= 0x400u;
    }
    else
    {
      sub_10002A3F(Buffer, "`{[}]:;'", 1607);
    }
  }
  else
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  if ( (v8 & 0x800) != 0 )
  {
    if ( *(_BYTE *)(v6 + 373) != 0 )
    {
      sub_10002A3F(Buffer, (_BYTE *)(v6 + 373), 1607);
      v4 |= 0x800u;
    }
    else
    {
      sub_10002A3F(Buffer, "`{[}]:;'", 1607);
    }
  }
  else
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  if ( (v8 & 0x1000) != 0 )
  {
    if ( *(_BYTE *)(v6 + 437) != 0 )
    {
      sub_10002A3F(Buffer, (_BYTE *)(v6 + 437), 1607);
      v4 |= 0x1000u;
    }
    else
    {
      sub_10002A3F(Buffer, "`{[}]:;'", 1607);
    }
  }
  else
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  if ( (v8 & 0x2000) != 0 )
  {
    v20 = (_BYTE *)(v6 + 1462);
    if ( *v20 != 0 )
    {
      sub_10002A3F(Buffer, v20, 1607);
      v4 |= 0x2000u;
    }
    else
    {
      sub_10002A3F(Buffer, "`{[}]:;'", 1607);
    }
  }
  else
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  if ( v4 == 0 )
  {
    memset(Destination, 0, 0x65u);
    return 151;
  }
  if ( v7 != 0 )
  {
    v29 = 1606 - strlen(Buffer);
    v21 = strlen(Buffer);
    sprintf_s(&Buffer[v21], v29, "%lx", v4);
  }
  sub_10002B8C(Buffer);
  if ( v7 == 0 )
  {
    memset(Destination, 0, 0x65u);
    v22 = sub_10017926(Buffer, v4);
    sprintf_s(Destination, 0x64u, "%lx", v22);
    return 0;
  }
  if ( v7 != 1 )
    return 148;
  result = sub_10009563(Buffer, Destination, 1);
  if ( result == 0 )
    return 0;
  return result;
}

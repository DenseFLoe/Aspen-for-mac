int __cdecl sub_10005578(int a1, int a2, int a3, char *Destination)
{
  int v4; // esi
  int result; // eax
  int v6; // ebp
  __int16 v7; // bx
  size_t v8; // eax
  size_t v9; // eax
  char *v10; // ebx
  int v11; // edx
  char *v12; // ecx
  char v13; // al
  size_t v14; // eax
  size_t v15; // eax
  size_t v16; // eax
  int v17; // eax
  int v18; // ebp
  size_t v19; // eax
  size_t v20; // eax
  int v21; // eax
  size_t v22; // [esp-14h] [ebp-758h]
  size_t v23; // [esp-14h] [ebp-758h]
  size_t v24; // [esp-14h] [ebp-758h]
  size_t v25; // [esp-14h] [ebp-758h]
  size_t v26; // [esp-14h] [ebp-758h]
  size_t v27; // [esp-14h] [ebp-758h]
  size_t v28; // [esp-14h] [ebp-758h]
  char Buffer[1608]; // [esp+Ch] [ebp-738h] BYREF
  char v30[240]; // [esp+654h] [ebp-F0h] BYREF

  v4 = 0;
  if ( Destination == nullptr )
    return 11;
  memset(Destination, 0, 0x65u);
  if ( a1 == 0 )
    return 11;
  memset(v30, 0, 0xEEu);
  v6 = a3;
  if ( a3 == 2 )
  {
    result = sub_10004261(a1, v30);
    if ( result == 0 )
      return sub_1000992E((int)v30, a2, 2, Destination);
    return result;
  }
  v7 = a2;
  if ( (a2 & 0x3FFF) == 0 )
    return 147;
  memset(Buffer, 0, 0x647u);
  if ( (a2 & 1) != 0 )
  {
    if ( *(_DWORD *)a1 != 0 )
    {
      v22 = 1606 - strlen(Buffer);
      v8 = strlen(Buffer);
      sprintf_s(&Buffer[v8], v22, "%lx", *(_DWORD *)a1);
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
      v23 = 1606 - strlen(Buffer);
      v9 = strlen(Buffer);
      sprintf_s(&Buffer[v9], v23, "%lx", *(_DWORD *)(a1 + 68));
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
      v10 = &Buffer[strlen(Buffer)];
      if ( strlen((const char *)(a1 + 136)) == 17 )
      {
        v11 = 0;
        v12 = (char *)(a1 + 136);
        do
        {
          if ( *v12 == 45 || *v12 == 58 )
            ++v12;
          v13 = *v12++;
          v10[v11++] = v13;
        }
        while ( v11 < 12 );
        *(_WORD *)(v10 + 11) = 45;
        v10[8] = 45;
        v10[5] = 45;
        v10[2] = 45;
      }
      if ( strlen((const char *)(a1 + 136)) == 12 )
      {
        sub_10002A3F(Buffer, (_BYTE *)(a1 + 136), 1607);
        *(_WORD *)(v10 + 11) = 45;
        v10[8] = 45;
        v10[5] = 45;
        v10[2] = 45;
      }
      v7 = a2;
      v6 = a3;
      v4 |= 0x10u;
    }
    else
    {
      sub_10002A3F(Buffer, "`{[}]:;'", 1607);
      v6 = a3;
    }
  }
  else
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  if ( (v7 & 0x20) != 0 )
  {
    if ( *(_DWORD *)(a1 + 200) != 0 )
    {
      v24 = 1606 - strlen(Buffer);
      v14 = strlen(Buffer);
      sprintf_s(&Buffer[v14], v24, "%lx", *(_DWORD *)(a1 + 200));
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
  if ( (v7 & 0x40) != 0 )
  {
    if ( *(_DWORD *)(a1 + 204) != 0 )
    {
      v25 = 1606 - strlen(Buffer);
      v15 = strlen(Buffer);
      sprintf_s(&Buffer[v15], v25, "%lx", *(_DWORD *)(a1 + 204));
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
  if ( (v7 & 0x80u) == 0 )
  {
    sub_10002A3F(Buffer, Default, 1607);
  }
  else if ( *(_BYTE *)(a1 + 208) != 0 )
  {
    sub_10002A3F(Buffer, (_BYTE *)(a1 + 208), 1607);
    v4 |= 0x80u;
  }
  else
  {
    sub_10002A3F(Buffer, "`{[}]:;'", 1607);
  }
  if ( (v7 & 0x100) != 0 )
  {
    if ( *(_DWORD *)(a1 + 272) != 0 )
    {
      v26 = 1606 - strlen(Buffer);
      v16 = strlen(Buffer);
      sprintf_s(&Buffer[v16], v26, "%lx", *(_DWORD *)(a1 + 272));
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
  if ( (v7 & 0x200) != 0 )
  {
    if ( *(_BYTE *)(a1 + 280) != 0 )
    {
      sub_10002A3F(Buffer, (_BYTE *)(a1 + 280), 1607);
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
  if ( (v7 & 0x400) != 0 )
  {
    v17 = *(_DWORD *)(a1 + 369);
    if ( v17 != 0 )
    {
      if ( v17 > 0 )
      {
        v18 = 0;
        do
        {
          v27 = 1606 - strlen(Buffer);
          v19 = strlen(Buffer);
          sprintf_s(&Buffer[v19], v27, "%02x", *(unsigned __int8 *)(a1 + v18++ + 305));
        }
        while ( v18 < *(_DWORD *)(a1 + 369) );
        v6 = a3;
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
  if ( (v7 & 0x800) != 0 )
  {
    if ( *(_BYTE *)(a1 + 373) != 0 )
    {
      sub_10002A3F(Buffer, (_BYTE *)(a1 + 373), 1607);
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
  if ( (v7 & 0x1000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 437) != 0 )
    {
      sub_10002A3F(Buffer, (_BYTE *)(a1 + 437), 1607);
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
  if ( (v7 & 0x2000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 1462) != 0 )
    {
      sub_10002A3F(Buffer, (_BYTE *)(a1 + 1462), 1607);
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
  if ( v6 != 0 )
  {
    v28 = 1606 - strlen(Buffer);
    v20 = strlen(Buffer);
    sprintf_s(&Buffer[v20], v28, "%lx", v4);
  }
  sub_10002B8C(Buffer);
  if ( v6 == 0 )
  {
    memset(Destination, 0, 0x65u);
    v21 = sub_10017926(Buffer, v4);
    sprintf_s(Destination, 0x64u, "%lx", v21);
    return 0;
  }
  if ( v6 != 1 )
    return 148;
  result = sub_10009563(Buffer, Destination, 1);
  if ( result == 0 )
    return 0;
  return result;
}

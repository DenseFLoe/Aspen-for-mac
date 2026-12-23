int __cdecl sub_1000B684(int a1, __int16 a2, int a3, char *Destination)
{
  char *v4; // ebp
  int v5; // esi
  int result; // eax
  int v7; // edi
  size_t v8; // eax
  size_t v9; // eax
  char *v10; // ebp
  int v11; // ecx
  int i; // edx
  size_t v13; // eax
  size_t v14; // eax
  size_t v15; // eax
  int v16; // eax
  int v17; // ebp
  size_t v18; // eax
  _BYTE *v19; // edi
  size_t v20; // eax
  int v21; // eax
  size_t v22; // [esp-10h] [ebp-75Ch]
  size_t v23; // [esp-10h] [ebp-75Ch]
  size_t v24; // [esp-10h] [ebp-75Ch]
  size_t v25; // [esp-10h] [ebp-75Ch]
  size_t v26; // [esp-10h] [ebp-75Ch]
  size_t v27; // [esp-10h] [ebp-75Ch]
  size_t v28; // [esp-10h] [ebp-75Ch]
  char Buffer[1608]; // [esp+14h] [ebp-738h] BYREF
  char v30[240]; // [esp+65Ch] [ebp-F0h] BYREF

  v4 = Destination;
  v5 = 0;
  if ( Destination == nullptr )
    return 11;
  memset(Destination, 0, 0x65u);
  v7 = a1;
  if ( a1 == 0 )
    return 11;
  memset(v30, 0, 0xEEu);
  if ( a3 == 2 )
  {
    result = sub_10004261(a1, v30);
    if ( result == 0 )
      return sub_1000992E(v30, a2, 2, Destination);
    return result;
  }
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
      v5 = 1;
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
      v5 |= 2u;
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
      v5 |= 4u;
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
      v5 |= 8u;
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
      if ( strlen((const char *)(a1 + 136)) == 12 )
      {
        v11 = 0;
        for ( i = 0; i < 12; ++i )
        {
          v10[v11++] = *(_BYTE *)(a1 + 136 + i);
          if ( i % 2 == 1 && i != 11 )
            v10[v11++] = 58;
        }
        v7 = a1;
        v10[v11] = 0;
      }
      if ( strlen((const char *)(v7 + 136)) == 17 )
      {
        sub_10002A3F(Buffer, (_BYTE *)(v7 + 136), 1607);
        v10[14] = 58;
        v10[11] = 58;
        v10[8] = 58;
        v10[5] = 58;
        v10[2] = 58;
        v10[17] = 0;
      }
      v4 = Destination;
      v5 |= 0x10u;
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
  if ( (a2 & 0x20) != 0 )
  {
    if ( *(_DWORD *)(v7 + 200) != 0 )
    {
      v24 = 1606 - strlen(Buffer);
      v13 = strlen(Buffer);
      sprintf_s(&Buffer[v13], v24, "%lx", *(_DWORD *)(v7 + 200));
      v5 |= 0x20u;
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
    if ( *(_DWORD *)(v7 + 204) != 0 )
    {
      v25 = 1606 - strlen(Buffer);
      v14 = strlen(Buffer);
      sprintf_s(&Buffer[v14], v25, "%lx", *(_DWORD *)(v7 + 204));
      v5 |= 0x40u;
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
  else if ( *(_BYTE *)(v7 + 208) != 0 )
  {
    sub_10002A3F(Buffer, (_BYTE *)(v7 + 208), 1607);
    v5 |= 0x80u;
  }
  else
  {
    sub_10002A3F(Buffer, "`{[}]:;'", 1607);
  }
  if ( (a2 & 0x100) != 0 )
  {
    if ( *(_DWORD *)(v7 + 272) != 0 )
    {
      v26 = 1606 - strlen(Buffer);
      v15 = strlen(Buffer);
      sprintf_s(&Buffer[v15], v26, "%lx", *(_DWORD *)(v7 + 272));
      v5 |= 0x100u;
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
    if ( *(_BYTE *)(v7 + 280) != 0 )
    {
      sub_10002A3F(Buffer, (_BYTE *)(v7 + 280), 1607);
      v5 |= 0x200u;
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
    v16 = *(_DWORD *)(v7 + 369);
    if ( v16 != 0 )
    {
      if ( v16 > 0 )
      {
        v17 = 0;
        do
        {
          v27 = 1606 - strlen(Buffer);
          v18 = strlen(Buffer);
          sprintf_s(&Buffer[v18], v27, "%02x", *(unsigned __int8 *)(v7 + v17++ + 305));
        }
        while ( v17 < *(_DWORD *)(v7 + 369) );
        v4 = Destination;
      }
      v5 |= 0x400u;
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
  if ( (a2 & 0x800) != 0 )
  {
    if ( *(_BYTE *)(v7 + 373) != 0 )
    {
      sub_10002A3F(Buffer, (_BYTE *)(v7 + 373), 1607);
      v5 |= 0x800u;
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
  if ( (a2 & 0x1000) != 0 )
  {
    if ( *(_BYTE *)(v7 + 437) != 0 )
    {
      sub_10002A3F(Buffer, (_BYTE *)(v7 + 437), 1607);
      v5 |= 0x1000u;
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
  if ( (a2 & 0x2000) != 0 )
  {
    v19 = (_BYTE *)(v7 + 1462);
    if ( *v19 != 0 )
    {
      sub_10002A3F(Buffer, v19, 1607);
      v5 |= 0x2000u;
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
  if ( v5 == 0 )
  {
    memset(v4, 0, 0x65u);
    return 151;
  }
  if ( a3 != 0 )
  {
    v28 = 1606 - strlen(Buffer);
    v20 = strlen(Buffer);
    sprintf_s(&Buffer[v20], v28, "%lx", v5);
  }
  sub_10002B8C(Buffer);
  if ( a3 == 0 )
  {
    memset(v4, 0, 0x65u);
    v21 = sub_10017926(Buffer, v5);
    sprintf_s(v4, 0x64u, "%lx", v21);
    return 0;
  }
  if ( a3 != 1 )
    return 148;
  result = sub_10009563(Buffer, v4, 1);
  if ( result == 0 )
    return 0;
  return result;
}

int __stdcall sub_10219750(char *cp, char *name, int *a3, int *a4)
{
  u_long v5; // eax
  char *v6; // eax
  BOOL v7; // [esp+4h] [ebp-3Ch]
  int v8; // [esp+8h] [ebp-38h]
  char *EndPtr; // [esp+10h] [ebp-30h] BYREF
  int v11; // [esp+14h] [ebp-2Ch]
  int v12; // [esp+18h] [ebp-28h]
  int v13; // [esp+1Ch] [ebp-24h]
  struct in_addr in; // [esp+20h] [ebp-20h] BYREF
  int v15; // [esp+24h] [ebp-1Ch]
  struct servent *v16; // [esp+28h] [ebp-18h]
  int v17; // [esp+2Ch] [ebp-14h]
  int v18; // [esp+30h] [ebp-10h]
  u_short s_port; // [esp+34h] [ebp-Ch]
  u_short v20; // [esp+38h] [ebp-8h]
  u_short v21; // [esp+3Ch] [ebp-4h]

  v17 = 0;
  v15 = 0;
  v13 = 0;
  v18 = 0;
  v12 = 0;
  v21 = 0;
  in = 0;
  v16 = nullptr;
  EndPtr = nullptr;
  v11 = 0;
  v20 = 0;
  s_port = 0;
  *a4 = 0;
  if ( cp == nullptr && name == nullptr )
    return 11001;
  if ( a3 != nullptr )
  {
    if ( a3[4] != 0 || a3[5] != 0 || a3[6] != 0 || a3[7] != 0 )
      return 11003;
    v15 = *a3;
    if ( (v15 & 2) != 0 && cp == nullptr )
      return 10022;
    v13 = a3[1];
    if ( v13 != 0 && v13 != 2 )
      return 10047;
    v18 = a3[2];
    if ( (unsigned int)v18 >= 4 )
      return 10044;
    v12 = a3[3];
  }
  if ( name != nullptr )
  {
    v21 = strtoul(name, &EndPtr, 10);
    if ( *EndPtr != 0 )
    {
      if ( v18 == 0 || v18 == 2 )
      {
        v16 = getservbyname(name, "udp");
        if ( v16 != nullptr )
        {
          s_port = v16->s_port;
          v21 = s_port;
        }
      }
      if ( (unsigned int)v18 <= 1 )
      {
        v16 = getservbyname(name, "tcp");
        if ( v16 != nullptr )
        {
          v20 = v16->s_port;
          v21 = v20;
        }
      }
      if ( v21 == 0 )
      {
        if ( v18 != 0 )
          return 10109;
        else
          return 11001;
      }
      if ( v18 == 0 )
      {
        if ( v20 != 0 )
          v8 = 1;
        else
          v8 = 2;
        v18 = v8;
        v7 = v20 != 0 && s_port != 0;
        v11 = v7;
      }
    }
    else
    {
      s_port = htons(v21);
      v20 = s_port;
      v21 = s_port;
      if ( v18 == 0 )
      {
        v11 = 1;
        v18 = 1;
      }
    }
  }
  if ( cp != nullptr && sub_1021A2B0(cp, (int)&in) == 0 )
  {
    if ( (v15 & 4) != 0 )
      v17 = 11001;
    else
      v17 = sub_1021A060(cp, v18, v12, v21, v15 & 2, (int)a4);
  }
  else
  {
    if ( cp == nullptr )
    {
      if ( (v15 & 1) != 0 )
        v5 = htonl(0);
      else
        v5 = htonl(0x7F000001u);
      in = (struct in_addr)v5;
    }
    *a4 = sub_1021A210(v18, v12, v21, in);
    if ( *a4 == 0 )
      v17 = 8;
    if ( v17 == 0 && cp != nullptr )
    {
      *(_DWORD *)*a4 |= 4u;
      if ( (v15 & 2) != 0 )
      {
        v6 = inet_ntoa(in);
        *(_DWORD *)(*a4 + 20) = sub_1021A460(v6);
        if ( *(_DWORD *)(*a4 + 20) == 0 )
          v17 = 8;
      }
    }
  }
  if ( v17 == 0 && v11 != 0 )
    v17 = sub_10219660(s_port, (_DWORD *)*a4);
  if ( v17 != 0 )
  {
    sub_102196E0(*a4);
    *a4 = 0;
  }
  return v17;
}

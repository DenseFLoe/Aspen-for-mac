__int64 __fastcall sub_18001FEB0(char *Destination, char *a2)
{
  unsigned int v2; // r13d
  BOOL v5; // r14d
  __int64 v6; // rbp
  int v7; // eax
  int v8; // ecx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // ecx
  int v13; // r15d
  char *v14; // rsi
  char v15; // al
  int v16; // edi
  char v17[32]; // [rsp+20h] [rbp-68h] BYREF

  v2 = 0;
  v5 = false;
  if ( (unsigned int)((__int64 (*)(void))sub_18002A8A0)() != -1 )
  {
    if ( (unsigned int)sub_18002A8A0(a2) == -1 )
    {
      if ( (unsigned int)sub_18000B480(a2) != 0 )
        return 4294967294LL;
      v10 = v17 - Destination;
      do
      {
        v11 = (unsigned __int8)Destination[v10];
        v12 = (unsigned __int8)*Destination - v11;
        if ( v12 != 0 )
          break;
        ++Destination;
      }
      while ( v11 != 0 );
      if ( v12 == 0 )
      {
        LOBYTE(v2) = 0;
        return v2;
      }
    }
    else
    {
      v6 = a2 - Destination;
      do
      {
        v7 = (unsigned __int8)Destination[v6];
        v8 = (unsigned __int8)*Destination - v7;
        if ( v8 != 0 )
          break;
        ++Destination;
      }
      while ( v7 != 0 );
      if ( v8 == 0 )
      {
        LOBYTE(v2) = 0;
        return v2;
      }
    }
    goto LABEL_27;
  }
  if ( (unsigned int)sub_18002A8A0(a2) == -1 )
  {
    v13 = 0;
    if ( *Destination != 0 )
    {
      v14 = Destination;
      do
      {
        if ( *v14 == 46 )
          break;
        v15 = v14[a2 - Destination];
        if ( v15 == 0 || v15 == 46 )
          break;
        v16 = toupper(v15);
        if ( toupper(*v14) != v16 )
          goto LABEL_27;
        ++v14;
        ++v13;
      }
      while ( *v14 != 0 );
    }
    if ( Destination[v13] == a2[v13] )
    {
      LOBYTE(v2) = 0;
      return v2;
    }
    goto LABEL_27;
  }
  if ( (unsigned int)sub_18000B480(Destination) == 0 )
  {
    v5 = strcmp(v17, a2) == 0;
LABEL_27:
    LOBYTE(v2) = !v5;
    return v2;
  }
  return 0xFFFFFFFFLL;
}

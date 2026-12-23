void *__stdcall sub_1028C550(char *Destination)
{
  void *result; // eax
  int v2; // eax
  wchar_t *v3; // eax
  wchar_t *v4; // eax
  size_t v5; // eax
  __int16 v6; // di
  wchar_t *v7; // eax
  size_t v8; // eax
  __int16 v9; // di
  wchar_t *v10; // eax
  size_t v11; // eax
  __int16 v12; // di
  wchar_t *v13; // eax
  size_t v14; // eax
  unsigned __int16 i; // di
  wchar_t *v16; // eax
  size_t v17; // eax
  size_t v18; // [esp-4h] [ebp-6A8h]
  size_t v19; // [esp-4h] [ebp-6A8h]
  wchar_t Src[130]; // [esp+4h] [ebp-6A0h] BYREF
  wchar_t v21[200]; // [esp+108h] [ebp-59Ch] BYREF
  wchar_t v22[302]; // [esp+298h] [ebp-40Ch] BYREF
  char Dst[300]; // [esp+4F4h] [ebp-1B0h] BYREF
  char v24[4]; // [esp+620h] [ebp-84h] BYREF
  int v25; // [esp+624h] [ebp-80h]
  int v26; // [esp+628h] [ebp-7Ch]
  int v27; // [esp+62Ch] [ebp-78h]
  __int16 v28; // [esp+630h] [ebp-74h]
  char v29[4]; // [esp+634h] [ebp-70h] BYREF
  int v30; // [esp+638h] [ebp-6Ch]
  int v31; // [esp+63Ch] [ebp-68h]
  char v32[4]; // [esp+640h] [ebp-64h] BYREF
  int v33; // [esp+644h] [ebp-60h]
  int v34; // [esp+648h] [ebp-5Ch]
  char v35[4]; // [esp+64Ch] [ebp-58h] BYREF
  int v36; // [esp+650h] [ebp-54h]
  __int16 v37; // [esp+654h] [ebp-50h]
  char v38; // [esp+656h] [ebp-4Eh]
  char v39[4]; // [esp+658h] [ebp-4Ch] BYREF
  int v40; // [esp+65Ch] [ebp-48h]
  __int16 v41; // [esp+660h] [ebp-44h]
  char v42[4]; // [esp+664h] [ebp-40h] BYREF
  int v43; // [esp+668h] [ebp-3Ch]
  __int16 v44; // [esp+66Ch] [ebp-38h]
  char v45[4]; // [esp+670h] [ebp-34h] BYREF
  __int16 v46; // [esp+674h] [ebp-30h]
  char v47[4]; // [esp+678h] [ebp-2Ch] BYREF
  __int16 v48; // [esp+67Ch] [ebp-28h]
  char v49[4]; // [esp+680h] [ebp-24h] BYREF
  __int16 v50; // [esp+684h] [ebp-20h]
  char Source[4]; // [esp+688h] [ebp-1Ch] BYREF
  __int16 v52; // [esp+68Ch] [ebp-18h]
  char v53[4]; // [esp+690h] [ebp-14h] BYREF
  __int16 v54; // [esp+694h] [ebp-10h]
  char v55[4]; // [esp+698h] [ebp-Ch] BYREF
  __int16 v56; // [esp+69Ch] [ebp-8h]

  *(_DWORD *)Source = -464198711;
  v52 = -4210;
  *(_DWORD *)v45 = -464198711;
  v46 = -4175;
  *(_DWORD *)v24 = -463936541;
  v25 = -782962829;
  v26 = -869830960;
  v27 = 2122055363;
  v28 = 17790;
  *(_DWORD *)v39 = -464460860;
  v40 = -1404639492;
  v41 = 6588;
  *(_DWORD *)v49 = -464198711;
  v50 = -4335;
  *(_DWORD *)v47 = -464198711;
  v48 = -4313;
  *(_DWORD *)v29 = -1637949981;
  v30 = -1219170421;
  v31 = -2091610531;
  *(_DWORD *)v35 = 458300250;
  v36 = -1102054106;
  v37 = -4515;
  v38 = 84;
  *(_DWORD *)v32 = -1637949981;
  v33 = -1219170522;
  v34 = 1414794167;
  *(_DWORD *)v42 = -464460860;
  v43 = -1404639492;
  v44 = 15209;
  *(_DWORD *)v53 = -464198711;
  v54 = -4332;
  sub_1027BF70((unsigned __int8 *)Source, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)v45, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)v24, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)v39, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)v49, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)v47, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)v29, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)v35, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)v32, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)v42, nullptr, nullptr, 0);
  result = sub_1027BF70((unsigned __int8 *)v53, nullptr, nullptr, 0);
  if ( Destination != nullptr )
  {
    memset(Dst, 0, sizeof(Dst));
    memset(Destination, 0, 0x1F5u);
    sub_1027AB90(Destination, 0x1F5u, Source);
    sub_1027AB90(Destination, 0x1F5u, v42);
    if ( sub_10260D10() && (memset(Src, 0, 0x102u), sub_10260C80(Src, 0x81u) == 1) )
    {
      v18 = sub_1027AFE0(Src);
      v2 = sub_1027BBA0(nullptr, Dst, 0x12Cu, Src, v18);
    }
    else
    {
      memset(v21, 0, sizeof(v21));
      v3 = (wchar_t *)sub_1025FBE0();
      sub_1027ACC0(v21, 0xC9u, v3);
      v19 = sub_1027AFE0(v21);
      v2 = sub_1027BBA0(nullptr, Dst, 0x12Cu, v21, v19);
    }
    if ( v2 == 1 )
      sub_1028CCA0(Destination, Dst);
    sub_1027AB90(Destination, 0x1F5u, v53);
    sub_1027AB90(Destination, 0x1F5u, v24);
    v4 = (wchar_t *)sub_1025FBF0();
    sub_1027ACC0(v22, 0x12Du, v4);
    memset(Dst, 0, sizeof(Dst));
    v5 = sub_1027AFE0(v22);
    if ( sub_1027BBA0(nullptr, Dst, 0x12Cu, v22, v5) == 1 )
      sub_1028CCA0(Destination, Dst);
    sub_1027AB90(Destination, 0x1F5u, v53);
    sub_1027AB90(Destination, 0x1F5u, v39);
    if ( sub_1027EAD0() != 0 )
    {
      v6 = 0;
      if ( sub_1027EAD0() != 0 )
      {
        do
        {
          if ( v6 != 0 )
            break;
          v7 = sub_1027EBC0(0);
          sub_1027ACC0(v22, 0x12Du, v7);
          v8 = sub_1027AFE0(v22);
          if ( sub_1027BBA0(nullptr, Dst, 0x12Cu, v22, v8) == 1 )
          {
            *(_DWORD *)v55 = -464198711;
            v56 = -4100;
            sub_1027BF70((unsigned __int8 *)v55, nullptr, nullptr, 0);
            sub_1027AB90(Destination, 0x1F5u, v55);
            sub_1027AB90(Destination, 0x1F5u, Dst);
            sub_1027AB90(Destination, 0x1F5u, v55);
          }
          v6 = 1;
        }
        while ( (unsigned __int16)sub_1027EAD0() > 1u );
      }
    }
    else
    {
      sub_1028CCA0(Destination, (char *)&byte_102D48B1);
    }
    sub_1027AB90(Destination, 0x1F5u, v53);
    sub_1027AB90(Destination, 0x1F5u, v35);
    v9 = 0;
    if ( sub_10283630() != 0 )
    {
      do
      {
        if ( v9 != 0 )
          break;
        v10 = sub_10283650(0);
        sub_1027ACC0(v22, 0x12Du, v10);
        v11 = sub_1027AFE0(v22);
        if ( sub_1027BBA0(nullptr, Dst, 0x12Cu, v22, v11) == 1 )
        {
          *(_DWORD *)v55 = -464198711;
          v56 = -4100;
          sub_1027BF70((unsigned __int8 *)v55, nullptr, nullptr, 0);
          sub_1027AB90(Destination, 0x1F5u, v55);
          sub_1027AB90(Destination, 0x1F5u, Dst);
          sub_1027AB90(Destination, 0x1F5u, v55);
        }
        v9 = 1;
      }
      while ( (unsigned __int16)sub_10283630() > 1u );
    }
    sub_1027AB90(Destination, 0x1F5u, v53);
    sub_1027AB90(Destination, 0x1F5u, v32);
    if ( sub_10280DC0() != 0 )
    {
      v12 = 0;
      if ( sub_10280DC0() != 0 )
      {
        do
        {
          if ( v12 != 0 )
            break;
          v13 = sub_10280E60(0);
          sub_1027ACC0(v22, 0x12Du, v13);
          v14 = sub_1027AFE0(v22);
          if ( sub_1027BBA0(nullptr, Dst, 0x12Cu, v22, v14) == 1 )
          {
            *(_DWORD *)v55 = -464198711;
            v56 = -4100;
            sub_1027BF70((unsigned __int8 *)v55, nullptr, nullptr, 0);
            sub_1027AB90(Destination, 0x1F5u, v55);
            sub_1027AB90(Destination, 0x1F5u, Dst);
            sub_1027AB90(Destination, 0x1F5u, v55);
          }
          v12 = 1;
        }
        while ( (unsigned __int16)sub_10280DC0() > 1u );
      }
    }
    else
    {
      *(_DWORD *)v55 = -464198711;
      v56 = -4100;
      sub_1027BF70((unsigned __int8 *)v55, nullptr, nullptr, 0);
      sub_1027AB90(Destination, 0x1F5u, v55);
      sub_1027AB90(Destination, 0x1F5u, (char *)&byte_102D48B1);
      sub_1027AB90(Destination, 0x1F5u, v55);
    }
    sub_1027AB90(Destination, 0x1F5u, v53);
    sub_1027AB90(Destination, 0x1F5u, v29);
    sub_1027AB90(Destination, 0x1F5u, v49);
    for ( i = 0; i < (unsigned __int16)sub_10283080(); ++i )
    {
      if ( i >= 4u )
        break;
      if ( i != 0 )
        sub_1027AB90(Destination, 0x1F5u, v53);
      v16 = sub_10283120(i);
      sub_1027ACC0(v22, 0x12Du, v16);
      v17 = sub_1027AFE0(v22);
      if ( sub_1027BBA0(nullptr, Dst, 0x12Cu, v22, v17) == 1 )
      {
        *(_DWORD *)v55 = -464198711;
        v56 = -4100;
        sub_1027BF70((unsigned __int8 *)v55, nullptr, nullptr, 0);
        sub_1027AB90(Destination, 0x1F5u, v55);
        sub_1027AB90(Destination, 0x1F5u, Dst);
        sub_1027AB90(Destination, 0x1F5u, v55);
      }
    }
    sub_1027AB90(Destination, 0x1F5u, v47);
    return (void *)sub_1027AB90(Destination, 0x1F5u, v45);
  }
  return result;
}

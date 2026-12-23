__int16 __cdecl sub_100978E0(int a1)
{
  _BYTE *v1; // ebx
  HGLOBAL v3; // eax
  int v4; // esi
  int v5; // ecx
  int v6; // edx
  int v7; // eax
  char Destination[4]; // [esp+8h] [ebp-18h] BYREF
  int v9; // [esp+Ch] [ebp-14h]
  int v10; // [esp+10h] [ebp-10h]
  int v11; // [esp+14h] [ebp-Ch]
  char v12; // [esp+18h] [ebp-8h]

  v1 = (_BYTE *)(a1 + 156);
  if ( (unsigned __int16)sub_100B71E0(a1 + 156) != 0 )
    return 74;
  if ( dword_1052518C == 0 )
  {
    if ( (unsigned __int16)sub_100B7260(v1, 254, 254, 0) != 0 )
      return 74;
    dword_1052518C = 1;
  }
  v3 = GlobalAlloc(0x40u, (unsigned __int8)*v1);
  *(_DWORD *)(a1 + 412) = v3;
  if ( v3 == nullptr )
    return 74;
  *(_DWORD *)Destination = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  strcpy_s(Destination, 0x11u, "SPNClient");
  v4 = 0;
  if ( *v1 != 0 )
  {
    while ( (unsigned __int16)sub_100B7310(*(_BYTE *)(a1 + v4 + 157), Destination, 0x11u, v4 + *(_DWORD *)(a1 + 412)) == 0 )
    {
      if ( ++v4 >= (unsigned __int8)*v1 )
        goto LABEL_10;
    }
    return 74;
  }
  else
  {
LABEL_10:
    v5 = v9;
    v6 = v10;
    *(_DWORD *)(a1 + 416) = *(_DWORD *)Destination;
    v7 = v11;
    *(_DWORD *)(a1 + 420) = v5;
    *(_DWORD *)(a1 + 424) = v6;
    *(_DWORD *)(a1 + 428) = v7;
    *(_BYTE *)(a1 + 432) = 0;
    return 0;
  }
}

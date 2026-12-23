int __cdecl sub_10028355(int a1, int a2)
{
  int v4; // edi
  char *i; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // [esp+4h] [ebp-30h]
  int v9; // [esp+8h] [ebp-2Ch]
  int v10; // [esp+Ch] [ebp-28h]
  int v11; // [esp+10h] [ebp-24h]
  char Buffer[32]; // [esp+14h] [ebp-20h] BYREF
  int v13; // [esp+3Ch] [ebp+8h]

  if ( a2 == 0 )
    return 34;
  v4 = 0;
  if ( *(int *)(a2 + 2776) > 0 )
  {
    for ( i = (char *)(a2 + 2780); ; i += 128 )
    {
      v10 = sub_10064A12(a1, 16);
      v9 = sub_10064A12(a1, 16);
      v8 = sub_10064A12(a1, 16);
      v6 = sub_10064A12(a1, 16);
      v13 = v6;
      if ( *(_DWORD *)(a2 + 4324) == 0 )
        goto LABEL_9;
      v11 = sub_10064A12(a1, 16);
      v7 = sub_10064A12(a1, 16);
      if ( *(_DWORD *)(a2 + 4324) == 0 )
        break;
      sprintf_s(
        Buffer,
        0x1Fu,
        "%02X-%02X-%02X-%02X,%02X-%02X-%02X-%02X-%02X-%02X",
        v10,
        v9,
        v8,
        v13,
        v11,
        v7,
        0,
        0,
        0,
        0);
LABEL_10:
      strncpy(i, Buffer, 0x80u);
      if ( ++v4 >= *(_DWORD *)(a2 + 2776) )
        return 0;
    }
    v6 = v13;
LABEL_9:
    sprintf_s(Buffer, 0x1Fu, "%d.%d.%d.%d", v10, v9, v8, v6);
    goto LABEL_10;
  }
  return 0;
}

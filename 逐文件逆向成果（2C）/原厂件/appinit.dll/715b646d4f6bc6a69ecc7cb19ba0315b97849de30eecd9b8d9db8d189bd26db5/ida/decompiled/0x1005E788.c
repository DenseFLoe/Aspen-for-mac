int __cdecl sub_1005E788(int a1, int a2)
{
  int v4; // ebx
  int v5; // ebp
  int v6; // eax
  int v7; // ecx
  int v8; // [esp+8h] [ebp-3Ch]
  int v9; // [esp+Ch] [ebp-38h]
  int v10; // [esp+10h] [ebp-34h]
  int v11; // [esp+14h] [ebp-30h]
  int v12; // [esp+18h] [ebp-2Ch]
  int v13; // [esp+1Ch] [ebp-28h]
  char Buffer[32]; // [esp+24h] [ebp-20h] BYREF
  int v15; // [esp+4Ch] [ebp+8h]

  memset(Buffer, 0, sizeof(Buffer));
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( a2 == 0 )
    return 34;
  v4 = sub_10064A12(a1, 16);
  v5 = sub_10064A12(a1, 16);
  v15 = sub_10064A12(a1, 16);
  v6 = sub_10064A12(a1, 16);
  v13 = v6;
  if ( *(_DWORD *)(a2 + 3696) != 0 )
  {
    v12 = sub_10064A12(a1, 16);
    v11 = sub_10064A12(a1, 16);
    v10 = sub_10064A12(a1, 16);
    v9 = sub_10064A12(a1, 16);
    v8 = sub_10064A12(a1, 16);
    v7 = sub_10064A12(a1, 16);
    v6 = v13;
  }
  else
  {
    v7 = 0;
  }
  if ( *(_DWORD *)(a2 + 3696) != 0 )
    sprintf_s(
      Buffer,
      0x1Fu,
      "%02X-%02X-%02X-%02X,%02X-%02X-%02X-%02X-%02X-%02X",
      v4,
      v5,
      v15,
      v6,
      v12,
      v11,
      v10,
      v9,
      v8,
      v7);
  else
    sprintf_s(Buffer, 0x1Fu, "%d.%d.%d.%d", v4, v5, v15, v6);
  strcpy((char *)(a2 + 2142), Buffer);
  return 0;
}

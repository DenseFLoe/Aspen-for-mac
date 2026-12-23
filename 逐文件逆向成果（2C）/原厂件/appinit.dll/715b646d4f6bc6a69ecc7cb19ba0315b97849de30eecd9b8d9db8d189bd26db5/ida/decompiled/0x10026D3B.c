void __cdecl sub_10026D3B(HKEY phkResult, char *Str, char *Source)
{
  const char *v3; // ebp
  char *v4; // ebx
  size_t v5; // edi
  DWORD v6; // esi
  DWORD v7; // ecx
  int v8; // edx
  char v9; // dl
  size_t v10; // esi
  char *v11; // esi
  signed int v12; // ebp
  size_t v13; // eax
  char *v14; // esi
  __int16 v15; // ax
  unsigned int v16; // edx
  unsigned int v17; // ebp
  int v18; // ebx
  int j; // edi
  __int16 v20; // dx
  char v21; // dl
  const char *v22; // [esp-18h] [ebp-84h]
  DWORD cbData; // [esp+4h] [ebp-68h] BYREF
  signed int i; // [esp+8h] [ebp-64h] BYREF
  DWORD Type; // [esp+Ch] [ebp-60h] BYREF
  void *Block; // [esp+10h] [ebp-5Ch]
  BYTE Data[12]; // [esp+14h] [ebp-58h] BYREF
  char v28[12]; // [esp+20h] [ebp-4Ch] BYREF
  char Destination[16]; // [esp+2Ch] [ebp-40h] BYREF
  CHAR SubKey[16]; // [esp+3Ch] [ebp-30h] BYREF
  CHAR ValueName[16]; // [esp+4Ch] [ebp-20h] BYREF
  int v32; // [esp+5Ch] [ebp-10h] BYREF
  int v33; // [esp+60h] [ebp-Ch]
  int v34; // [esp+64h] [ebp-8h]
  int v35; // [esp+68h] [ebp-4h]

  Type = 0;
  v3 = (const char *)phkResult;
  cbData = 8;
  if ( phkResult != nullptr && Str != nullptr )
  {
    v4 = Source;
    if ( Source != nullptr )
    {
      v32 = 775727657;
      v33 = 275727691;
      v34 = 981125346;
      v35 = 723686461;
      memset(Destination, 0, 0xDu);
      memset(v28, 0, 0xAu);
      memset(Data, 0, 9u);
      v5 = 1;
      strcpy(SubKey, "system\\setup");
      SubKey[13] = 0;
      SubKey[14] = 0;
      strcpy(ValueName, "SystemPrefix");
      ValueName[13] = 0;
      ValueName[14] = 0;
      if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &phkResult) != 0 )
      {
        v6 = 8;
        *(_DWORD *)Data = 5083;
        *(_DWORD *)&Data[4] = -1740865536;
        cbData = 8;
      }
      else
      {
        if ( RegQueryValueExA(phkResult, ValueName, nullptr, &Type, Data, &cbData) != 0 )
        {
          *(_DWORD *)Data = 5083;
          *(_DWORD *)&Data[4] = -1740865536;
          cbData = 8;
        }
        RegCloseKey(phkResult);
        v6 = cbData;
      }
      v7 = 0;
      for ( i = 36; v7 < v6; ++v7 )
      {
        v8 = Data[v7] % i;
        v28[v7] = v8;
        if ( (unsigned __int8)v8 <= 0x19u )
          v9 = v8 + 97;
        else
          v9 = v8 + 22;
        v28[v7] = v9;
      }
      v28[v7] = 0;
      v10 = strlen(v3) + 1;
      i = cbData + v10 + strlen(Str);
      v11 = (char *)sub_10014759(i, 1u);
      Block = v11;
      if ( v11 != nullptr )
      {
        v22 = v3;
        v12 = i;
        sprintf_s(v11, i - 1, "%s%s%s", v22, Str, v28);
        v11[v12 - 1] = 0;
        v13 = strlen(v11);
        i = sub_10017B67((unsigned __int8 *)v11, v13, 0);
        sub_10027138(&i, &v32);
        strncpy(Destination, v4, 0xCu);
        v14 = Destination;
        v15 = strlen(Destination);
        if ( v15 > 0 )
        {
          i = (unsigned __int16)(((unsigned __int16)(v15 - 1) >> 3) + 1);
          do
          {
            v16 = *(_DWORD *)v14;
            v17 = *((_DWORD *)v14 + 1);
            v18 = 0;
            for ( j = 32; j != 0; --j )
            {
              v18 -= 1640531527;
              v16 += (v18 + v17) ^ (v32 + 16 * v17) ^ (v33 + (v17 >> 5));
              v17 += (v18 + v16) ^ (v34 + 16 * v16) ^ (v35 + (v16 >> 5));
            }
            *(_DWORD *)v14 = v16;
            *((_DWORD *)v14 + 1) = v17;
            v14 += 8;
            --i;
          }
          while ( i != 0 );
          v4 = Source;
          v5 = 1;
        }
        memset(v28, 0, 0xAu);
        free(Block);
        v28[0] = (unsigned __int8)Destination[0] % 26 + 97;
        if ( strlen(v4) > 1 )
        {
          do
          {
            if ( v5 >= 9 )
              break;
            v20 = (unsigned __int8)Destination[v5] % 36;
            v28[v5] = v20;
            v21 = (unsigned __int8)v20 <= 0x19u ? v20 + 97 : v20 + 22;
            v28[v5++] = v21;
          }
          while ( v5 < strlen(v4) );
        }
        v28[v5] = 0;
        strncpy(v4, v28, 9u);
        v4[9] = 0;
      }
    }
  }
}

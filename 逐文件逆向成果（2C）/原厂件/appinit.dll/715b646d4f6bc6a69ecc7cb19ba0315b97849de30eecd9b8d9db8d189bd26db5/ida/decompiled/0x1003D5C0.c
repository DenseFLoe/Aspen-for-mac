int __cdecl sub_1003D5C0(int a1, char *Str, size_t Size, _BYTE *a4)
{
  int v5; // esi
  int v6; // ebp
  int v7; // eax
  size_t v8; // esi
  int v9; // [esp+10h] [ebp-74h]
  int v10; // [esp+14h] [ebp-70h]
  int v11; // [esp+18h] [ebp-6Ch]
  char Buffer[100]; // [esp+20h] [ebp-64h] BYREF

  if ( Str != nullptr && a4 != nullptr )
  {
    if ( *((_DWORD *)*(&dword_105134A8 + a1) + 1801) == 0 )
    {
      sub_100029F6(Str, "*.*.*.*", Size);
      return 0;
    }
    memset(Str, 0, Size);
    v5 = 0;
    v11 = 0;
    if ( *((int *)*(&dword_105134A8 + a1) + 1801) <= 0 )
      return 0;
    v6 = 0;
    v10 = 0;
    v9 = -28;
    while ( 1 )
    {
      memset(Buffer, 0, sizeof(Buffer));
      v7 = (int)*(&dword_105134A8 + a1);
      if ( v5 >= 7 )
        break;
      if ( sub_1000FA64((PCSTR)(v6 + v7 + 726)) == 0 )
        goto LABEL_14;
      sub_1005F607((int)*(&dword_105134A8 + a1) + v6 + 726, Buffer, 0x64u);
LABEL_15:
      sub_10002A3F(Buffer, a4, 100);
      v8 = strlen(Str);
      if ( (int)(strlen(Buffer) + v8) <= (int)(Size - 1) )
      {
        sub_10002A3F(Str, Buffer, Size);
        v9 += 4;
        v5 = v11 + 1;
        v6 += 65;
        v11 = v5;
        if ( v5 < *((_DWORD *)*(&dword_105134A8 + a1) + 1801) )
          continue;
      }
      return 0;
    }
    if ( sub_1000FA64(*(PCSTR *)(v7 + v10 + 1184)) != 0 )
    {
      v10 = v9;
      sub_1005F607(*(_DWORD *)((char *)*(&dword_105134A8 + a1) + v9 + 1184), Buffer, 0x64u);
      goto LABEL_15;
    }
LABEL_14:
    sub_100029F6(Buffer, (const char *)*(&dword_105134A8 + a1) + v6 + 726, 100);
    goto LABEL_15;
  }
  return 1;
}

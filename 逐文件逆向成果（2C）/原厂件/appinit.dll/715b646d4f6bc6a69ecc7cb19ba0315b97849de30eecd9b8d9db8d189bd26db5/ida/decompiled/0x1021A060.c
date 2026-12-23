int __stdcall sub_1021A060(char *Source, int a2, int a3, __int16 a4, int a5, int a6)
{
  int i; // eax
  char *v8; // [esp+0h] [ebp-820h]
  int v9; // [esp+4h] [ebp-81Ch]
  char *Destination; // [esp+8h] [ebp-818h]
  int v11; // [esp+Ch] [ebp-814h]
  char *Str2; // [esp+10h] [ebp-810h]
  char v13[1028]; // [esp+14h] [ebp-80Ch] BYREF
  char v14[1028]; // [esp+418h] [ebp-408h] BYREF

  v9 = 0;
  memset(v14, 0, 1025);
  memset(v13, 0, 1025);
  Destination = v14;
  Str2 = v13;
  strncpy_s(v14, 0x401u, Source, 0x400u);
  for ( i = sub_1021A330(Source, a2, a3, a4, v13, a6); ; i = sub_1021A330(Source, a2, a3, a4, v8, a6) )
  {
    v11 = i;
    if ( i != 0 || *(_DWORD *)a6 != 0 )
      break;
    if ( strlen(Str2) == 0 || strcmp(Destination, Str2) == 0 || (++v9, v9 == 16) )
    {
      v11 = 11003;
      break;
    }
    v8 = Destination;
    Destination = Str2;
    Str2 = v8;
  }
  if ( v11 == 0 && a5 != 0 )
  {
    *(_DWORD *)(*(_DWORD *)a6 + 20) = sub_1021A460(Str2);
    if ( *(_DWORD *)(*(_DWORD *)a6 + 20) == 0 )
      return 8;
  }
  return v11;
}

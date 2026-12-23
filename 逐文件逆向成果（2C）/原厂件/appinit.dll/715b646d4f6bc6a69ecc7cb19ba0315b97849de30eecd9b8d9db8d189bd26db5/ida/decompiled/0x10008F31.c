int __cdecl sub_10008F31(char *Destination)
{
  int v12; // ebp
  unsigned int v18; // esi
  int v19; // ebp
  int v35; // eax
  char *v36; // esi
  int Src; // [esp+4h] [ebp-9Ch] BYREF
  int v38; // [esp+8h] [ebp-98h]
  int v39; // [esp+Ch] [ebp-94h]
  int v40; // [esp+10h] [ebp-90h]
  int v41; // [esp+14h] [ebp-8Ch]
  int v42; // [esp+18h] [ebp-88h]
  char v43[12]; // [esp+1Ch] [ebp-84h] BYREF
  char v44[12]; // [esp+28h] [ebp-78h] BYREF
  char v45[12]; // [esp+34h] [ebp-6Ch] BYREF
  char Source[32]; // [esp+40h] [ebp-60h] BYREF
  char v47[64]; // [esp+60h] [ebp-40h] BYREF

  Src = -1;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  _EAX = 0;
  if ( Destination == nullptr )
    return 1;
  __asm { cpuid }
  Src = _EAX;
  v38 = _EBX;
  v39 = _ECX;
  v40 = _EDX;
  if ( _EAX == 0 )
    return 1;
  memset(Source, 0, sizeof(Source));
  *(_DWORD *)Source = v38;
  *(_DWORD *)&Source[4] = v40;
  *(_DWORD *)&Source[8] = v39;
  _EAX = 1;
  __asm { cpuid }
  v12 = _EAX;
  v41 = _EAX & 0xF;
  v42 = (_EAX >> 4) & 0xF;
  _EAX = 0x80000000;
  __asm { cpuid }
  Src = _EAX;
  v38 = _EBX;
  v39 = _ECX;
  v40 = _EDX;
  v18 = _EAX;
  v19 = (v12 >> 8) & 0xF;
  memset(v47, 0, sizeof(v47));
  if ( v18 < 0x80000004 )
    return 1;
  _EAX = -2147483646;
  __asm { cpuid }
  Src = _EAX;
  v38 = _EBX;
  v39 = _ECX;
  v40 = _EDX;
  memmove(v47, &Src, 0x10u);
  _EAX = -2147483645;
  __asm { cpuid }
  Src = _EAX;
  v38 = _EBX;
  v39 = _ECX;
  v40 = _EDX;
  memmove(&v47[16], &Src, 0x10u);
  _EAX = -2147483644;
  __asm { cpuid }
  Src = _EAX;
  v38 = _EBX;
  v39 = _ECX;
  v40 = _EDX;
  memmove(&v47[32], &Src, 0x10u);
  sub_1020DAB0(v44, "%d", v19);
  sub_1020DAB0(v43, "%d", v42);
  sub_1020DAB0(v45, "%d", v41);
  v35 = v47[0];
  v36 = v47;
  while ( isspace(v35) != 0 )
    v35 = *++v36;
  strcpy(Destination, Source);
  strcat(Destination, " ");
  strcat(Destination, v36);
  strcat(Destination, " ");
  strcat(Destination, v44);
  strcat(Destination, " ");
  strcat(Destination, v43);
  strcat(Destination, " ");
  strcat(Destination, v45);
  return 0;
}

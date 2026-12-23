_DWORD *__thiscall sub_1022BB00(_DWORD *this, void **a2, LONG lInitialCount)
{
  HANDLE v3; // eax
  HANDLE SemaphoreA; // eax
  struct _SECURITY_ATTRIBUTES SemaphoreAttributes; // [esp+4h] [ebp-E4h] BYREF
  int v7; // [esp+10h] [ebp-D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [esp+14h] [ebp-D4h]
  _DWORD *v9; // [esp+18h] [ebp-D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [esp+1Ch] [ebp-CCh]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [esp+20h] [ebp-C8h]
  LPCSTR v12; // [esp+24h] [ebp-C4h]
  LPCSTR v13; // [esp+28h] [ebp-C0h]
  const CHAR *v14; // [esp+2Ch] [ebp-BCh]
  LPCSTR v15; // [esp+30h] [ebp-B8h]
  LPCSTR v16; // [esp+34h] [ebp-B4h]
  const CHAR *v17; // [esp+38h] [ebp-B0h]
  LPCSTR lpName; // [esp+3Ch] [ebp-ACh]
  LPCSTR v19; // [esp+40h] [ebp-A8h]
  const CHAR *v20; // [esp+44h] [ebp-A4h]
  _DWORD *v21; // [esp+48h] [ebp-A0h]
  LPCSTR v22; // [esp+4Ch] [ebp-9Ch]
  BOOL v23; // [esp+50h] [ebp-98h]
  LPCSTR v24; // [esp+54h] [ebp-94h]
  BOOL v25; // [esp+58h] [ebp-90h]
  LPCSTR v26; // [esp+5Ch] [ebp-8Ch]
  BOOL v27; // [esp+60h] [ebp-88h]
  const CHAR **v28; // [esp+64h] [ebp-84h]
  const CHAR **v29; // [esp+68h] [ebp-80h]
  const CHAR **v30; // [esp+6Ch] [ebp-7Ch]
  bool v31; // [esp+71h] [ebp-77h]
  bool v32; // [esp+72h] [ebp-76h]
  bool v33; // [esp+73h] [ebp-75h]
  _DWORD *v34; // [esp+74h] [ebp-74h]
  _DWORD v35[6]; // [esp+78h] [ebp-70h] BYREF
  int v36[6]; // [esp+90h] [ebp-58h] BYREF
  int v37[6]; // [esp+A8h] [ebp-40h] BYREF
  _DWORD v38[6]; // [esp+C0h] [ebp-28h] BYREF
  int v39; // [esp+E4h] [ebp-4h]

  v34 = this;
  v7 = 0;
  unknown_libname_15(this);
  v39 = 0;
  v34[6] = 0;
  sub_102310C0(v34);
  ++dword_104118F0;
  if ( lInitialCount != 0 && v34[6] == 0 )
  {
    v9 = v38;
    sub_10213010(v38);
    sub_10218B60(v38);
    LOBYTE(v39) = 1;
    if ( dword_103D72A4 != 0 && dword_103D72A4 != 162 )
    {
      v11 = sub_102168B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37, a2);
      v8 = v11;
      LOBYTE(v39) = 2;
      v21 = sub_101F6940(v35, "Global\\", v11);
      sub_10204270((int)v38, (int)v21);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v35);
      LOBYTE(v39) = 1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v37);
    }
    else
    {
      v10 = sub_102168B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36, a2);
      sub_10204270((int)v38, (int)v10);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v36);
    }
    v30 = (const CHAR **)v38;
    v26 = (LPCSTR)v38;
    v27 = v38[5] >= 0x10u;
    v31 = v38[5] >= 0x10u;
    if ( v38[5] >= 0x10u )
    {
      v20 = *v30;
      v26 = v20;
    }
    v19 = v26;
    lpName = v26;
    v34[6] = OpenSemaphoreA(0x1F0003u, false, v26);
    if ( v34[6] == 0 )
    {
      if ( (unsigned __int8)sub_1022C030(&SemaphoreAttributes) != 0 )
      {
        v29 = (const CHAR **)v38;
        v24 = (LPCSTR)v38;
        v25 = v38[5] >= 0x10u;
        v33 = v38[5] >= 0x10u;
        if ( v38[5] >= 0x10u )
        {
          v17 = *v29;
          v24 = v17;
        }
        v16 = v24;
        v15 = v24;
        v3 = CreateSemaphoreA(&SemaphoreAttributes, lInitialCount, lInitialCount, v24);
        v34[6] = v3;
      }
      else
      {
        v28 = (const CHAR **)v38;
        v22 = (LPCSTR)v38;
        v23 = v38[5] >= 0x10u;
        v32 = v38[5] >= 0x10u;
        if ( v38[5] >= 0x10u )
        {
          v14 = *v28;
          v22 = v14;
        }
        v13 = v22;
        v12 = v22;
        SemaphoreA = CreateSemaphoreA(nullptr, lInitialCount, lInitialCount, v22);
        v34[6] = SemaphoreA;
      }
    }
    LOBYTE(v39) = 0;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v38);
  }
  sub_10231120(v34);
  return v34;
}

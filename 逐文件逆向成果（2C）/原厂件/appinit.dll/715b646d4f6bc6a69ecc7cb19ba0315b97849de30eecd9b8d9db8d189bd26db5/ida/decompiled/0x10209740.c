_DWORD *__thiscall sub_10209740(_DWORD *this)
{
  char *v2; // eax
  void *v3; // edx
  void **v4; // eax
  size_t *v5; // eax
  size_t *v6; // ecx
  void *v7; // edx
  void **v8; // eax
  void *v9; // edx
  _BYTE v11[40]; // [esp+10h] [ebp-68h] BYREF
  void *v12[4]; // [esp+38h] [ebp-40h] BYREF
  int v13; // [esp+48h] [ebp-30h]
  unsigned int v14; // [esp+4Ch] [ebp-2Ch]
  void *Block[4]; // [esp+50h] [ebp-28h] BYREF
  int v16; // [esp+60h] [ebp-18h]
  unsigned int v17; // [esp+64h] [ebp-14h]
  int v18; // [esp+74h] [ebp-4h]

  *(this + 2) = 0;
  *(this + 6) = 0;
  *(this + 7) = 15;
  *((_BYTE *)this + 8) = 0;
  Block[0] = nullptr;
  v18 = 0;
  *((_BYTE *)this + 32) = 0;
  *(_BYTE *)this = 0;
  *(this + 1) = 0;
  LOBYTE(Block[0]) = 0;
  v2 = (char *)sub_10200510(0x30u);
  v16 = 36;
  v17 = 47;
  strcpy(v2, "Software\\Aspentech\\SLM\\Configuration");
  Block[0] = v2;
  LOBYTE(v18) = 1;
  sub_1021AA70(-2147483646, Block);
  LOBYTE(v18) = 3;
  if ( v17 >= 0x10 )
  {
    v3 = Block[0];
    if ( v17 + 1 >= 0x1000 )
    {
      v3 = *((void **)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v3 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v3);
  }
  v16 = 0;
  v17 = 15;
  LOBYTE(Block[0]) = 0;
  if ( (unsigned __int8)sub_1021B3D0(v11) == 0 )
  {
    sub_1021B1D0(v12, &qword_103D7164);
    LOBYTE(v18) = 4;
    if ( v13 != 0 )
    {
      v4 = v12;
      if ( v14 >= 0x10 )
        v4 = (void **)v12[0];
      *(_BYTE *)this = unknown_libname_126(v4);
    }
    v5 = (size_t *)sub_1021B1D0(Block, &qword_103D717C);
    LOBYTE(v18) = 5;
    if ( v12 != (void **)v5 )
    {
      v6 = v5;
      if ( v5[5] >= 0x10 )
        v6 = (size_t *)*v5;
      std::string::assign(v12, v6, v5[4]);
    }
    if ( v17 >= 0x10 )
    {
      v7 = Block[0];
      if ( v17 + 1 >= 0x1000 )
      {
        v7 = *((void **)Block[0] - 1);
        if ( (unsigned int)((char *)Block[0] - (char *)v7 - 4) > 0x1F )
          _invalid_parameter_noinfo_noreturn();
      }
      operator delete(v7);
    }
    if ( v13 != 0 )
    {
      v8 = v12;
      if ( v14 >= 0x10 )
        v8 = (void **)v12[0];
      *((_BYTE *)this + 32) = unknown_libname_126(v8);
    }
    if ( v14 >= 0x10 )
    {
      v9 = v12[0];
      if ( v14 + 1 >= 0x1000 )
      {
        v9 = *((void **)v12[0] - 1);
        if ( (unsigned int)((char *)v12[0] - (char *)v9 - 4) > 0x1F )
          _invalid_parameter_noinfo_noreturn();
      }
      operator delete(v9);
    }
  }
  Concurrency::details::SchedulingNode::~SchedulingNode((Concurrency::details::SchedulingNode *)v11);
  return this;
}

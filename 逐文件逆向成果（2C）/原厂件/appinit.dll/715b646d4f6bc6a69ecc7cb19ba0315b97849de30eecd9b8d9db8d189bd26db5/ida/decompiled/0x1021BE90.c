int __thiscall sub_1021BE90(void *this, _DWORD *a2)
{
  char v3[8]; // [esp+0h] [ebp-28h] BYREF
  int v4; // [esp+8h] [ebp-20h]
  void *v5; // [esp+Ch] [ebp-1Ch]
  void *v6; // [esp+10h] [ebp-18h]
  void *v7; // [esp+14h] [ebp-14h]
  void *v8; // [esp+18h] [ebp-10h]
  int v10; // [esp+20h] [ebp-8h]
  void *v11; // [esp+24h] [ebp-4h]

  v11 = this;
  sub_1021BF20(v3, a2);
  v10 = v4;
  if ( *(_BYTE *)(v4 + 13) == 0 )
  {
    v8 = v11;
    v5 = v11;
    if ( (unsigned __int8)sub_1020DAF0(a2, (_DWORD *)(v10 + 16)) == 0 )
      return v4;
  }
  v7 = v11;
  v6 = v11;
  return *(_DWORD *)v11;
}

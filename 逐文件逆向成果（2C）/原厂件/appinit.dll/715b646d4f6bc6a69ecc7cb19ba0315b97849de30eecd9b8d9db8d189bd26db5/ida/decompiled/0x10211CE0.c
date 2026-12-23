int __thiscall sub_10211CE0(void *this, int a2)
{
  int *v3; // [esp+Ch] [ebp-24h]
  int *v5; // [esp+20h] [ebp-10h]

  v5 = *(int **)(*(_DWORD *)this + 4);
  while ( *((_BYTE *)v5 + 13) == 0 )
  {
    sub_101F6F80(this, a2, (void **)v5[2]);
    v3 = v5;
    v5 = (int *)*v5;
    sub_10211E50(a2, v3);
  }
  return operator delete(*(void **)this);
}

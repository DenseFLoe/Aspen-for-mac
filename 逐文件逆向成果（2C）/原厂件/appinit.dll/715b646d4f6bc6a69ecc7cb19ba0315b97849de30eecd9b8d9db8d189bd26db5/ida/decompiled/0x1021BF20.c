_DWORD *__thiscall sub_1021BF20(int *this, _DWORD *a2, _DWORD *a3)
{
  int *v4; // [esp+0h] [ebp-24h]
  int v5; // [esp+4h] [ebp-20h]
  int *v6; // [esp+8h] [ebp-1Ch]
  int *v7; // [esp+20h] [ebp-4h]

  v4 = *(int **)(*this + 4);
  v5 = 0;
  v6 = (int *)*this;
  v7 = v4;
  while ( *((_BYTE *)v7 + 13) == 0 )
  {
    v4 = v7;
    if ( (unsigned __int8)sub_1020DAF0(v7 + 4, a3) != 0 )
    {
      v5 = 0;
      v7 = (int *)v7[2];
    }
    else
    {
      v5 = 1;
      v6 = v7;
      v7 = (int *)*v7;
    }
  }
  *a2 = v4;
  a2[1] = v5;
  a2[2] = v6;
  return a2;
}

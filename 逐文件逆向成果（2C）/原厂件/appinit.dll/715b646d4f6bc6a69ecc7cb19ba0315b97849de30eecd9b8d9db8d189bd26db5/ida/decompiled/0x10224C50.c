int __thiscall sub_10224C50(void **this, int a2)
{
  int *v3; // [esp+Ch] [ebp-24h]
  int *v5; // [esp+20h] [ebp-10h]

  v5 = *((int **)*this + 1);
  while ( *((_BYTE *)v5 + 13) == 0 )
  {
    sub_10224D40(a2, v5[2]);
    v3 = v5;
    v5 = (int *)*v5;
    sub_10224DA0(a2, v3);
  }
  return operator delete(*this);
}

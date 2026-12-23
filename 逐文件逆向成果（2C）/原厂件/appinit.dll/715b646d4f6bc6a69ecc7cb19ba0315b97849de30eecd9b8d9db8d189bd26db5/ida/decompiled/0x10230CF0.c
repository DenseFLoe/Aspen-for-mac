int *__thiscall sub_10230CF0(int *this, int *a2)
{
  int v3; // [esp+4h] [ebp-48h]
  int v4; // [esp+14h] [ebp-38h]
  int v5; // [esp+24h] [ebp-28h]

  v5 = *this;
  *this = *a2;
  *a2 = v5;
  v4 = *(this + 1);
  *(this + 1) = a2[1];
  a2[1] = v4;
  v3 = *(this + 2);
  *(this + 2) = a2[2];
  a2[2] = v3;
  return a2 + 2;
}

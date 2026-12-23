unsigned int __cdecl sub_10218380(int a1, unsigned int a2, unsigned int a3)
{
  unsigned int *v4; // [esp+8h] [ebp-Ch]
  unsigned int v5; // [esp+Ch] [ebp-8h] BYREF
  unsigned int v6; // [esp+10h] [ebp-4h] BYREF

  v6 = a1 | 0xF;
  if ( (a1 | 0xFu) > a3 )
    return a3;
  if ( a2 > a3 - (a2 >> 1) )
    return a3;
  v5 = a2 + (a2 >> 1);
  if ( v6 >= v5 )
    v4 = &v6;
  else
    v4 = &v5;
  return *v4;
}

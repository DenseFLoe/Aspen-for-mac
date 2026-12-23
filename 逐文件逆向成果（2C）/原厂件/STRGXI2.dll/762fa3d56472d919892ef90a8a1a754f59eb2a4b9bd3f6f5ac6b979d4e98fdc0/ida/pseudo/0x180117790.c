__int64 __fastcall sub_180117790(_QWORD *a1, _QWORD *a2, __int64 *a3, unsigned int *a4)
{
  _QWORD *v8; // r12
  unsigned int v9; // ebx
  int v10; // ecx
  int v11; // r8d
  unsigned int v12; // edx
  __int64 v13; // rcx
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  int v17; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v19; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+4Ch] [rbp-14h] BYREF
  int v21[4]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+90h] [rbp+30h] BYREF

  v19 = 0xFFFFFFFF;
  v22 = 0;
  v17 = 0;
  v20 = 0;
  v18 = 0;
  v21[0] = 0;
  if ( a1 != nullptr && a3 != nullptr && a4 != nullptr )
  {
    v8 = a1 + 5;
    v9 = sub_180133600(*a1, a1 + 3, 16, *(unsigned int *)(*a3 + 8), 1, 0, a1 + 5);
    if ( v9 == 0 )
    {
      v9 = sub_180134390(*a1, &v22, &v17, &v20);
      if ( v9 == 0 )
      {
        if ( a2 == nullptr )
        {
          v10 = v17;
          v11 = v17 + 1;
          v18 = v17 + 1;
          goto LABEL_10;
        }
        v9 = sub_180134390(*a2, &v19, &v18, 0);
        if ( v9 == 0 )
        {
          v10 = v17;
          v11 = v18;
LABEL_10:
          v12 = v22;
          if ( v19 > v22 )
            v12 = v19;
          v22 = v12;
          if ( v10 == v11 )
          {
            v12 >>= 1;
            v22 = v12;
          }
          v13 = *a3;
          v14 = dword_1804A1E28[*(unsigned int *)(*a3 + 4)];
          if ( v20 >= v14 )
          {
            *a4 = 0;
            v9 = 0;
          }
          else
          {
            v15 = v14 - v20;
            if ( v12 > v15 )
              v12 = v15;
            v22 = v12;
            v9 = sub_1801343E0(v13, 0, v21);
            if ( v9 == 0 )
              *a4 = v22 / (v21[0] + *((_DWORD *)a1 + 24));
          }
        }
      }
    }
    sub_1801337B0(v8);
    return v9;
  }
  return 3501;
}

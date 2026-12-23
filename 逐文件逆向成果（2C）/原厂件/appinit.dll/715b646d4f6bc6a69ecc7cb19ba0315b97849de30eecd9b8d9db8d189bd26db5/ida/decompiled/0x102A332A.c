int __cdecl sub_102A332A(int a1, int a2, FILE *a3, int a4, int a5, int a6)
{
  _DWORD v7[5]; // [esp+0h] [ebp-38h] BYREF
  _DWORD v8[2]; // [esp+14h] [ebp-24h] BYREF
  FILE *v9; // [esp+1Ch] [ebp-1Ch] BYREF
  FILE *v10; // [esp+20h] [ebp-18h] BYREF
  int v11; // [esp+24h] [ebp-14h] BYREF
  int v12; // [esp+28h] [ebp-10h] BYREF
  int v13; // [esp+2Ch] [ebp-Ch] BYREF
  FILE *v14; // [esp+30h] [ebp-8h] BYREF

  v11 = a6;
  v13 = a5;
  v8[0] = a1;
  v12 = a4;
  v14 = a3;
  v8[1] = a2;
  if ( a3 != nullptr && a4 != 0 )
  {
    v10 = a3;
    v7[0] = &v14;
    v7[1] = &v13;
    v7[2] = v8;
    v7[3] = &v12;
    v7[4] = &v11;
    v9 = a3;
    return __crt_seh_guarded_call<unsigned int>::operator()<<lambda_4ac01c32aa5b53846f05d0620572872e>,<lambda_5856287d7ecd2be6c9197bb4007c3f6e> &,<lambda_e7a9868ed898c75c0f0637692d94351a>>(
             &v9,
             (int)v7,
             &v10);
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
}

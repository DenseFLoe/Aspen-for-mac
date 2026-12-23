__int64 __fastcall sub_180230CE0(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-B8h] BYREF
  unsigned int v5; // [rsp+24h] [rbp-B4h]
  int v6; // [rsp+28h] [rbp-B0h]
  int v7; // [rsp+2Ch] [rbp-ACh]
  int v8; // [rsp+30h] [rbp-A8h]
  int v9; // [rsp+34h] [rbp-A4h]
  int v10; // [rsp+38h] [rbp-A0h]
  int v11; // [rsp+3Ch] [rbp-9Ch]
  int v12; // [rsp+40h] [rbp-98h]
  int v13; // [rsp+44h] [rbp-94h]
  int v14; // [rsp+48h] [rbp-90h]
  int v15; // [rsp+4Ch] [rbp-8Ch]
  int v16; // [rsp+50h] [rbp-88h]
  int v17; // [rsp+54h] [rbp-84h]
  int v18; // [rsp+58h] [rbp-80h]
  int v19; // [rsp+5Ch] [rbp-7Ch]
  int v20; // [rsp+60h] [rbp-78h]
  int v21; // [rsp+64h] [rbp-74h]
  int v22; // [rsp+68h] [rbp-70h]
  int v23; // [rsp+6Ch] [rbp-6Ch]
  int v24; // [rsp+70h] [rbp-68h]
  int v25; // [rsp+74h] [rbp-64h]
  int v26; // [rsp+78h] [rbp-60h]
  int v27; // [rsp+7Ch] [rbp-5Ch]
  int v28; // [rsp+80h] [rbp-58h]
  int v29; // [rsp+84h] [rbp-54h]
  int v30; // [rsp+88h] [rbp-50h]
  int v31; // [rsp+8Ch] [rbp-4Ch]
  int v32; // [rsp+90h] [rbp-48h]
  int v33; // [rsp+94h] [rbp-44h]
  int v34; // [rsp+98h] [rbp-40h]
  int v35; // [rsp+9Ch] [rbp-3Ch]
  int v36; // [rsp+A0h] [rbp-38h]
  int v37; // [rsp+A4h] [rbp-34h]
  int v38; // [rsp+A8h] [rbp-30h]
  int v39; // [rsp+ACh] [rbp-2Ch]
  int v40; // [rsp+B0h] [rbp-28h]
  int v41; // [rsp+B4h] [rbp-24h]
  int v42; // [rsp+B8h] [rbp-20h]
  int v43; // [rsp+BCh] [rbp-1Ch]
  int v44; // [rsp+C0h] [rbp-18h]
  int v45; // [rsp+C4h] [rbp-14h]

  v4 = 0;
  v40 = a3 / 10;
  v10 = 100 * (a3 / 10 - 10 * (a3 / 100));
  v36 = a3 / 1000000;
  v12 = 10 * (a3 / 1000000 - 10 * (a3 / 10000000)) + v10;
  v28 = a3 / 1000;
  v5 = a3 / 1000 - 10 * (a3 / 10000) + v12;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a2 + 40LL))(a2, v5, &v4);
  v6 = result;
  if ( (int)result >= 0 )
  {
    v44 = v4 / 1000;
    v30 = v4 / 1000 - 10 * (v4 / 10000);
    v14 = a3 / 10;
    if ( v30 == a3 / 10 - 10 * (a3 / 100)
      && (v16 = v4 / 100000,
          v18 = v4 / 100000 - 10 * (v4 / 1000000),
          v38 = a3 / 1000,
          v18 == a3 / 1000 - 10 * (a3 / 10000)) )
    {
      v32 = v4 / 10000000;
      v42 = 10000000 * (v4 / 10000000 - 10 * (v4 / 100000000));
      v20 = v4 / 1000000;
      v34 = 1000000 * (v4 / 1000000 - 10 * (v4 / 10000000)) + v42;
      v22 = a3 / 10;
      v7 = 100000 * (a3 / 10 - 10 * (a3 / 100)) + v34;
      v24 = v4 / 10;
      v26 = 10000 * (v4 / 10 - 10 * (v4 / 100)) + v7;
      v9 = 1000 * (v4 % 10) + v26;
      v8 = v4 / 100;
      v13 = 100 * (v4 / 100 - 10 * (v4 / 1000)) + v9;
      v11 = a3 / 1000;
      v17 = 10 * (a3 / 1000 - 10 * (a3 / 10000)) + v13;
      v15 = v4 / 10000;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a2 + 48LL))(
                 a2,
                 (unsigned int)(v4 / 10000 - 10 * (v4 / 100000) + v17),
                 &v4);
      v6 = result;
    }
    else
    {
      v19 = v4 / 10000000;
      v23 = 10000000 * (v4 / 10000000 - 10 * (v4 / 100000000));
      v21 = v4 / 1000000;
      v27 = 1000000 * (v4 / 1000000 - 10 * (v4 / 10000000)) + v23;
      v25 = a3 / 1000;
      v31 = 100000 * (a3 / 1000 - 10 * (a3 / 10000)) + v27;
      v29 = v4 / 10;
      v33 = 10000 * (v4 / 10 - 10 * (v4 / 100)) + v31;
      v37 = 1000 * (v4 % 10) + v33;
      v35 = v4 / 100;
      v41 = 100 * (v4 / 100 - 10 * (v4 / 1000)) + v37;
      v39 = a3 / 10;
      v45 = 10 * (a3 / 10 - 10 * (a3 / 100)) + v41;
      v43 = v4 / 10000;
      return (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a2 + 48LL))(
               a2,
               (unsigned int)(v4 / 10000 - 10 * (v4 / 100000) + v45),
               &v4);
    }
  }
  return result;
}

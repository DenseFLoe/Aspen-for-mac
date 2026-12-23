__int64 __fastcall get_lc_time(__int64 a1, __int64 a2)
{
  wchar_t *v2; // rsi
  wchar_t *v6; // rax
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  int v31; // ebx
  int v32; // ebx
  int v33; // ebx
  int v34; // ebx
  int v35; // ebx
  int v36; // ebx
  int v37; // ebx
  int v38; // ebx
  int v39; // ebx
  int v40; // ebx
  int v41; // ebx
  int v42; // ebx
  int v43; // ebx
  int v44; // ebx
  int v45; // ebx
  int v46; // ebx
  int v47; // ebx
  int v48; // ebx
  int v49; // ebx
  int v50; // ebx
  int v51; // ebx
  int v52; // ebx
  int v53; // ebx
  int v54; // ebx
  int v55; // ebx
  int v56; // ebx
  int v57; // ebx
  int v58; // ebx
  int v59; // ebx
  int v60; // ebx
  int v61; // ebx
  int v62; // ebx
  int v63; // ebx
  int v64; // ebx
  int v65; // ebx
  int v66; // ebx
  int v67; // ebx
  int v68; // ebx
  int v69; // ebx
  int v70; // ebx
  int v71; // ebx
  int v72; // ebx
  int v73; // ebx
  int v74; // ebx
  int v75; // ebx
  int v76; // ebx
  int v77; // ebx
  int v78; // ebx
  int v79; // ebx
  int v80; // ebx
  int v81; // ebx
  int v82; // ebx
  int v83; // ebx
  int v84; // ebx
  int v85; // ebx
  int v86; // ebx
  int v87; // ebx
  int v88; // ebx
  int v89; // ebx
  int v90; // ebx
  int v91; // ebx
  int v92; // ebx
  _QWORD v93[2]; // [rsp+30h] [rbp-10h] BYREF

  v2 = *(wchar_t **)(a2 + 336);
  if ( a1 == 0 )
    return 0xFFFFFFFFLL;
  v6 = _copy_locale_name(*(wchar_t **)(a2 + 336));
  v93[1] = 0;
  *(_QWORD *)(a1 + 696) = v6;
  v93[0] = a2;
  v7 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x31u, (void **)(a1 + 8));
  v8 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x32u, (void **)(a1 + 16)) | v7;
  v9 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x33u, (void **)(a1 + 24)) | v8;
  v10 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x34u, (void **)(a1 + 32)) | v9;
  v11 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x35u, (void **)(a1 + 40)) | v10;
  v12 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x36u, (void **)(a1 + 48)) | v11;
  v13 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x37u, (void **)a1) | v12;
  v14 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x2Au, (void **)(a1 + 64)) | v13;
  v15 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x2Bu, (void **)(a1 + 72)) | v14;
  v16 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x2Cu, (void **)(a1 + 80)) | v15;
  v17 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x2Du, (void **)(a1 + 88)) | v16;
  v18 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x2Eu, (void **)(a1 + 96)) | v17;
  v19 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x2Fu, (void **)(a1 + 104)) | v18;
  v20 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x30u, (void **)(a1 + 56)) | v19;
  v21 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x44u, (void **)(a1 + 112)) | v20;
  v22 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x45u, (void **)(a1 + 120)) | v21;
  v23 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x46u, (void **)(a1 + 128)) | v22;
  v24 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x47u, (void **)(a1 + 136)) | v23;
  v25 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x48u, (void **)(a1 + 144)) | v24;
  v26 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x49u, (void **)(a1 + 152)) | v25;
  v27 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x4Au, (void **)(a1 + 160)) | v26;
  v28 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x4Bu, (void **)(a1 + 168)) | v27;
  v29 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x4Cu, (void **)(a1 + 176)) | v28;
  v30 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x4Du, (void **)(a1 + 184)) | v29;
  v31 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x4Eu, (void **)(a1 + 192)) | v30;
  v32 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x4Fu, (void **)(a1 + 200)) | v31;
  v33 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x38u, (void **)(a1 + 208)) | v32;
  v34 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x39u, (void **)(a1 + 216)) | v33;
  v35 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x3Au, (void **)(a1 + 224)) | v34;
  v36 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x3Bu, (void **)(a1 + 232)) | v35;
  v37 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x3Cu, (void **)(a1 + 240)) | v36;
  v38 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x3Du, (void **)(a1 + 248)) | v37;
  v39 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x3Eu, (void **)(a1 + 256)) | v38;
  v40 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x3Fu, (void **)(a1 + 264)) | v39;
  v41 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x40u, (void **)(a1 + 272)) | v40;
  v42 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x41u, (void **)(a1 + 280)) | v41;
  v43 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x42u, (void **)(a1 + 288)) | v42;
  v44 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x43u, (void **)(a1 + 296)) | v43;
  v45 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x28u, (void **)(a1 + 304)) | v44;
  v46 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x29u, (void **)(a1 + 312)) | v45;
  v47 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x1Fu, (void **)(a1 + 320)) | v46;
  v48 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x20u, (void **)(a1 + 328)) | v47;
  v49 = _getlocaleinfo((struct localeinfo_struct *)v93, 1, v2, 0x1003u, (void **)(a1 + 336)) | v48;
  v50 = _getlocaleinfo((struct localeinfo_struct *)v93, 0, v2, 0x1009u, (void **)(a1 + 344)) | v49;
  v51 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x31u, (void **)(a1 + 360)) | v50;
  v52 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x32u, (void **)(a1 + 368)) | v51;
  v53 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x33u, (void **)(a1 + 376)) | v52;
  v54 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x34u, (void **)(a1 + 384)) | v53;
  v55 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x35u, (void **)(a1 + 392)) | v54;
  v56 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x36u, (void **)(a1 + 400)) | v55;
  v57 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x37u, (void **)(a1 + 352)) | v56;
  v58 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x2Au, (void **)(a1 + 416)) | v57;
  v59 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x2Bu, (void **)(a1 + 424)) | v58;
  v60 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x2Cu, (void **)(a1 + 432)) | v59;
  v61 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x2Du, (void **)(a1 + 440)) | v60;
  v62 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x2Eu, (void **)(a1 + 448)) | v61;
  v63 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x2Fu, (void **)(a1 + 456)) | v62;
  v64 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x30u, (void **)(a1 + 408)) | v63;
  v65 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x44u, (void **)(a1 + 464)) | v64;
  v66 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x45u, (void **)(a1 + 472)) | v65;
  v67 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x46u, (void **)(a1 + 480)) | v66;
  v68 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x47u, (void **)(a1 + 488)) | v67;
  v69 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x48u, (void **)(a1 + 496)) | v68;
  v70 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x49u, (void **)(a1 + 504)) | v69;
  v71 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x4Au, (void **)(a1 + 512)) | v70;
  v72 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x4Bu, (void **)(a1 + 520)) | v71;
  v73 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x4Cu, (void **)(a1 + 528)) | v72;
  v74 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x4Du, (void **)(a1 + 536)) | v73;
  v75 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x4Eu, (void **)(a1 + 544)) | v74;
  v76 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x4Fu, (void **)(a1 + 552)) | v75;
  v77 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x38u, (void **)(a1 + 560)) | v76;
  v78 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x39u, (void **)(a1 + 568)) | v77;
  v79 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x3Au, (void **)(a1 + 576)) | v78;
  v80 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x3Bu, (void **)(a1 + 584)) | v79;
  v81 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x3Cu, (void **)(a1 + 592)) | v80;
  v82 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x3Du, (void **)(a1 + 600)) | v81;
  v83 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x3Eu, (void **)(a1 + 608)) | v82;
  v84 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x3Fu, (void **)(a1 + 616)) | v83;
  v85 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x40u, (void **)(a1 + 624)) | v84;
  v86 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x41u, (void **)(a1 + 632)) | v85;
  v87 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x42u, (void **)(a1 + 640)) | v86;
  v88 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x43u, (void **)(a1 + 648)) | v87;
  v89 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x28u, (void **)(a1 + 656)) | v88;
  v90 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x29u, (void **)(a1 + 664)) | v89;
  v91 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x1Fu, (void **)(a1 + 672)) | v90;
  v92 = _getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x20u, (void **)(a1 + 680)) | v91;
  return v92 | (unsigned int)_getlocaleinfo((struct localeinfo_struct *)v93, 2, v2, 0x1003u, (void **)(a1 + 688));
}

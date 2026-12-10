#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_003796C0
// Address: 0x3796c0 - 0x37a1a0
void sub_003796C0_0x3796c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003796C0_0x3796c0");
#endif

    switch (ctx->pc) {
        case 0x3796c0u: goto label_3796c0;
        case 0x3796c4u: goto label_3796c4;
        case 0x3796c8u: goto label_3796c8;
        case 0x3796ccu: goto label_3796cc;
        case 0x3796d0u: goto label_3796d0;
        case 0x3796d4u: goto label_3796d4;
        case 0x3796d8u: goto label_3796d8;
        case 0x3796dcu: goto label_3796dc;
        case 0x3796e0u: goto label_3796e0;
        case 0x3796e4u: goto label_3796e4;
        case 0x3796e8u: goto label_3796e8;
        case 0x3796ecu: goto label_3796ec;
        case 0x3796f0u: goto label_3796f0;
        case 0x3796f4u: goto label_3796f4;
        case 0x3796f8u: goto label_3796f8;
        case 0x3796fcu: goto label_3796fc;
        case 0x379700u: goto label_379700;
        case 0x379704u: goto label_379704;
        case 0x379708u: goto label_379708;
        case 0x37970cu: goto label_37970c;
        case 0x379710u: goto label_379710;
        case 0x379714u: goto label_379714;
        case 0x379718u: goto label_379718;
        case 0x37971cu: goto label_37971c;
        case 0x379720u: goto label_379720;
        case 0x379724u: goto label_379724;
        case 0x379728u: goto label_379728;
        case 0x37972cu: goto label_37972c;
        case 0x379730u: goto label_379730;
        case 0x379734u: goto label_379734;
        case 0x379738u: goto label_379738;
        case 0x37973cu: goto label_37973c;
        case 0x379740u: goto label_379740;
        case 0x379744u: goto label_379744;
        case 0x379748u: goto label_379748;
        case 0x37974cu: goto label_37974c;
        case 0x379750u: goto label_379750;
        case 0x379754u: goto label_379754;
        case 0x379758u: goto label_379758;
        case 0x37975cu: goto label_37975c;
        case 0x379760u: goto label_379760;
        case 0x379764u: goto label_379764;
        case 0x379768u: goto label_379768;
        case 0x37976cu: goto label_37976c;
        case 0x379770u: goto label_379770;
        case 0x379774u: goto label_379774;
        case 0x379778u: goto label_379778;
        case 0x37977cu: goto label_37977c;
        case 0x379780u: goto label_379780;
        case 0x379784u: goto label_379784;
        case 0x379788u: goto label_379788;
        case 0x37978cu: goto label_37978c;
        case 0x379790u: goto label_379790;
        case 0x379794u: goto label_379794;
        case 0x379798u: goto label_379798;
        case 0x37979cu: goto label_37979c;
        case 0x3797a0u: goto label_3797a0;
        case 0x3797a4u: goto label_3797a4;
        case 0x3797a8u: goto label_3797a8;
        case 0x3797acu: goto label_3797ac;
        case 0x3797b0u: goto label_3797b0;
        case 0x3797b4u: goto label_3797b4;
        case 0x3797b8u: goto label_3797b8;
        case 0x3797bcu: goto label_3797bc;
        case 0x3797c0u: goto label_3797c0;
        case 0x3797c4u: goto label_3797c4;
        case 0x3797c8u: goto label_3797c8;
        case 0x3797ccu: goto label_3797cc;
        case 0x3797d0u: goto label_3797d0;
        case 0x3797d4u: goto label_3797d4;
        case 0x3797d8u: goto label_3797d8;
        case 0x3797dcu: goto label_3797dc;
        case 0x3797e0u: goto label_3797e0;
        case 0x3797e4u: goto label_3797e4;
        case 0x3797e8u: goto label_3797e8;
        case 0x3797ecu: goto label_3797ec;
        case 0x3797f0u: goto label_3797f0;
        case 0x3797f4u: goto label_3797f4;
        case 0x3797f8u: goto label_3797f8;
        case 0x3797fcu: goto label_3797fc;
        case 0x379800u: goto label_379800;
        case 0x379804u: goto label_379804;
        case 0x379808u: goto label_379808;
        case 0x37980cu: goto label_37980c;
        case 0x379810u: goto label_379810;
        case 0x379814u: goto label_379814;
        case 0x379818u: goto label_379818;
        case 0x37981cu: goto label_37981c;
        case 0x379820u: goto label_379820;
        case 0x379824u: goto label_379824;
        case 0x379828u: goto label_379828;
        case 0x37982cu: goto label_37982c;
        case 0x379830u: goto label_379830;
        case 0x379834u: goto label_379834;
        case 0x379838u: goto label_379838;
        case 0x37983cu: goto label_37983c;
        case 0x379840u: goto label_379840;
        case 0x379844u: goto label_379844;
        case 0x379848u: goto label_379848;
        case 0x37984cu: goto label_37984c;
        case 0x379850u: goto label_379850;
        case 0x379854u: goto label_379854;
        case 0x379858u: goto label_379858;
        case 0x37985cu: goto label_37985c;
        case 0x379860u: goto label_379860;
        case 0x379864u: goto label_379864;
        case 0x379868u: goto label_379868;
        case 0x37986cu: goto label_37986c;
        case 0x379870u: goto label_379870;
        case 0x379874u: goto label_379874;
        case 0x379878u: goto label_379878;
        case 0x37987cu: goto label_37987c;
        case 0x379880u: goto label_379880;
        case 0x379884u: goto label_379884;
        case 0x379888u: goto label_379888;
        case 0x37988cu: goto label_37988c;
        case 0x379890u: goto label_379890;
        case 0x379894u: goto label_379894;
        case 0x379898u: goto label_379898;
        case 0x37989cu: goto label_37989c;
        case 0x3798a0u: goto label_3798a0;
        case 0x3798a4u: goto label_3798a4;
        case 0x3798a8u: goto label_3798a8;
        case 0x3798acu: goto label_3798ac;
        case 0x3798b0u: goto label_3798b0;
        case 0x3798b4u: goto label_3798b4;
        case 0x3798b8u: goto label_3798b8;
        case 0x3798bcu: goto label_3798bc;
        case 0x3798c0u: goto label_3798c0;
        case 0x3798c4u: goto label_3798c4;
        case 0x3798c8u: goto label_3798c8;
        case 0x3798ccu: goto label_3798cc;
        case 0x3798d0u: goto label_3798d0;
        case 0x3798d4u: goto label_3798d4;
        case 0x3798d8u: goto label_3798d8;
        case 0x3798dcu: goto label_3798dc;
        case 0x3798e0u: goto label_3798e0;
        case 0x3798e4u: goto label_3798e4;
        case 0x3798e8u: goto label_3798e8;
        case 0x3798ecu: goto label_3798ec;
        case 0x3798f0u: goto label_3798f0;
        case 0x3798f4u: goto label_3798f4;
        case 0x3798f8u: goto label_3798f8;
        case 0x3798fcu: goto label_3798fc;
        case 0x379900u: goto label_379900;
        case 0x379904u: goto label_379904;
        case 0x379908u: goto label_379908;
        case 0x37990cu: goto label_37990c;
        case 0x379910u: goto label_379910;
        case 0x379914u: goto label_379914;
        case 0x379918u: goto label_379918;
        case 0x37991cu: goto label_37991c;
        case 0x379920u: goto label_379920;
        case 0x379924u: goto label_379924;
        case 0x379928u: goto label_379928;
        case 0x37992cu: goto label_37992c;
        case 0x379930u: goto label_379930;
        case 0x379934u: goto label_379934;
        case 0x379938u: goto label_379938;
        case 0x37993cu: goto label_37993c;
        case 0x379940u: goto label_379940;
        case 0x379944u: goto label_379944;
        case 0x379948u: goto label_379948;
        case 0x37994cu: goto label_37994c;
        case 0x379950u: goto label_379950;
        case 0x379954u: goto label_379954;
        case 0x379958u: goto label_379958;
        case 0x37995cu: goto label_37995c;
        case 0x379960u: goto label_379960;
        case 0x379964u: goto label_379964;
        case 0x379968u: goto label_379968;
        case 0x37996cu: goto label_37996c;
        case 0x379970u: goto label_379970;
        case 0x379974u: goto label_379974;
        case 0x379978u: goto label_379978;
        case 0x37997cu: goto label_37997c;
        case 0x379980u: goto label_379980;
        case 0x379984u: goto label_379984;
        case 0x379988u: goto label_379988;
        case 0x37998cu: goto label_37998c;
        case 0x379990u: goto label_379990;
        case 0x379994u: goto label_379994;
        case 0x379998u: goto label_379998;
        case 0x37999cu: goto label_37999c;
        case 0x3799a0u: goto label_3799a0;
        case 0x3799a4u: goto label_3799a4;
        case 0x3799a8u: goto label_3799a8;
        case 0x3799acu: goto label_3799ac;
        case 0x3799b0u: goto label_3799b0;
        case 0x3799b4u: goto label_3799b4;
        case 0x3799b8u: goto label_3799b8;
        case 0x3799bcu: goto label_3799bc;
        case 0x3799c0u: goto label_3799c0;
        case 0x3799c4u: goto label_3799c4;
        case 0x3799c8u: goto label_3799c8;
        case 0x3799ccu: goto label_3799cc;
        case 0x3799d0u: goto label_3799d0;
        case 0x3799d4u: goto label_3799d4;
        case 0x3799d8u: goto label_3799d8;
        case 0x3799dcu: goto label_3799dc;
        case 0x3799e0u: goto label_3799e0;
        case 0x3799e4u: goto label_3799e4;
        case 0x3799e8u: goto label_3799e8;
        case 0x3799ecu: goto label_3799ec;
        case 0x3799f0u: goto label_3799f0;
        case 0x3799f4u: goto label_3799f4;
        case 0x3799f8u: goto label_3799f8;
        case 0x3799fcu: goto label_3799fc;
        case 0x379a00u: goto label_379a00;
        case 0x379a04u: goto label_379a04;
        case 0x379a08u: goto label_379a08;
        case 0x379a0cu: goto label_379a0c;
        case 0x379a10u: goto label_379a10;
        case 0x379a14u: goto label_379a14;
        case 0x379a18u: goto label_379a18;
        case 0x379a1cu: goto label_379a1c;
        case 0x379a20u: goto label_379a20;
        case 0x379a24u: goto label_379a24;
        case 0x379a28u: goto label_379a28;
        case 0x379a2cu: goto label_379a2c;
        case 0x379a30u: goto label_379a30;
        case 0x379a34u: goto label_379a34;
        case 0x379a38u: goto label_379a38;
        case 0x379a3cu: goto label_379a3c;
        case 0x379a40u: goto label_379a40;
        case 0x379a44u: goto label_379a44;
        case 0x379a48u: goto label_379a48;
        case 0x379a4cu: goto label_379a4c;
        case 0x379a50u: goto label_379a50;
        case 0x379a54u: goto label_379a54;
        case 0x379a58u: goto label_379a58;
        case 0x379a5cu: goto label_379a5c;
        case 0x379a60u: goto label_379a60;
        case 0x379a64u: goto label_379a64;
        case 0x379a68u: goto label_379a68;
        case 0x379a6cu: goto label_379a6c;
        case 0x379a70u: goto label_379a70;
        case 0x379a74u: goto label_379a74;
        case 0x379a78u: goto label_379a78;
        case 0x379a7cu: goto label_379a7c;
        case 0x379a80u: goto label_379a80;
        case 0x379a84u: goto label_379a84;
        case 0x379a88u: goto label_379a88;
        case 0x379a8cu: goto label_379a8c;
        case 0x379a90u: goto label_379a90;
        case 0x379a94u: goto label_379a94;
        case 0x379a98u: goto label_379a98;
        case 0x379a9cu: goto label_379a9c;
        case 0x379aa0u: goto label_379aa0;
        case 0x379aa4u: goto label_379aa4;
        case 0x379aa8u: goto label_379aa8;
        case 0x379aacu: goto label_379aac;
        case 0x379ab0u: goto label_379ab0;
        case 0x379ab4u: goto label_379ab4;
        case 0x379ab8u: goto label_379ab8;
        case 0x379abcu: goto label_379abc;
        case 0x379ac0u: goto label_379ac0;
        case 0x379ac4u: goto label_379ac4;
        case 0x379ac8u: goto label_379ac8;
        case 0x379accu: goto label_379acc;
        case 0x379ad0u: goto label_379ad0;
        case 0x379ad4u: goto label_379ad4;
        case 0x379ad8u: goto label_379ad8;
        case 0x379adcu: goto label_379adc;
        case 0x379ae0u: goto label_379ae0;
        case 0x379ae4u: goto label_379ae4;
        case 0x379ae8u: goto label_379ae8;
        case 0x379aecu: goto label_379aec;
        case 0x379af0u: goto label_379af0;
        case 0x379af4u: goto label_379af4;
        case 0x379af8u: goto label_379af8;
        case 0x379afcu: goto label_379afc;
        case 0x379b00u: goto label_379b00;
        case 0x379b04u: goto label_379b04;
        case 0x379b08u: goto label_379b08;
        case 0x379b0cu: goto label_379b0c;
        case 0x379b10u: goto label_379b10;
        case 0x379b14u: goto label_379b14;
        case 0x379b18u: goto label_379b18;
        case 0x379b1cu: goto label_379b1c;
        case 0x379b20u: goto label_379b20;
        case 0x379b24u: goto label_379b24;
        case 0x379b28u: goto label_379b28;
        case 0x379b2cu: goto label_379b2c;
        case 0x379b30u: goto label_379b30;
        case 0x379b34u: goto label_379b34;
        case 0x379b38u: goto label_379b38;
        case 0x379b3cu: goto label_379b3c;
        case 0x379b40u: goto label_379b40;
        case 0x379b44u: goto label_379b44;
        case 0x379b48u: goto label_379b48;
        case 0x379b4cu: goto label_379b4c;
        case 0x379b50u: goto label_379b50;
        case 0x379b54u: goto label_379b54;
        case 0x379b58u: goto label_379b58;
        case 0x379b5cu: goto label_379b5c;
        case 0x379b60u: goto label_379b60;
        case 0x379b64u: goto label_379b64;
        case 0x379b68u: goto label_379b68;
        case 0x379b6cu: goto label_379b6c;
        case 0x379b70u: goto label_379b70;
        case 0x379b74u: goto label_379b74;
        case 0x379b78u: goto label_379b78;
        case 0x379b7cu: goto label_379b7c;
        case 0x379b80u: goto label_379b80;
        case 0x379b84u: goto label_379b84;
        case 0x379b88u: goto label_379b88;
        case 0x379b8cu: goto label_379b8c;
        case 0x379b90u: goto label_379b90;
        case 0x379b94u: goto label_379b94;
        case 0x379b98u: goto label_379b98;
        case 0x379b9cu: goto label_379b9c;
        case 0x379ba0u: goto label_379ba0;
        case 0x379ba4u: goto label_379ba4;
        case 0x379ba8u: goto label_379ba8;
        case 0x379bacu: goto label_379bac;
        case 0x379bb0u: goto label_379bb0;
        case 0x379bb4u: goto label_379bb4;
        case 0x379bb8u: goto label_379bb8;
        case 0x379bbcu: goto label_379bbc;
        case 0x379bc0u: goto label_379bc0;
        case 0x379bc4u: goto label_379bc4;
        case 0x379bc8u: goto label_379bc8;
        case 0x379bccu: goto label_379bcc;
        case 0x379bd0u: goto label_379bd0;
        case 0x379bd4u: goto label_379bd4;
        case 0x379bd8u: goto label_379bd8;
        case 0x379bdcu: goto label_379bdc;
        case 0x379be0u: goto label_379be0;
        case 0x379be4u: goto label_379be4;
        case 0x379be8u: goto label_379be8;
        case 0x379becu: goto label_379bec;
        case 0x379bf0u: goto label_379bf0;
        case 0x379bf4u: goto label_379bf4;
        case 0x379bf8u: goto label_379bf8;
        case 0x379bfcu: goto label_379bfc;
        case 0x379c00u: goto label_379c00;
        case 0x379c04u: goto label_379c04;
        case 0x379c08u: goto label_379c08;
        case 0x379c0cu: goto label_379c0c;
        case 0x379c10u: goto label_379c10;
        case 0x379c14u: goto label_379c14;
        case 0x379c18u: goto label_379c18;
        case 0x379c1cu: goto label_379c1c;
        case 0x379c20u: goto label_379c20;
        case 0x379c24u: goto label_379c24;
        case 0x379c28u: goto label_379c28;
        case 0x379c2cu: goto label_379c2c;
        case 0x379c30u: goto label_379c30;
        case 0x379c34u: goto label_379c34;
        case 0x379c38u: goto label_379c38;
        case 0x379c3cu: goto label_379c3c;
        case 0x379c40u: goto label_379c40;
        case 0x379c44u: goto label_379c44;
        case 0x379c48u: goto label_379c48;
        case 0x379c4cu: goto label_379c4c;
        case 0x379c50u: goto label_379c50;
        case 0x379c54u: goto label_379c54;
        case 0x379c58u: goto label_379c58;
        case 0x379c5cu: goto label_379c5c;
        case 0x379c60u: goto label_379c60;
        case 0x379c64u: goto label_379c64;
        case 0x379c68u: goto label_379c68;
        case 0x379c6cu: goto label_379c6c;
        case 0x379c70u: goto label_379c70;
        case 0x379c74u: goto label_379c74;
        case 0x379c78u: goto label_379c78;
        case 0x379c7cu: goto label_379c7c;
        case 0x379c80u: goto label_379c80;
        case 0x379c84u: goto label_379c84;
        case 0x379c88u: goto label_379c88;
        case 0x379c8cu: goto label_379c8c;
        case 0x379c90u: goto label_379c90;
        case 0x379c94u: goto label_379c94;
        case 0x379c98u: goto label_379c98;
        case 0x379c9cu: goto label_379c9c;
        case 0x379ca0u: goto label_379ca0;
        case 0x379ca4u: goto label_379ca4;
        case 0x379ca8u: goto label_379ca8;
        case 0x379cacu: goto label_379cac;
        case 0x379cb0u: goto label_379cb0;
        case 0x379cb4u: goto label_379cb4;
        case 0x379cb8u: goto label_379cb8;
        case 0x379cbcu: goto label_379cbc;
        case 0x379cc0u: goto label_379cc0;
        case 0x379cc4u: goto label_379cc4;
        case 0x379cc8u: goto label_379cc8;
        case 0x379cccu: goto label_379ccc;
        case 0x379cd0u: goto label_379cd0;
        case 0x379cd4u: goto label_379cd4;
        case 0x379cd8u: goto label_379cd8;
        case 0x379cdcu: goto label_379cdc;
        case 0x379ce0u: goto label_379ce0;
        case 0x379ce4u: goto label_379ce4;
        case 0x379ce8u: goto label_379ce8;
        case 0x379cecu: goto label_379cec;
        case 0x379cf0u: goto label_379cf0;
        case 0x379cf4u: goto label_379cf4;
        case 0x379cf8u: goto label_379cf8;
        case 0x379cfcu: goto label_379cfc;
        case 0x379d00u: goto label_379d00;
        case 0x379d04u: goto label_379d04;
        case 0x379d08u: goto label_379d08;
        case 0x379d0cu: goto label_379d0c;
        case 0x379d10u: goto label_379d10;
        case 0x379d14u: goto label_379d14;
        case 0x379d18u: goto label_379d18;
        case 0x379d1cu: goto label_379d1c;
        case 0x379d20u: goto label_379d20;
        case 0x379d24u: goto label_379d24;
        case 0x379d28u: goto label_379d28;
        case 0x379d2cu: goto label_379d2c;
        case 0x379d30u: goto label_379d30;
        case 0x379d34u: goto label_379d34;
        case 0x379d38u: goto label_379d38;
        case 0x379d3cu: goto label_379d3c;
        case 0x379d40u: goto label_379d40;
        case 0x379d44u: goto label_379d44;
        case 0x379d48u: goto label_379d48;
        case 0x379d4cu: goto label_379d4c;
        case 0x379d50u: goto label_379d50;
        case 0x379d54u: goto label_379d54;
        case 0x379d58u: goto label_379d58;
        case 0x379d5cu: goto label_379d5c;
        case 0x379d60u: goto label_379d60;
        case 0x379d64u: goto label_379d64;
        case 0x379d68u: goto label_379d68;
        case 0x379d6cu: goto label_379d6c;
        case 0x379d70u: goto label_379d70;
        case 0x379d74u: goto label_379d74;
        case 0x379d78u: goto label_379d78;
        case 0x379d7cu: goto label_379d7c;
        case 0x379d80u: goto label_379d80;
        case 0x379d84u: goto label_379d84;
        case 0x379d88u: goto label_379d88;
        case 0x379d8cu: goto label_379d8c;
        case 0x379d90u: goto label_379d90;
        case 0x379d94u: goto label_379d94;
        case 0x379d98u: goto label_379d98;
        case 0x379d9cu: goto label_379d9c;
        case 0x379da0u: goto label_379da0;
        case 0x379da4u: goto label_379da4;
        case 0x379da8u: goto label_379da8;
        case 0x379dacu: goto label_379dac;
        case 0x379db0u: goto label_379db0;
        case 0x379db4u: goto label_379db4;
        case 0x379db8u: goto label_379db8;
        case 0x379dbcu: goto label_379dbc;
        case 0x379dc0u: goto label_379dc0;
        case 0x379dc4u: goto label_379dc4;
        case 0x379dc8u: goto label_379dc8;
        case 0x379dccu: goto label_379dcc;
        case 0x379dd0u: goto label_379dd0;
        case 0x379dd4u: goto label_379dd4;
        case 0x379dd8u: goto label_379dd8;
        case 0x379ddcu: goto label_379ddc;
        case 0x379de0u: goto label_379de0;
        case 0x379de4u: goto label_379de4;
        case 0x379de8u: goto label_379de8;
        case 0x379decu: goto label_379dec;
        case 0x379df0u: goto label_379df0;
        case 0x379df4u: goto label_379df4;
        case 0x379df8u: goto label_379df8;
        case 0x379dfcu: goto label_379dfc;
        case 0x379e00u: goto label_379e00;
        case 0x379e04u: goto label_379e04;
        case 0x379e08u: goto label_379e08;
        case 0x379e0cu: goto label_379e0c;
        case 0x379e10u: goto label_379e10;
        case 0x379e14u: goto label_379e14;
        case 0x379e18u: goto label_379e18;
        case 0x379e1cu: goto label_379e1c;
        case 0x379e20u: goto label_379e20;
        case 0x379e24u: goto label_379e24;
        case 0x379e28u: goto label_379e28;
        case 0x379e2cu: goto label_379e2c;
        case 0x379e30u: goto label_379e30;
        case 0x379e34u: goto label_379e34;
        case 0x379e38u: goto label_379e38;
        case 0x379e3cu: goto label_379e3c;
        case 0x379e40u: goto label_379e40;
        case 0x379e44u: goto label_379e44;
        case 0x379e48u: goto label_379e48;
        case 0x379e4cu: goto label_379e4c;
        case 0x379e50u: goto label_379e50;
        case 0x379e54u: goto label_379e54;
        case 0x379e58u: goto label_379e58;
        case 0x379e5cu: goto label_379e5c;
        case 0x379e60u: goto label_379e60;
        case 0x379e64u: goto label_379e64;
        case 0x379e68u: goto label_379e68;
        case 0x379e6cu: goto label_379e6c;
        case 0x379e70u: goto label_379e70;
        case 0x379e74u: goto label_379e74;
        case 0x379e78u: goto label_379e78;
        case 0x379e7cu: goto label_379e7c;
        case 0x379e80u: goto label_379e80;
        case 0x379e84u: goto label_379e84;
        case 0x379e88u: goto label_379e88;
        case 0x379e8cu: goto label_379e8c;
        case 0x379e90u: goto label_379e90;
        case 0x379e94u: goto label_379e94;
        case 0x379e98u: goto label_379e98;
        case 0x379e9cu: goto label_379e9c;
        case 0x379ea0u: goto label_379ea0;
        case 0x379ea4u: goto label_379ea4;
        case 0x379ea8u: goto label_379ea8;
        case 0x379eacu: goto label_379eac;
        case 0x379eb0u: goto label_379eb0;
        case 0x379eb4u: goto label_379eb4;
        case 0x379eb8u: goto label_379eb8;
        case 0x379ebcu: goto label_379ebc;
        case 0x379ec0u: goto label_379ec0;
        case 0x379ec4u: goto label_379ec4;
        case 0x379ec8u: goto label_379ec8;
        case 0x379eccu: goto label_379ecc;
        case 0x379ed0u: goto label_379ed0;
        case 0x379ed4u: goto label_379ed4;
        case 0x379ed8u: goto label_379ed8;
        case 0x379edcu: goto label_379edc;
        case 0x379ee0u: goto label_379ee0;
        case 0x379ee4u: goto label_379ee4;
        case 0x379ee8u: goto label_379ee8;
        case 0x379eecu: goto label_379eec;
        case 0x379ef0u: goto label_379ef0;
        case 0x379ef4u: goto label_379ef4;
        case 0x379ef8u: goto label_379ef8;
        case 0x379efcu: goto label_379efc;
        case 0x379f00u: goto label_379f00;
        case 0x379f04u: goto label_379f04;
        case 0x379f08u: goto label_379f08;
        case 0x379f0cu: goto label_379f0c;
        case 0x379f10u: goto label_379f10;
        case 0x379f14u: goto label_379f14;
        case 0x379f18u: goto label_379f18;
        case 0x379f1cu: goto label_379f1c;
        case 0x379f20u: goto label_379f20;
        case 0x379f24u: goto label_379f24;
        case 0x379f28u: goto label_379f28;
        case 0x379f2cu: goto label_379f2c;
        case 0x379f30u: goto label_379f30;
        case 0x379f34u: goto label_379f34;
        case 0x379f38u: goto label_379f38;
        case 0x379f3cu: goto label_379f3c;
        case 0x379f40u: goto label_379f40;
        case 0x379f44u: goto label_379f44;
        case 0x379f48u: goto label_379f48;
        case 0x379f4cu: goto label_379f4c;
        case 0x379f50u: goto label_379f50;
        case 0x379f54u: goto label_379f54;
        case 0x379f58u: goto label_379f58;
        case 0x379f5cu: goto label_379f5c;
        case 0x379f60u: goto label_379f60;
        case 0x379f64u: goto label_379f64;
        case 0x379f68u: goto label_379f68;
        case 0x379f6cu: goto label_379f6c;
        case 0x379f70u: goto label_379f70;
        case 0x379f74u: goto label_379f74;
        case 0x379f78u: goto label_379f78;
        case 0x379f7cu: goto label_379f7c;
        case 0x379f80u: goto label_379f80;
        case 0x379f84u: goto label_379f84;
        case 0x379f88u: goto label_379f88;
        case 0x379f8cu: goto label_379f8c;
        case 0x379f90u: goto label_379f90;
        case 0x379f94u: goto label_379f94;
        case 0x379f98u: goto label_379f98;
        case 0x379f9cu: goto label_379f9c;
        case 0x379fa0u: goto label_379fa0;
        case 0x379fa4u: goto label_379fa4;
        case 0x379fa8u: goto label_379fa8;
        case 0x379facu: goto label_379fac;
        case 0x379fb0u: goto label_379fb0;
        case 0x379fb4u: goto label_379fb4;
        case 0x379fb8u: goto label_379fb8;
        case 0x379fbcu: goto label_379fbc;
        case 0x379fc0u: goto label_379fc0;
        case 0x379fc4u: goto label_379fc4;
        case 0x379fc8u: goto label_379fc8;
        case 0x379fccu: goto label_379fcc;
        case 0x379fd0u: goto label_379fd0;
        case 0x379fd4u: goto label_379fd4;
        case 0x379fd8u: goto label_379fd8;
        case 0x379fdcu: goto label_379fdc;
        case 0x379fe0u: goto label_379fe0;
        case 0x379fe4u: goto label_379fe4;
        case 0x379fe8u: goto label_379fe8;
        case 0x379fecu: goto label_379fec;
        case 0x379ff0u: goto label_379ff0;
        case 0x379ff4u: goto label_379ff4;
        case 0x379ff8u: goto label_379ff8;
        case 0x379ffcu: goto label_379ffc;
        case 0x37a000u: goto label_37a000;
        case 0x37a004u: goto label_37a004;
        case 0x37a008u: goto label_37a008;
        case 0x37a00cu: goto label_37a00c;
        case 0x37a010u: goto label_37a010;
        case 0x37a014u: goto label_37a014;
        case 0x37a018u: goto label_37a018;
        case 0x37a01cu: goto label_37a01c;
        case 0x37a020u: goto label_37a020;
        case 0x37a024u: goto label_37a024;
        case 0x37a028u: goto label_37a028;
        case 0x37a02cu: goto label_37a02c;
        case 0x37a030u: goto label_37a030;
        case 0x37a034u: goto label_37a034;
        case 0x37a038u: goto label_37a038;
        case 0x37a03cu: goto label_37a03c;
        case 0x37a040u: goto label_37a040;
        case 0x37a044u: goto label_37a044;
        case 0x37a048u: goto label_37a048;
        case 0x37a04cu: goto label_37a04c;
        case 0x37a050u: goto label_37a050;
        case 0x37a054u: goto label_37a054;
        case 0x37a058u: goto label_37a058;
        case 0x37a05cu: goto label_37a05c;
        case 0x37a060u: goto label_37a060;
        case 0x37a064u: goto label_37a064;
        case 0x37a068u: goto label_37a068;
        case 0x37a06cu: goto label_37a06c;
        case 0x37a070u: goto label_37a070;
        case 0x37a074u: goto label_37a074;
        case 0x37a078u: goto label_37a078;
        case 0x37a07cu: goto label_37a07c;
        case 0x37a080u: goto label_37a080;
        case 0x37a084u: goto label_37a084;
        case 0x37a088u: goto label_37a088;
        case 0x37a08cu: goto label_37a08c;
        case 0x37a090u: goto label_37a090;
        case 0x37a094u: goto label_37a094;
        case 0x37a098u: goto label_37a098;
        case 0x37a09cu: goto label_37a09c;
        case 0x37a0a0u: goto label_37a0a0;
        case 0x37a0a4u: goto label_37a0a4;
        case 0x37a0a8u: goto label_37a0a8;
        case 0x37a0acu: goto label_37a0ac;
        case 0x37a0b0u: goto label_37a0b0;
        case 0x37a0b4u: goto label_37a0b4;
        case 0x37a0b8u: goto label_37a0b8;
        case 0x37a0bcu: goto label_37a0bc;
        case 0x37a0c0u: goto label_37a0c0;
        case 0x37a0c4u: goto label_37a0c4;
        case 0x37a0c8u: goto label_37a0c8;
        case 0x37a0ccu: goto label_37a0cc;
        case 0x37a0d0u: goto label_37a0d0;
        case 0x37a0d4u: goto label_37a0d4;
        case 0x37a0d8u: goto label_37a0d8;
        case 0x37a0dcu: goto label_37a0dc;
        case 0x37a0e0u: goto label_37a0e0;
        case 0x37a0e4u: goto label_37a0e4;
        case 0x37a0e8u: goto label_37a0e8;
        case 0x37a0ecu: goto label_37a0ec;
        case 0x37a0f0u: goto label_37a0f0;
        case 0x37a0f4u: goto label_37a0f4;
        case 0x37a0f8u: goto label_37a0f8;
        case 0x37a0fcu: goto label_37a0fc;
        case 0x37a100u: goto label_37a100;
        case 0x37a104u: goto label_37a104;
        case 0x37a108u: goto label_37a108;
        case 0x37a10cu: goto label_37a10c;
        case 0x37a110u: goto label_37a110;
        case 0x37a114u: goto label_37a114;
        case 0x37a118u: goto label_37a118;
        case 0x37a11cu: goto label_37a11c;
        case 0x37a120u: goto label_37a120;
        case 0x37a124u: goto label_37a124;
        case 0x37a128u: goto label_37a128;
        case 0x37a12cu: goto label_37a12c;
        case 0x37a130u: goto label_37a130;
        case 0x37a134u: goto label_37a134;
        case 0x37a138u: goto label_37a138;
        case 0x37a13cu: goto label_37a13c;
        case 0x37a140u: goto label_37a140;
        case 0x37a144u: goto label_37a144;
        case 0x37a148u: goto label_37a148;
        case 0x37a14cu: goto label_37a14c;
        case 0x37a150u: goto label_37a150;
        case 0x37a154u: goto label_37a154;
        case 0x37a158u: goto label_37a158;
        case 0x37a15cu: goto label_37a15c;
        case 0x37a160u: goto label_37a160;
        case 0x37a164u: goto label_37a164;
        case 0x37a168u: goto label_37a168;
        case 0x37a16cu: goto label_37a16c;
        case 0x37a170u: goto label_37a170;
        case 0x37a174u: goto label_37a174;
        case 0x37a178u: goto label_37a178;
        case 0x37a17cu: goto label_37a17c;
        case 0x37a180u: goto label_37a180;
        case 0x37a184u: goto label_37a184;
        case 0x37a188u: goto label_37a188;
        case 0x37a18cu: goto label_37a18c;
        case 0x37a190u: goto label_37a190;
        case 0x37a194u: goto label_37a194;
        case 0x37a198u: goto label_37a198;
        case 0x37a19cu: goto label_37a19c;
        default: break;
    }

    ctx->pc = 0x3796c0u;

label_3796c0:
    // 0x3796c0: 0x0  nop
    ctx->pc = 0x3796c0u;
    // NOP
label_3796c4:
    // 0x3796c4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3796c4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_3796c8:
    // 0x3796c8: 0x0  nop
    ctx->pc = 0x3796c8u;
    // NOP
label_3796cc:
    // 0x3796cc: 0x0  nop
    ctx->pc = 0x3796ccu;
    // NOP
label_3796d0:
    // 0x3796d0: 0x0  nop
    ctx->pc = 0x3796d0u;
    // NOP
label_3796d4:
    // 0x3796d4: 0x0  nop
    ctx->pc = 0x3796d4u;
    // NOP
label_3796d8:
    // 0x3796d8: 0x0  nop
    ctx->pc = 0x3796d8u;
    // NOP
label_3796dc:
    // 0x3796dc: 0x179de0  .word       0x00179DE0                   # add         $s3, $zero, $s7 # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3796dcu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 23);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3796e0:
    // 0x3796e0: 0x179c60  .word       0x00179C60                   # add         $s3, $zero, $s7 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3796e0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 23);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3796e4:
    // 0x3796e4: 0x179bd0  .word       0x00179BD0                   # mfhi        $s3 # 001703C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3796e4u;
    SET_GPR_U64(ctx, 19, ctx->hi);
label_3796e8:
    // 0x3796e8: 0x179de0  .word       0x00179DE0                   # add         $s3, $zero, $s7 # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3796e8u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 23);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3796ec:
    // 0x3796ec: 0x17ba50  .word       0x0017BA50                   # mfhi        $s7 # 00170240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3796ecu;
    SET_GPR_U64(ctx, 23, ctx->hi);
label_3796f0:
    // 0x3796f0: 0x17b9d0  .word       0x0017B9D0                   # mfhi        $s7 # 001701C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3796f0u;
    SET_GPR_U64(ctx, 23, ctx->hi);
label_3796f4:
    // 0x3796f4: 0x179de0  .word       0x00179DE0                   # add         $s3, $zero, $s7 # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3796f4u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 23);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_3796f8:
    // 0x3796f8: 0x17ba50  .word       0x0017BA50                   # mfhi        $s7 # 00170240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3796f8u;
    SET_GPR_U64(ctx, 23, ctx->hi);
label_3796fc:
    // 0x3796fc: 0x17b9d0  .word       0x0017B9D0                   # mfhi        $s7 # 001701C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3796fcu;
    SET_GPR_U64(ctx, 23, ctx->hi);
label_379700:
    // 0x379700: 0x179de0  .word       0x00179DE0                   # add         $s3, $zero, $s7 # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379700u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 23);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 19, (int32_t)result);     } }
label_379704:
    // 0x379704: 0x17ba50  .word       0x0017BA50                   # mfhi        $s7 # 00170240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379704u;
    SET_GPR_U64(ctx, 23, ctx->hi);
label_379708:
    // 0x379708: 0x17b9d0  .word       0x0017B9D0                   # mfhi        $s7 # 001701C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379708u;
    SET_GPR_U64(ctx, 23, ctx->hi);
label_37970c:
    // 0x37970c: 0x0  nop
    ctx->pc = 0x37970cu;
    // NOP
label_379710:
    // 0x379710: 0x17ba50  .word       0x0017BA50                   # mfhi        $s7 # 00170240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379710u;
    SET_GPR_U64(ctx, 23, ctx->hi);
label_379714:
    // 0x379714: 0x17b9d0  .word       0x0017B9D0                   # mfhi        $s7 # 001701C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379714u;
    SET_GPR_U64(ctx, 23, ctx->hi);
label_379718:
    // 0x379718: 0x17b7c0  sll         $s6, $s7, 31
    ctx->pc = 0x379718u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 23), 31));
label_37971c:
    // 0x37971c: 0x17b6d0  .word       0x0017B6D0                   # mfhi        $s6 # 001706C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37971cu;
    SET_GPR_U64(ctx, 22, ctx->hi);
label_379720:
    // 0x379720: 0x17b660  .word       0x0017B660                   # add         $s6, $zero, $s7 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379720u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 23);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 22, (int32_t)result);     } }
label_379724:
    // 0x379724: 0x0  nop
    ctx->pc = 0x379724u;
    // NOP
label_379728:
    // 0x379728: 0x17c180  sll         $t8, $s7, 6
    ctx->pc = 0x379728u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
label_37972c:
    // 0x37972c: 0x17c0c0  sll         $t8, $s7, 3
    ctx->pc = 0x37972cu;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
label_379730:
    // 0x379730: 0x0  nop
    ctx->pc = 0x379730u;
    // NOP
label_379734:
    // 0x379734: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379734u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x379734 raw=0x00000001");
label_379738:
    // 0x379738: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x379738u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_37973c:
    // 0x37973c: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x37973cu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_379740:
    // 0x379740: 0x3aeba8  .word       0x003AEBA8                   # mfsa        $sp # 003A0380 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x379740u;
    SET_GPR_U32(ctx, 29, ctx->sa);
label_379744:
    // 0x379744: 0x3aebb0  tge         $at, $k0, 942
    ctx->pc = 0x379744u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 26)) { runtime->handleTrap(rdram, ctx); }
label_379748:
    // 0x379748: 0x75  .word       0x00000075                   # INVALID     $zero, $zero, 0x75 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379748u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x35 at 0x379748 raw=0x00000075");
label_37974c:
    // 0x37974c: 0xaf  .word       0x000000AF                   # dsubu       $zero, $zero, $zero # 00000080 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37974cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_379750:
    // 0x379750: 0xc  syscall     0
    ctx->pc = 0x379750u;
    ctx->pc = 0x379754u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_379754:
    // 0x379754: 0x0  nop
    ctx->pc = 0x379754u;
    // NOP
label_379758:
    // 0x379758: 0x0  nop
    ctx->pc = 0x379758u;
    // NOP
label_37975c:
    // 0x37975c: 0x0  nop
    ctx->pc = 0x37975cu;
    // NOP
label_379760:
    // 0x379760: 0x1010100  .word       0x01010100                   # sll         $zero, $at, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379760u;
    
label_379764:
    // 0x379764: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379764u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_379768:
    // 0x379768: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379768u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
label_37976c:
    // 0x37976c: 0x5050403  .word       0x05050403                   # INVALID     $t0, $a1, 0x403 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x37976cu;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x37976C raw=0x05050403");
label_379770:
    // 0x379770: 0x5050505  .word       0x05050505                   # INVALID     $t0, $a1, 0x505 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x379770u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x379770 raw=0x05050505");
label_379774:
    // 0x379774: 0x8070605  j           func_1C1814
label_379778:
    if (ctx->pc == 0x379778u) {
        ctx->pc = 0x379778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379774u;
        // 0x379778: 0x80808  .word       0x00080808                   # jr          $zero # 00080800 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        // JR $0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x37977Cu;
        goto label_37977c;
    }
    ctx->pc = 0x379774u;
    ctx->pc = 0x379778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x379774u;
    // 0x379778: 0x80808  .word       0x00080808                   # jr          $zero # 00080800 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    // JR $0 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1814u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1814u, 0x379774u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x37977Cu;
label_37977c:
    // 0x37977c: 0x0  nop
    ctx->pc = 0x37977cu;
    // NOP
label_379780:
    // 0x379780: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379780u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
label_379784:
    // 0x379784: 0x3030303  .word       0x03030303                   # sra         $zero, $v1, 12 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379784u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 3), 12));
label_379788:
    // 0x379788: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379788u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_37978c:
    // 0x37978c: 0x2020002  .word       0x02020002                   # srl         $zero, $v0, 0 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37978cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 0));
label_379790:
    // 0x379790: 0x202  srl         $zero, $zero, 8
    ctx->pc = 0x379790u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 8));
label_379794:
    // 0x379794: 0x2010300  .word       0x02010300                   # sll         $zero, $at, 12 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379794u;
    
label_379798:
    // 0x379798: 0x2  srl         $zero, $zero, 0
    ctx->pc = 0x379798u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 0));
label_37979c:
    // 0x37979c: 0x0  nop
    ctx->pc = 0x37979cu;
    // NOP
label_3797a0:
    // 0x3797a0: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3797a0u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_3797a4:
    // 0x3797a4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3797a4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_3797a8:
    // 0x3797a8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3797a8u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_3797ac:
    // 0x3797ac: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3797acu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_3797b0:
    // 0x3797b0: 0x0  nop
    ctx->pc = 0x3797b0u;
    // NOP
label_3797b4:
    // 0x3797b4: 0x40490fdb  .word       0x40490FDB                   # cfc0        $t1, Random # 000007DB <InstrIdType: R5900_COP0>
    ctx->pc = 0x3797b4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x2 at 0x3797B4 raw=0x40490FDB");
label_3797b8:
    // 0x3797b8: 0x0  nop
    ctx->pc = 0x3797b8u;
    // NOP
label_3797bc:
    // 0x3797bc: 0x0  nop
    ctx->pc = 0x3797bcu;
    // NOP
label_3797c0:
    // 0x3797c0: 0x2710  .word       0x00002710                   # mfhi        $a0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3797c0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_3797c4:
    // 0x3797c4: 0x2711  .word       0x00002711                   # mthi        $zero # 00002700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3797c4u;
    ctx->hi = GPR_U64(ctx, 0);
label_3797c8:
    // 0x3797c8: 0x2712  .word       0x00002712                   # mflo        $a0 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3797c8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_3797cc:
    // 0x3797cc: 0x2713  .word       0x00002713                   # mtlo        $zero # 00002700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3797ccu;
    ctx->lo = GPR_U64(ctx, 0);
label_3797d0:
    // 0x3797d0: 0x2714  .word       0x00002714                   # dsllv       $a0, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3797d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_3797d4:
    // 0x3797d4: 0x2715  .word       0x00002715                   # INVALID     $zero, $zero, 0x2715 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3797d4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x3797D4 raw=0x00002715");
label_3797d8:
    // 0x3797d8: 0x2716  .word       0x00002716                   # dsrlv       $a0, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3797d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_3797dc:
    // 0x3797dc: 0x2717  .word       0x00002717                   # dsrav       $a0, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3797dcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_3797e0:
    // 0x3797e0: 0x2718  .word       0x00002718                   # mult        $a0, $zero, $zero # 00000700 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x3797e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_3797e4:
    // 0x3797e4: 0x2719  .word       0x00002719                   # multu       $zero, $zero # 00002700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3797e4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_3797e8:
    // 0x3797e8: 0x271a  .word       0x0000271A                   # div         $a0, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3797e8u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3797ec:
    // 0x3797ec: 0x271b  .word       0x0000271B                   # divu        $a0, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3797ecu;
    { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
label_3797f0:
    // 0x3797f0: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x3797f0u;
    // CACHE instruction (ignored)
label_3797f4:
    // 0x3797f4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3797f4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_3797f8:
    // 0x3797f8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x3797f8u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_3797fc:
    // 0x3797fc: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x3797fcu;
    // CACHE instruction (ignored)
label_379800:
    // 0x379800: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x379800u;
    // CACHE instruction (ignored)
label_379804:
    // 0x379804: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379804u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379808:
    // 0x379808: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379808u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_37980c:
    // 0x37980c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x37980cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379810:
    // 0x379810: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379810u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379814:
    // 0x379814: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379814u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379818:
    // 0x379818: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x379818u;
    // CACHE instruction (ignored)
label_37981c:
    // 0x37981c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x37981cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379820:
    // 0x379820: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x379820u;
    // CACHE instruction (ignored)
label_379824:
    // 0x379824: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379824u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379828:
    // 0x379828: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x379828u;
    // CACHE instruction (ignored)
label_37982c:
    // 0x37982c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x37982cu;
    // CACHE instruction (ignored)
label_379830:
    // 0x379830: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x379830u;
    // CACHE instruction (ignored)
label_379834:
    // 0x379834: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x379834u;
    // CACHE instruction (ignored)
label_379838:
    // 0x379838: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379838u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_37983c:
    // 0x37983c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x37983cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379840:
    // 0x379840: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x379840u;
    // CACHE instruction (ignored)
label_379844:
    // 0x379844: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379844u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379848:
    // 0x379848: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x379848u;
    // CACHE instruction (ignored)
label_37984c:
    // 0x37984c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x37984cu;
    // CACHE instruction (ignored)
label_379850:
    // 0x379850: 0x3f700000  .word       0x3F700000                   # lui         $s0, 0x0 # 03600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379850u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)0 << 16));
label_379854:
    // 0x379854: 0x0  nop
    ctx->pc = 0x379854u;
    // NOP
label_379858:
    // 0x379858: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379858u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_37985c:
    // 0x37985c: 0x0  nop
    ctx->pc = 0x37985cu;
    // NOP
label_379860:
    // 0x379860: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379860u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379864:
    // 0x379864: 0x3d800000  .word       0x3D800000                   # lui         $zero, 0x0 # 01800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379864u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379868:
    // 0x379868: 0x3f700000  .word       0x3F700000                   # lui         $s0, 0x0 # 03600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379868u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)0 << 16));
label_37986c:
    // 0x37986c: 0x3d800000  .word       0x3D800000                   # lui         $zero, 0x0 # 01800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x37986cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379870:
    // 0x379870: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379870u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379874:
    // 0x379874: 0x0  nop
    ctx->pc = 0x379874u;
    // NOP
label_379878:
    // 0x379878: 0x3f700000  .word       0x3F700000                   # lui         $s0, 0x0 # 03600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379878u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)0 << 16));
label_37987c:
    // 0x37987c: 0x0  nop
    ctx->pc = 0x37987cu;
    // NOP
label_379880:
    // 0x379880: 0x3f700000  .word       0x3F700000                   # lui         $s0, 0x0 # 03600000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379880u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)0 << 16));
label_379884:
    // 0x379884: 0x3d800000  .word       0x3D800000                   # lui         $zero, 0x0 # 01800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379884u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379888:
    // 0x379888: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379888u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_37988c:
    // 0x37988c: 0x3d800000  .word       0x3D800000                   # lui         $zero, 0x0 # 01800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x37988cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379890:
    // 0x379890: 0x6040200  .word       0x06040200                   # INVALID     $s0, $a0, 0x200 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x379890u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x379890 raw=0x06040200");
label_379894:
    // 0x379894: 0x0  nop
    ctx->pc = 0x379894u;
    // NOP
label_379898:
    // 0x379898: 0xc080600  jal         func_201800
label_37989c:
    if (ctx->pc == 0x37989Cu) {
        ctx->pc = 0x3798A0u;
        goto label_3798a0;
    }
    ctx->pc = 0x379898u;
    SET_GPR_U32(ctx, 31, 0x3798A0u);
    ctx->pc = 0x201800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201800u, 0x379898u, 0x3798A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3798A0u;
label_3798a0:
    // 0x3798a0: 0xe0a0600  jal         func_8281800
label_3798a4:
    if (ctx->pc == 0x3798A4u) {
        ctx->pc = 0x3798A8u;
        goto label_3798a8;
    }
    ctx->pc = 0x3798A0u;
    SET_GPR_U32(ctx, 31, 0x3798A8u);
    ctx->pc = 0x8281800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8281800u, 0x3798A0u, 0x3798A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3798A8u;
label_3798a8:
    // 0x3798a8: 0xffffff  .word       0x00FFFFFF                   # dsra32      $ra, $ra, 31 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3798a8u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 31) >> (32 + 31));
label_3798ac:
    // 0x3798ac: 0x0  nop
    ctx->pc = 0x3798acu;
    // NOP
label_3798b0:
    // 0x3798b0: 0x103000c8  beq         $at, $s0, . + 4 + (0xC8 << 2)
label_3798b4:
    if (ctx->pc == 0x3798B4u) {
        ctx->pc = 0x3798B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798B0u;
        // 0x3798b4: 0x100200c8  beq         $zero, $v0, . + 4 + (0xC8 << 2) (Delay Slot)
        // Likely branch instruction at 0x3798B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3798B8u;
        goto label_3798b8;
    }
    ctx->pc = 0x3798B0u;
    {
        const bool branch_taken_0x3798b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 16));
        ctx->pc = 0x3798B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798B0u;
        // 0x3798b4: 0x100200c8  beq         $zero, $v0, . + 4 + (0xC8 << 2) (Delay Slot)
        // Likely branch instruction at 0x3798B4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x3798b0) {
            ctx->pc = 0x379BD4u;
            goto label_379bd4;
        }
    }
    ctx->pc = 0x3798B8u;
label_3798b8:
    // 0x3798b8: 0x101100c8  beq         $zero, $s1, . + 4 + (0xC8 << 2)
label_3798bc:
    if (ctx->pc == 0x3798BCu) {
        ctx->pc = 0x3798BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798B8u;
        // 0x3798bc: 0x16010170  bne         $s0, $at, . + 4 + (0x170 << 2) (Delay Slot)
        // Likely branch instruction at 0x3798BC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3798C0u;
        goto label_3798c0;
    }
    ctx->pc = 0x3798B8u;
    {
        const bool branch_taken_0x3798b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 17));
        ctx->pc = 0x3798BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798B8u;
        // 0x3798bc: 0x16010170  bne         $s0, $at, . + 4 + (0x170 << 2) (Delay Slot)
        // Likely branch instruction at 0x3798BC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x3798b8) {
            ctx->pc = 0x379BDCu;
            goto label_379bdc;
        }
    }
    ctx->pc = 0x3798C0u;
label_3798c0:
    // 0x3798c0: 0x13010020  beq         $t8, $at, . + 4 + (0x20 << 2)
label_3798c4:
    if (ctx->pc == 0x3798C4u) {
        ctx->pc = 0x3798C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798C0u;
        // 0x3798c4: 0x12020020  beq         $s0, $v0, . + 4 + (0x20 << 2) (Delay Slot)
        // Likely branch instruction at 0x3798C4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3798C8u;
        goto label_3798c8;
    }
    ctx->pc = 0x3798C0u;
    {
        const bool branch_taken_0x3798c0 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 1));
        ctx->pc = 0x3798C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798C0u;
        // 0x3798c4: 0x12020020  beq         $s0, $v0, . + 4 + (0x20 << 2) (Delay Slot)
        // Likely branch instruction at 0x3798C4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x3798c0) {
            ctx->pc = 0x379944u;
            goto label_379944;
        }
    }
    ctx->pc = 0x3798C8u;
label_3798c8:
    // 0x3798c8: 0x1002014e  beq         $zero, $v0, . + 4 + (0x14E << 2)
label_3798cc:
    if (ctx->pc == 0x3798CCu) {
        ctx->pc = 0x3798CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798C8u;
        // 0x3798cc: 0x13020020  beq         $t8, $v0, . + 4 + (0x20 << 2) (Delay Slot)
        // Likely branch instruction at 0x3798CC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3798D0u;
        goto label_3798d0;
    }
    ctx->pc = 0x3798C8u;
    {
        const bool branch_taken_0x3798c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 2));
        ctx->pc = 0x3798CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798C8u;
        // 0x3798cc: 0x13020020  beq         $t8, $v0, . + 4 + (0x20 << 2) (Delay Slot)
        // Likely branch instruction at 0x3798CC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x3798c8) {
            ctx->pc = 0x379E04u;
            goto label_379e04;
        }
    }
    ctx->pc = 0x3798D0u;
label_3798d0:
    // 0x3798d0: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
label_3798d4:
    if (ctx->pc == 0x3798D4u) {
        ctx->pc = 0x3798D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798D0u;
        // 0x3798d4: 0x10000170  b           . + 4 + (0x170 << 2) (Delay Slot)
        // Likely branch instruction at 0x3798D4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3798D8u;
        goto label_3798d8;
    }
    ctx->pc = 0x3798D0u;
    {
        const bool branch_taken_0x3798d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3798D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798D0u;
        // 0x3798d4: 0x10000170  b           . + 4 + (0x170 << 2) (Delay Slot)
        // Likely branch instruction at 0x3798D4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x3798d0) {
            ctx->pc = 0x379954u;
            goto label_379954;
        }
    }
    ctx->pc = 0x3798D8u;
label_3798d8:
    // 0x3798d8: 0x101200c8  beq         $zero, $s2, . + 4 + (0xC8 << 2)
label_3798dc:
    if (ctx->pc == 0x3798DCu) {
        ctx->pc = 0x3798DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798D8u;
        // 0x3798dc: 0x16020170  bne         $s0, $v0, . + 4 + (0x170 << 2) (Delay Slot)
        // Likely branch instruction at 0x3798DC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3798E0u;
        goto label_3798e0;
    }
    ctx->pc = 0x3798D8u;
    {
        const bool branch_taken_0x3798d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 18));
        ctx->pc = 0x3798DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798D8u;
        // 0x3798dc: 0x16020170  bne         $s0, $v0, . + 4 + (0x170 << 2) (Delay Slot)
        // Likely branch instruction at 0x3798DC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x3798d8) {
            ctx->pc = 0x379BFCu;
            goto label_379bfc;
        }
    }
    ctx->pc = 0x3798E0u;
label_3798e0:
    // 0x3798e0: 0x13020020  beq         $t8, $v0, . + 4 + (0x20 << 2)
label_3798e4:
    if (ctx->pc == 0x3798E4u) {
        ctx->pc = 0x3798E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798E0u;
        // 0x3798e4: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2) (Delay Slot)
        // Likely branch instruction at 0x3798E4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3798E8u;
        goto label_3798e8;
    }
    ctx->pc = 0x3798E0u;
    {
        const bool branch_taken_0x3798e0 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 2));
        ctx->pc = 0x3798E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3798E0u;
        // 0x3798e4: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2) (Delay Slot)
        // Likely branch instruction at 0x3798E4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x3798e0) {
            ctx->pc = 0x379964u;
            goto label_379964;
        }
    }
    ctx->pc = 0x3798E8u;
label_3798e8:
    // 0x3798e8: 0x10000170  b           . + 4 + (0x170 << 2)
label_3798ec:
    if (ctx->pc == 0x3798ECu) {
        ctx->pc = 0x3798F0u;
        goto label_3798f0;
    }
    ctx->pc = 0x3798E8u;
    {
        const bool branch_taken_0x3798e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3798e8) {
            ctx->pc = 0x379EACu;
            goto label_379eac;
        }
    }
    ctx->pc = 0x3798F0u;
label_3798f0:
    // 0x3798f0: 0x16030258  bne         $s0, $v1, . + 4 + (0x258 << 2)
label_3798f4:
    if (ctx->pc == 0x3798F4u) {
        ctx->pc = 0x3798F8u;
        goto label_3798f8;
    }
    ctx->pc = 0x3798F0u;
    {
        const bool branch_taken_0x3798f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x3798f0) {
            ctx->pc = 0x37A254u;
            return;
        }
    }
    ctx->pc = 0x3798F8u;
label_3798f8:
    // 0x3798f8: 0x0  nop
    ctx->pc = 0x3798f8u;
    // NOP
label_3798fc:
    // 0x3798fc: 0x0  nop
    ctx->pc = 0x3798fcu;
    // NOP
label_379900:
    // 0x379900: 0x2100002d  addi        $zero, $t0, 0x2D
    ctx->pc = 0x379900u;
    // NOP (addi to $zero)
label_379904:
    // 0x379904: 0x200005a  .word       0x0200005A                   # div         $zero, $s0, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379904u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_379908:
    // 0x379908: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379908u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_37990c:
    // 0x37990c: 0x3300005a  andi        $zero, $t8, 0x5A
    ctx->pc = 0x37990cu;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)90);
label_379910:
    // 0x379910: 0x1202002d  beq         $s0, $v0, . + 4 + (0x2D << 2)
label_379914:
    if (ctx->pc == 0x379914u) {
        ctx->pc = 0x379914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379910u;
        // 0x379914: 0x1602005a  bne         $s0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379914 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x379918u;
        goto label_379918;
    }
    ctx->pc = 0x379910u;
    {
        const bool branch_taken_0x379910 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x379914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379910u;
        // 0x379914: 0x1602005a  bne         $s0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379914 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x379910) {
            ctx->pc = 0x3799C8u;
            goto label_3799c8;
        }
    }
    ctx->pc = 0x379918u;
label_379918:
    // 0x379918: 0x1402005a  bne         $zero, $v0, . + 4 + (0x5A << 2)
label_37991c:
    if (ctx->pc == 0x37991Cu) {
        ctx->pc = 0x37991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379918u;
        // 0x37991c: 0x1502005a  bne         $t0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x37991C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x379920u;
        goto label_379920;
    }
    ctx->pc = 0x379918u;
    {
        const bool branch_taken_0x379918 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 2));
        ctx->pc = 0x37991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379918u;
        // 0x37991c: 0x1502005a  bne         $t0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x37991C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x379918) {
            ctx->pc = 0x379A84u;
            goto label_379a84;
        }
    }
    ctx->pc = 0x379920u;
label_379920:
    // 0x379920: 0x1021002d  beq         $at, $at, . + 4 + (0x2D << 2)
label_379924:
    if (ctx->pc == 0x379924u) {
        ctx->pc = 0x379924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379920u;
        // 0x379924: 0x2001005a  addi        $at, $zero, 0x5A (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)90, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 1, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x379928u;
        goto label_379928;
    }
    ctx->pc = 0x379920u;
    {
        const bool branch_taken_0x379920 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 1));
        ctx->pc = 0x379924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379920u;
        // 0x379924: 0x2001005a  addi        $at, $zero, 0x5A (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)90, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 1, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x379920) {
            ctx->pc = 0x3799D8u;
            goto label_3799d8;
        }
    }
    ctx->pc = 0x379928u;
label_379928:
    // 0x379928: 0x301005a  .word       0x0301005A                   # div         $zero, $t8, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379928u;
    { int32_t divisor = GPR_S32(ctx, 1);    int32_t dividend = GPR_S32(ctx, 24);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_37992c:
    // 0x37992c: 0x3101005a  andi        $at, $t0, 0x5A
    ctx->pc = 0x37992cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)90);
label_379930:
    // 0x379930: 0x1012002d  beq         $zero, $s2, . + 4 + (0x2D << 2)
label_379934:
    if (ctx->pc == 0x379934u) {
        ctx->pc = 0x379934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379930u;
        // 0x379934: 0x100200b4  beq         $zero, $v0, . + 4 + (0xB4 << 2) (Delay Slot)
        // Likely branch instruction at 0x379934 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x379938u;
        goto label_379938;
    }
    ctx->pc = 0x379930u;
    {
        const bool branch_taken_0x379930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 18));
        ctx->pc = 0x379934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379930u;
        // 0x379934: 0x100200b4  beq         $zero, $v0, . + 4 + (0xB4 << 2) (Delay Slot)
        // Likely branch instruction at 0x379934 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x379930) {
            ctx->pc = 0x3799E8u;
            goto label_3799e8;
        }
    }
    ctx->pc = 0x379938u;
label_379938:
    // 0x379938: 0x1302005a  beq         $t8, $v0, . + 4 + (0x5A << 2)
label_37993c:
    if (ctx->pc == 0x37993Cu) {
        ctx->pc = 0x37993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379938u;
        // 0x37993c: 0x2010002d  addi        $s0, $zero, 0x2D (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)45, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 16, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x379940u;
        goto label_379940;
    }
    ctx->pc = 0x379938u;
    {
        const bool branch_taken_0x379938 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 2));
        ctx->pc = 0x37993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379938u;
        // 0x37993c: 0x2010002d  addi        $s0, $zero, 0x2D (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)45, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 16, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x379938) {
            ctx->pc = 0x379AA4u;
            goto label_379aa4;
        }
    }
    ctx->pc = 0x379940u;
label_379940:
    // 0x379940: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379940u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_379944:
    // 0x379944: 0x300005a  .word       0x0300005A                   # div         $zero, $t8, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379944u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 24);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_379948:
    // 0x379948: 0x3100005a  andi        $zero, $t0, 0x5A
    ctx->pc = 0x379948u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)90);
label_37994c:
    // 0x37994c: 0x1022002d  beq         $at, $v0, . + 4 + (0x2D << 2)
label_379950:
    if (ctx->pc == 0x379950u) {
        ctx->pc = 0x379950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37994Cu;
        // 0x379950: 0x1002005a  beq         $zero, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379950 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x379954u;
        goto label_379954;
    }
    ctx->pc = 0x37994Cu;
    {
        const bool branch_taken_0x37994c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 2));
        ctx->pc = 0x379950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37994Cu;
        // 0x379950: 0x1002005a  beq         $zero, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379950 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x37994c) {
            ctx->pc = 0x379A04u;
            goto label_379a04;
        }
    }
    ctx->pc = 0x379954u;
label_379954:
    // 0x379954: 0x1402005a  bne         $zero, $v0, . + 4 + (0x5A << 2)
label_379958:
    if (ctx->pc == 0x379958u) {
        ctx->pc = 0x379958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379954u;
        // 0x379958: 0x1502005a  bne         $t0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379958 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x37995Cu;
        goto label_37995c;
    }
    ctx->pc = 0x379954u;
    {
        const bool branch_taken_0x379954 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 2));
        ctx->pc = 0x379958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379954u;
        // 0x379958: 0x1502005a  bne         $t0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379958 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x379954) {
            ctx->pc = 0x379AC0u;
            goto label_379ac0;
        }
    }
    ctx->pc = 0x37995Cu;
label_37995c:
    // 0x37995c: 0x2001002d  addi        $at, $zero, 0x2D
    ctx->pc = 0x37995cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)45, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 1, (int32_t)tmp); }
label_379960:
    // 0x379960: 0x1005a  .word       0x0001005A                   # div         $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379960u;
    { int32_t divisor = GPR_S32(ctx, 1);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_379964:
    // 0x379964: 0x401005a  bgez        $zero, . + 4 + (0x5A << 2)
label_379968:
    if (ctx->pc == 0x379968u) {
        ctx->pc = 0x379968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379964u;
        // 0x379968: 0x3501005a  ori         $at, $t0, 0x5A (Delay Slot)
        SET_GPR_U64(ctx, 1, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)90);
        ctx->in_delay_slot = false;
        ctx->pc = 0x37996Cu;
        goto label_37996c;
    }
    ctx->pc = 0x379964u;
    {
        const bool branch_taken_0x379964 = (GPR_S64(ctx, 0) >= 0);
        ctx->pc = 0x379968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379964u;
        // 0x379968: 0x3501005a  ori         $at, $t0, 0x5A (Delay Slot)
        SET_GPR_U64(ctx, 1, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)90);
        ctx->in_delay_slot = false;
        if (branch_taken_0x379964) {
            ctx->pc = 0x379AD0u;
            goto label_379ad0;
        }
    }
    ctx->pc = 0x37996Cu;
label_37996c:
    // 0x37996c: 0x1202002d  beq         $s0, $v0, . + 4 + (0x2D << 2)
label_379970:
    if (ctx->pc == 0x379970u) {
        ctx->pc = 0x379970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37996Cu;
        // 0x379970: 0x100200b4  beq         $zero, $v0, . + 4 + (0xB4 << 2) (Delay Slot)
        // Likely branch instruction at 0x379970 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x379974u;
        goto label_379974;
    }
    ctx->pc = 0x37996Cu;
    {
        const bool branch_taken_0x37996c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x379970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37996Cu;
        // 0x379970: 0x100200b4  beq         $zero, $v0, . + 4 + (0xB4 << 2) (Delay Slot)
        // Likely branch instruction at 0x379970 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x37996c) {
            ctx->pc = 0x379A24u;
            goto label_379a24;
        }
    }
    ctx->pc = 0x379974u;
label_379974:
    // 0x379974: 0x1302005a  beq         $t8, $v0, . + 4 + (0x5A << 2)
label_379978:
    if (ctx->pc == 0x379978u) {
        ctx->pc = 0x379978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379974u;
        // 0x379978: 0x2000002d  addi        $zero, $zero, 0x2D (Delay Slot)
        // NOP (addi to $zero)
        ctx->in_delay_slot = false;
        ctx->pc = 0x37997Cu;
        goto label_37997c;
    }
    ctx->pc = 0x379974u;
    {
        const bool branch_taken_0x379974 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 2));
        ctx->pc = 0x379978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379974u;
        // 0x379978: 0x2000002d  addi        $zero, $zero, 0x2D (Delay Slot)
        // NOP (addi to $zero)
        ctx->in_delay_slot = false;
        if (branch_taken_0x379974) {
            ctx->pc = 0x379AE0u;
            goto label_379ae0;
        }
    }
    ctx->pc = 0x37997Cu;
label_37997c:
    // 0x37997c: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37997cu;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_379980:
    // 0x379980: 0x400005a  bltz        $zero, . + 4 + (0x5A << 2)
label_379984:
    if (ctx->pc == 0x379984u) {
        ctx->pc = 0x379984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379980u;
        // 0x379984: 0x3500005a  ori         $zero, $t0, 0x5A (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)90);
        ctx->in_delay_slot = false;
        ctx->pc = 0x379988u;
        goto label_379988;
    }
    ctx->pc = 0x379980u;
    {
        const bool branch_taken_0x379980 = (GPR_S64(ctx, 0) < 0);
        ctx->pc = 0x379984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379980u;
        // 0x379984: 0x3500005a  ori         $zero, $t0, 0x5A (Delay Slot)
        SET_GPR_U64(ctx, 0, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)90);
        ctx->in_delay_slot = false;
        if (branch_taken_0x379980) {
            ctx->pc = 0x379AECu;
            goto label_379aec;
        }
    }
    ctx->pc = 0x379988u;
label_379988:
    // 0x379988: 0x1202002d  beq         $s0, $v0, . + 4 + (0x2D << 2)
label_37998c:
    if (ctx->pc == 0x37998Cu) {
        ctx->pc = 0x37998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379988u;
        // 0x37998c: 0x100200b4  beq         $zero, $v0, . + 4 + (0xB4 << 2) (Delay Slot)
        // Likely branch instruction at 0x37998C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x379990u;
        goto label_379990;
    }
    ctx->pc = 0x379988u;
    {
        const bool branch_taken_0x379988 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x37998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379988u;
        // 0x37998c: 0x100200b4  beq         $zero, $v0, . + 4 + (0xB4 << 2) (Delay Slot)
        // Likely branch instruction at 0x37998C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x379988) {
            ctx->pc = 0x379A40u;
            goto label_379a40;
        }
    }
    ctx->pc = 0x379990u;
label_379990:
    // 0x379990: 0x1302005a  beq         $t8, $v0, . + 4 + (0x5A << 2)
label_379994:
    if (ctx->pc == 0x379994u) {
        ctx->pc = 0x379994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379990u;
        // 0x379994: 0x2011002d  addi        $s1, $zero, 0x2D (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)45, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 17, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x379998u;
        goto label_379998;
    }
    ctx->pc = 0x379990u;
    {
        const bool branch_taken_0x379990 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 2));
        ctx->pc = 0x379994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379990u;
        // 0x379994: 0x2011002d  addi        $s1, $zero, 0x2D (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)45, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 17, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x379990) {
            ctx->pc = 0x379AFCu;
            goto label_379afc;
        }
    }
    ctx->pc = 0x379998u;
label_379998:
    // 0x379998: 0x1005a  .word       0x0001005A                   # div         $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379998u;
    { int32_t divisor = GPR_S32(ctx, 1);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_37999c:
    // 0x37999c: 0x301005a  .word       0x0301005A                   # div         $zero, $t8, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37999cu;
    { int32_t divisor = GPR_S32(ctx, 1);    int32_t dividend = GPR_S32(ctx, 24);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3799a0:
    // 0x3799a0: 0x3101005a  andi        $at, $t0, 0x5A
    ctx->pc = 0x3799a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)90);
label_3799a4:
    // 0x3799a4: 0x1022002d  beq         $at, $v0, . + 4 + (0x2D << 2)
label_3799a8:
    if (ctx->pc == 0x3799A8u) {
        ctx->pc = 0x3799A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799A4u;
        // 0x3799a8: 0x1002005a  beq         $zero, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x3799A8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3799ACu;
        goto label_3799ac;
    }
    ctx->pc = 0x3799A4u;
    {
        const bool branch_taken_0x3799a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 2));
        ctx->pc = 0x3799A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799A4u;
        // 0x3799a8: 0x1002005a  beq         $zero, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x3799A8 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x3799a4) {
            ctx->pc = 0x379A5Cu;
            goto label_379a5c;
        }
    }
    ctx->pc = 0x3799ACu;
label_3799ac:
    // 0x3799ac: 0x1402005a  bne         $zero, $v0, . + 4 + (0x5A << 2)
label_3799b0:
    if (ctx->pc == 0x3799B0u) {
        ctx->pc = 0x3799B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799ACu;
        // 0x3799b0: 0x1502005a  bne         $t0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x3799B0 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3799B4u;
        goto label_3799b4;
    }
    ctx->pc = 0x3799ACu;
    {
        const bool branch_taken_0x3799ac = (GPR_U64(ctx, 0) != GPR_U64(ctx, 2));
        ctx->pc = 0x3799B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799ACu;
        // 0x3799b0: 0x1502005a  bne         $t0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x3799B0 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x3799ac) {
            ctx->pc = 0x379B18u;
            goto label_379b18;
        }
    }
    ctx->pc = 0x3799B4u;
label_3799b4:
    // 0x3799b4: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
label_3799b8:
    if (ctx->pc == 0x3799B8u) {
        ctx->pc = 0x3799B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799B4u;
        // 0x3799b8: 0x2000005a  addi        $zero, $zero, 0x5A (Delay Slot)
        // NOP (addi to $zero)
        ctx->in_delay_slot = false;
        ctx->pc = 0x3799BCu;
        goto label_3799bc;
    }
    ctx->pc = 0x3799B4u;
    {
        const bool branch_taken_0x3799b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3799B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799B4u;
        // 0x3799b8: 0x2000005a  addi        $zero, $zero, 0x5A (Delay Slot)
        // NOP (addi to $zero)
        ctx->in_delay_slot = false;
        if (branch_taken_0x3799b4) {
            ctx->pc = 0x379A6Cu;
            goto label_379a6c;
        }
    }
    ctx->pc = 0x3799BCu;
label_3799bc:
    // 0x3799bc: 0x300005a  .word       0x0300005A                   # div         $zero, $t8, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3799bcu;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 24);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3799c0:
    // 0x3799c0: 0x3100005a  andi        $zero, $t0, 0x5A
    ctx->pc = 0x3799c0u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)90);
label_3799c4:
    // 0x3799c4: 0x1012002d  beq         $zero, $s2, . + 4 + (0x2D << 2)
label_3799c8:
    if (ctx->pc == 0x3799C8u) {
        ctx->pc = 0x3799C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799C4u;
        // 0x3799c8: 0x100200b4  beq         $zero, $v0, . + 4 + (0xB4 << 2) (Delay Slot)
        // Likely branch instruction at 0x3799C8 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3799CCu;
        goto label_3799cc;
    }
    ctx->pc = 0x3799C4u;
    {
        const bool branch_taken_0x3799c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 18));
        ctx->pc = 0x3799C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799C4u;
        // 0x3799c8: 0x100200b4  beq         $zero, $v0, . + 4 + (0xB4 << 2) (Delay Slot)
        // Likely branch instruction at 0x3799C8 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x3799c4) {
            ctx->pc = 0x379A7Cu;
            goto label_379a7c;
        }
    }
    ctx->pc = 0x3799CCu;
label_3799cc:
    // 0x3799cc: 0x1302005a  beq         $t8, $v0, . + 4 + (0x5A << 2)
label_3799d0:
    if (ctx->pc == 0x3799D0u) {
        ctx->pc = 0x3799D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799CCu;
        // 0x3799d0: 0x2101002d  addi        $at, $t0, 0x2D (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 8), (int32_t)45, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 1, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3799D4u;
        goto label_3799d4;
    }
    ctx->pc = 0x3799CCu;
    {
        const bool branch_taken_0x3799cc = (GPR_U64(ctx, 24) == GPR_U64(ctx, 2));
        ctx->pc = 0x3799D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799CCu;
        // 0x3799d0: 0x2101002d  addi        $at, $t0, 0x2D (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 8), (int32_t)45, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 1, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3799cc) {
            ctx->pc = 0x379B38u;
            goto label_379b38;
        }
    }
    ctx->pc = 0x3799D4u;
label_3799d4:
    // 0x3799d4: 0x201005a  .word       0x0201005A                   # div         $zero, $s0, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3799d4u;
    { int32_t divisor = GPR_S32(ctx, 1);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3799d8:
    // 0x3799d8: 0x1005a  .word       0x0001005A                   # div         $zero, $zero, $at # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x3799d8u;
    { int32_t divisor = GPR_S32(ctx, 1);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3799dc:
    // 0x3799dc: 0x3301005a  andi        $at, $t8, 0x5A
    ctx->pc = 0x3799dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)90);
label_3799e0:
    // 0x3799e0: 0x1202002d  beq         $s0, $v0, . + 4 + (0x2D << 2)
label_3799e4:
    if (ctx->pc == 0x3799E4u) {
        ctx->pc = 0x3799E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799E0u;
        // 0x3799e4: 0x1602005a  bne         $s0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x3799E4 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3799E8u;
        goto label_3799e8;
    }
    ctx->pc = 0x3799E0u;
    {
        const bool branch_taken_0x3799e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3799E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799E0u;
        // 0x3799e4: 0x1602005a  bne         $s0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x3799E4 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x3799e0) {
            ctx->pc = 0x379A98u;
            goto label_379a98;
        }
    }
    ctx->pc = 0x3799E8u;
label_3799e8:
    // 0x3799e8: 0x1402005a  bne         $zero, $v0, . + 4 + (0x5A << 2)
label_3799ec:
    if (ctx->pc == 0x3799ECu) {
        ctx->pc = 0x3799ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799E8u;
        // 0x3799ec: 0x1502005a  bne         $t0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x3799EC - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x3799F0u;
        goto label_3799f0;
    }
    ctx->pc = 0x3799E8u;
    {
        const bool branch_taken_0x3799e8 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 2));
        ctx->pc = 0x3799ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799E8u;
        // 0x3799ec: 0x1502005a  bne         $t0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x3799EC - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x3799e8) {
            ctx->pc = 0x379B54u;
            goto label_379b54;
        }
    }
    ctx->pc = 0x3799F0u;
label_3799f0:
    // 0x3799f0: 0x0  nop
    ctx->pc = 0x3799f0u;
    // NOP
label_3799f4:
    // 0x3799f4: 0x0  nop
    ctx->pc = 0x3799f4u;
    // NOP
label_3799f8:
    // 0x3799f8: 0x0  nop
    ctx->pc = 0x3799f8u;
    // NOP
label_3799fc:
    // 0x3799fc: 0x0  nop
    ctx->pc = 0x3799fcu;
    // NOP
label_379a00:
    // 0x379a00: 0x1202002d  beq         $s0, $v0, . + 4 + (0x2D << 2)
label_379a04:
    if (ctx->pc == 0x379A04u) {
        ctx->pc = 0x379A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A00u;
        // 0x379a04: 0x1602005a  bne         $s0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379A04 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x379A08u;
        goto label_379a08;
    }
    ctx->pc = 0x379A00u;
    {
        const bool branch_taken_0x379a00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x379A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A00u;
        // 0x379a04: 0x1602005a  bne         $s0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379A04 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x379a00) {
            ctx->pc = 0x379AB8u;
            goto label_379ab8;
        }
    }
    ctx->pc = 0x379A08u;
label_379a08:
    // 0x379a08: 0x1402005a  bne         $zero, $v0, . + 4 + (0x5A << 2)
label_379a0c:
    if (ctx->pc == 0x379A0Cu) {
        ctx->pc = 0x379A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A08u;
        // 0x379a0c: 0x1502005a  bne         $t0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379A0C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x379A10u;
        goto label_379a10;
    }
    ctx->pc = 0x379A08u;
    {
        const bool branch_taken_0x379a08 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 2));
        ctx->pc = 0x379A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A08u;
        // 0x379a0c: 0x1502005a  bne         $t0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379A0C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x379a08) {
            ctx->pc = 0x379B74u;
            goto label_379b74;
        }
    }
    ctx->pc = 0x379A10u;
label_379a10:
    // 0x379a10: 0x1022002d  beq         $at, $v0, . + 4 + (0x2D << 2)
label_379a14:
    if (ctx->pc == 0x379A14u) {
        ctx->pc = 0x379A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A10u;
        // 0x379a14: 0x1002005a  beq         $zero, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379A14 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x379A18u;
        goto label_379a18;
    }
    ctx->pc = 0x379A10u;
    {
        const bool branch_taken_0x379a10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 2));
        ctx->pc = 0x379A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A10u;
        // 0x379a14: 0x1002005a  beq         $zero, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379A14 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x379a10) {
            ctx->pc = 0x379AC8u;
            goto label_379ac8;
        }
    }
    ctx->pc = 0x379A18u;
label_379a18:
    // 0x379a18: 0x1402005a  bne         $zero, $v0, . + 4 + (0x5A << 2)
label_379a1c:
    if (ctx->pc == 0x379A1Cu) {
        ctx->pc = 0x379A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A18u;
        // 0x379a1c: 0x1502005a  bne         $t0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379A1C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x379A20u;
        goto label_379a20;
    }
    ctx->pc = 0x379A18u;
    {
        const bool branch_taken_0x379a18 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 2));
        ctx->pc = 0x379A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A18u;
        // 0x379a1c: 0x1502005a  bne         $t0, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379A1C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x379a18) {
            ctx->pc = 0x379B84u;
            goto label_379b84;
        }
    }
    ctx->pc = 0x379A20u;
label_379a20:
    // 0x379a20: 0x1202002d  beq         $s0, $v0, . + 4 + (0x2D << 2)
label_379a24:
    if (ctx->pc == 0x379A24u) {
        ctx->pc = 0x379A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A20u;
        // 0x379a24: 0x100200b4  beq         $zero, $v0, . + 4 + (0xB4 << 2) (Delay Slot)
        // Likely branch instruction at 0x379A24 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x379A28u;
        goto label_379a28;
    }
    ctx->pc = 0x379A20u;
    {
        const bool branch_taken_0x379a20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x379A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A20u;
        // 0x379a24: 0x100200b4  beq         $zero, $v0, . + 4 + (0xB4 << 2) (Delay Slot)
        // Likely branch instruction at 0x379A24 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x379a20) {
            ctx->pc = 0x379AD8u;
            goto label_379ad8;
        }
    }
    ctx->pc = 0x379A28u;
label_379a28:
    // 0x379a28: 0x1302005a  beq         $t8, $v0, . + 4 + (0x5A << 2)
label_379a2c:
    if (ctx->pc == 0x379A2Cu) {
        ctx->pc = 0x379A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A28u;
        // 0x379a2c: 0x1012002d  beq         $zero, $s2, . + 4 + (0x2D << 2) (Delay Slot)
        // Likely branch instruction at 0x379A2C - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x379A30u;
        goto label_379a30;
    }
    ctx->pc = 0x379A28u;
    {
        const bool branch_taken_0x379a28 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 2));
        ctx->pc = 0x379A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A28u;
        // 0x379a2c: 0x1012002d  beq         $zero, $s2, . + 4 + (0x2D << 2) (Delay Slot)
        // Likely branch instruction at 0x379A2C - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x379a28) {
            ctx->pc = 0x379B94u;
            goto label_379b94;
        }
    }
    ctx->pc = 0x379A30u;
label_379a30:
    // 0x379a30: 0x100200b4  beq         $zero, $v0, . + 4 + (0xB4 << 2)
label_379a34:
    if (ctx->pc == 0x379A34u) {
        ctx->pc = 0x379A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A30u;
        // 0x379a34: 0x1302005a  beq         $t8, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379A34 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x379A38u;
        goto label_379a38;
    }
    ctx->pc = 0x379A30u;
    {
        const bool branch_taken_0x379a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 2));
        ctx->pc = 0x379A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A30u;
        // 0x379a34: 0x1302005a  beq         $t8, $v0, . + 4 + (0x5A << 2) (Delay Slot)
        // Likely branch instruction at 0x379A34 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x379a30) {
            ctx->pc = 0x379D04u;
            goto label_379d04;
        }
    }
    ctx->pc = 0x379A38u;
label_379a38:
    // 0x379a38: 0x0  nop
    ctx->pc = 0x379a38u;
    // NOP
label_379a3c:
    // 0x379a3c: 0x0  nop
    ctx->pc = 0x379a3cu;
    // NOP
label_379a40:
    // 0x379a40: 0x3798b0  tge         $at, $s7, 610
    ctx->pc = 0x379a40u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 23)) { runtime->handleTrap(rdram, ctx); }
label_379a44:
    // 0x379a44: 0x3798f0  tge         $at, $s7, 611
    ctx->pc = 0x379a44u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 23)) { runtime->handleTrap(rdram, ctx); }
label_379a48:
    // 0x379a48: 0x379900  .word       0x00379900                   # sll         $s3, $s7, 4 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379a48u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
label_379a4c:
    // 0x379a4c: 0x379a00  .word       0x00379A00                   # sll         $s3, $s7, 8 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379a4cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 23), 8));
label_379a50:
    // 0x379a50: 0x3798f0  tge         $at, $s7, 611
    ctx->pc = 0x379a50u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 23)) { runtime->handleTrap(rdram, ctx); }
label_379a54:
    // 0x379a54: 0x0  nop
    ctx->pc = 0x379a54u;
    // NOP
label_379a58:
    // 0x379a58: 0x0  nop
    ctx->pc = 0x379a58u;
    // NOP
label_379a5c:
    // 0x379a5c: 0x0  nop
    ctx->pc = 0x379a5cu;
    // NOP
label_379a60:
    // 0x379a60: 0xff70c0ff  sd          $s0, -0x3F01($k1)
    ctx->pc = 0x379a60u;
    WRITE64(ADD32(GPR_U32(ctx, 27), 4294951167), GPR_U64(ctx, 16));
label_379a64:
    // 0x379a64: 0xffff7070  sd          $ra, 0x7070($ra)
    ctx->pc = 0x379a64u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 28784), GPR_U64(ctx, 31));
label_379a68:
    // 0x379a68: 0xff7070ff  sd          $s0, 0x70FF($k1)
    ctx->pc = 0x379a68u;
    WRITE64(ADD32(GPR_U32(ctx, 27), 28927), GPR_U64(ctx, 16));
label_379a6c:
    // 0x379a6c: 0xff70ff70  sd          $s0, -0x90($k1)
    ctx->pc = 0x379a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 27), 4294967152), GPR_U64(ctx, 16));
label_379a70:
    // 0x379a70: 0xff7070ff  sd          $s0, 0x70FF($k1)
    ctx->pc = 0x379a70u;
    WRITE64(ADD32(GPR_U32(ctx, 27), 28927), GPR_U64(ctx, 16));
label_379a74:
    // 0x379a74: 0xff70ff70  sd          $s0, -0x90($k1)
    ctx->pc = 0x379a74u;
    WRITE64(ADD32(GPR_U32(ctx, 27), 4294967152), GPR_U64(ctx, 16));
label_379a78:
    // 0x379a78: 0xffff7070  sd          $ra, 0x7070($ra)
    ctx->pc = 0x379a78u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 28784), GPR_U64(ctx, 31));
label_379a7c:
    // 0x379a7c: 0xff70c0ff  sd          $s0, -0x3F01($k1)
    ctx->pc = 0x379a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 27), 4294951167), GPR_U64(ctx, 16));
label_379a80:
    // 0x379a80: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379a80u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379a84:
    // 0x379a84: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379a84u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379a88:
    // 0x379a88: 0x0  nop
    ctx->pc = 0x379a88u;
    // NOP
label_379a8c:
    // 0x379a8c: 0x0  nop
    ctx->pc = 0x379a8cu;
    // NOP
label_379a90:
    // 0x379a90: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379a90u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379a94:
    // 0x379a94: 0x0  nop
    ctx->pc = 0x379a94u;
    // NOP
label_379a98:
    // 0x379a98: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379a98u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379a9c:
    // 0x379a9c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379a9cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379aa0:
    // 0x379aa0: 0x0  nop
    ctx->pc = 0x379aa0u;
    // NOP
label_379aa4:
    // 0x379aa4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379aa4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379aa8:
    // 0x379aa8: 0x0  nop
    ctx->pc = 0x379aa8u;
    // NOP
label_379aac:
    // 0x379aac: 0x0  nop
    ctx->pc = 0x379aacu;
    // NOP
label_379ab0:
    // 0x379ab0: 0x0  nop
    ctx->pc = 0x379ab0u;
    // NOP
label_379ab4:
    // 0x379ab4: 0x0  nop
    ctx->pc = 0x379ab4u;
    // NOP
label_379ab8:
    // 0x379ab8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379ab8u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379abc:
    // 0x379abc: 0x0  nop
    ctx->pc = 0x379abcu;
    // NOP
label_379ac0:
    // 0x379ac0: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379ac0u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379ac4:
    // 0x379ac4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379ac4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379ac8:
    // 0x379ac8: 0x0  nop
    ctx->pc = 0x379ac8u;
    // NOP
label_379acc:
    // 0x379acc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379accu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379ad0:
    // 0x379ad0: 0x0  nop
    ctx->pc = 0x379ad0u;
    // NOP
label_379ad4:
    // 0x379ad4: 0x0  nop
    ctx->pc = 0x379ad4u;
    // NOP
label_379ad8:
    // 0x379ad8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379ad8u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379adc:
    // 0x379adc: 0x0  nop
    ctx->pc = 0x379adcu;
    // NOP
label_379ae0:
    // 0x379ae0: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379ae0u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379ae4:
    // 0x379ae4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379ae4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379ae8:
    // 0x379ae8: 0x0  nop
    ctx->pc = 0x379ae8u;
    // NOP
label_379aec:
    // 0x379aec: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379aecu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379af0:
    // 0x379af0: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379af0u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379af4:
    // 0x379af4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379af4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379af8:
    // 0x379af8: 0x0  nop
    ctx->pc = 0x379af8u;
    // NOP
label_379afc:
    // 0x379afc: 0x0  nop
    ctx->pc = 0x379afcu;
    // NOP
label_379b00:
    // 0x379b00: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b00u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b04:
    // 0x379b04: 0x0  nop
    ctx->pc = 0x379b04u;
    // NOP
label_379b08:
    // 0x379b08: 0x0  nop
    ctx->pc = 0x379b08u;
    // NOP
label_379b0c:
    // 0x379b0c: 0x0  nop
    ctx->pc = 0x379b0cu;
    // NOP
label_379b10:
    // 0x379b10: 0x0  nop
    ctx->pc = 0x379b10u;
    // NOP
label_379b14:
    // 0x379b14: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b14u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b18:
    // 0x379b18: 0x0  nop
    ctx->pc = 0x379b18u;
    // NOP
label_379b1c:
    // 0x379b1c: 0x0  nop
    ctx->pc = 0x379b1cu;
    // NOP
label_379b20:
    // 0x379b20: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b20u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b24:
    // 0x379b24: 0x0  nop
    ctx->pc = 0x379b24u;
    // NOP
label_379b28:
    // 0x379b28: 0x0  nop
    ctx->pc = 0x379b28u;
    // NOP
label_379b2c:
    // 0x379b2c: 0x0  nop
    ctx->pc = 0x379b2cu;
    // NOP
label_379b30:
    // 0x379b30: 0x0  nop
    ctx->pc = 0x379b30u;
    // NOP
label_379b34:
    // 0x379b34: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b34u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b38:
    // 0x379b38: 0x0  nop
    ctx->pc = 0x379b38u;
    // NOP
label_379b3c:
    // 0x379b3c: 0x0  nop
    ctx->pc = 0x379b3cu;
    // NOP
label_379b40:
    // 0x379b40: 0x0  nop
    ctx->pc = 0x379b40u;
    // NOP
label_379b44:
    // 0x379b44: 0x0  nop
    ctx->pc = 0x379b44u;
    // NOP
label_379b48:
    // 0x379b48: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b48u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b4c:
    // 0x379b4c: 0x0  nop
    ctx->pc = 0x379b4cu;
    // NOP
label_379b50:
    // 0x379b50: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b50u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b54:
    // 0x379b54: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b54u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b58:
    // 0x379b58: 0x0  nop
    ctx->pc = 0x379b58u;
    // NOP
label_379b5c:
    // 0x379b5c: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b5cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b60:
    // 0x379b60: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b60u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b64:
    // 0x379b64: 0x0  nop
    ctx->pc = 0x379b64u;
    // NOP
label_379b68:
    // 0x379b68: 0x3f400000  .word       0x3F400000                   # lui         $zero, 0x0 # 03400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b68u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b6c:
    // 0x379b6c: 0x0  nop
    ctx->pc = 0x379b6cu;
    // NOP
label_379b70:
    // 0x379b70: 0x3f400000  .word       0x3F400000                   # lui         $zero, 0x0 # 03400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b70u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b74:
    // 0x379b74: 0x3e800000  .word       0x3E800000                   # lui         $zero, 0x0 # 02800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b74u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b78:
    // 0x379b78: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b78u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b7c:
    // 0x379b7c: 0x3e800000  .word       0x3E800000                   # lui         $zero, 0x0 # 02800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b7cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b80:
    // 0x379b80: 0x0  nop
    ctx->pc = 0x379b80u;
    // NOP
label_379b84:
    // 0x379b84: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b84u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b88:
    // 0x379b88: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b88u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b8c:
    // 0x379b8c: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b8cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b90:
    // 0x379b90: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b90u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b94:
    // 0x379b94: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b94u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379b98:
    // 0x379b98: 0x0  nop
    ctx->pc = 0x379b98u;
    // NOP
label_379b9c:
    // 0x379b9c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379b9cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379ba0:
    // 0x379ba0: 0x3f400000  .word       0x3F400000                   # lui         $zero, 0x0 # 03400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379ba0u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379ba4:
    // 0x379ba4: 0x0  nop
    ctx->pc = 0x379ba4u;
    // NOP
label_379ba8:
    // 0x379ba8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379ba8u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bac:
    // 0x379bac: 0x0  nop
    ctx->pc = 0x379bacu;
    // NOP
label_379bb0:
    // 0x379bb0: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bb0u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bb4:
    // 0x379bb4: 0x3e800000  .word       0x3E800000                   # lui         $zero, 0x0 # 02800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bb4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bb8:
    // 0x379bb8: 0x3f400000  .word       0x3F400000                   # lui         $zero, 0x0 # 03400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bb8u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bbc:
    // 0x379bbc: 0x3e800000  .word       0x3E800000                   # lui         $zero, 0x0 # 02800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bbcu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bc0:
    // 0x379bc0: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bc0u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bc4:
    // 0x379bc4: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bc4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bc8:
    // 0x379bc8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bc8u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bcc:
    // 0x379bcc: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bccu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bd0:
    // 0x379bd0: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bd0u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bd4:
    // 0x379bd4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bd4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bd8:
    // 0x379bd8: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bd8u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bdc:
    // 0x379bdc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bdcu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379be0:
    // 0x379be0: 0x0  nop
    ctx->pc = 0x379be0u;
    // NOP
label_379be4:
    // 0x379be4: 0x0  nop
    ctx->pc = 0x379be4u;
    // NOP
label_379be8:
    // 0x379be8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379be8u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bec:
    // 0x379bec: 0x0  nop
    ctx->pc = 0x379becu;
    // NOP
label_379bf0:
    // 0x379bf0: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bf0u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bf4:
    // 0x379bf4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bf4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379bf8:
    // 0x379bf8: 0x0  nop
    ctx->pc = 0x379bf8u;
    // NOP
label_379bfc:
    // 0x379bfc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379bfcu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379c00:
    // 0x379c00: 0xc655de00  lwc1        $f21, -0x2200($s2)
    ctx->pc = 0x379c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4294958592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_379c04:
    // 0x379c04: 0xc3a00000  ll          $zero, 0x0($sp)
    ctx->pc = 0x379c04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c08:
    // 0x379c08: 0x80000000  lb          $zero, 0x0($zero)
    ctx->pc = 0x379c08u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x0u));
label_379c0c:
    // 0x379c0c: 0x43778000  .word       0x43778000                   # INVALID     $k1, $s7, -0x8000 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379c0cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x379C0C raw=0x43778000");
label_379c10:
    // 0x379c10: 0xc3a00000  ll          $zero, 0x0($sp)
    ctx->pc = 0x379c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c14:
    // 0x379c14: 0x446dc000  .word       0x446DC000                   # INVALID     $v1, $t5, -0x4000 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x379c14u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x3, function 0x0 at 0x379C14 raw=0x446DC000");
label_379c18:
    // 0x379c18: 0x43778000  .word       0x43778000                   # INVALID     $k1, $s7, -0x8000 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379c18u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x379C18 raw=0x43778000");
label_379c1c:
    // 0x379c1c: 0x43a00000  .word       0x43A00000                   # INVALID     $sp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379c1cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1D at 0x379C1C raw=0x43A00000");
label_379c20:
    // 0x379c20: 0x446dc000  .word       0x446DC000                   # INVALID     $v1, $t5, -0x4000 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x379c20u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x3, function 0x0 at 0x379C20 raw=0x446DC000");
label_379c24:
    // 0x379c24: 0x43778000  .word       0x43778000                   # INVALID     $k1, $s7, -0x8000 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379c24u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x379C24 raw=0x43778000");
label_379c28:
    // 0x379c28: 0xc3a00000  ll          $zero, 0x0($sp)
    ctx->pc = 0x379c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c2c:
    // 0x379c2c: 0xc46dc000  lwc1        $f13, -0x4000($v1)
    ctx->pc = 0x379c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294950912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_379c30:
    // 0x379c30: 0x43778000  .word       0x43778000                   # INVALID     $k1, $s7, -0x8000 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379c30u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x379C30 raw=0x43778000");
label_379c34:
    // 0x379c34: 0x43a00000  .word       0x43A00000                   # INVALID     $sp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379c34u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1D at 0x379C34 raw=0x43A00000");
label_379c38:
    // 0x379c38: 0xc46dc000  lwc1        $f13, -0x4000($v1)
    ctx->pc = 0x379c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294950912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_379c3c:
    // 0x379c3c: 0xc3778000  ll          $s7, -0x8000($k1)
    ctx->pc = 0x379c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 4294934528); SET_GPR_S32(ctx, 23, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c40:
    // 0x379c40: 0xc3a00000  ll          $zero, 0x0($sp)
    ctx->pc = 0x379c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c44:
    // 0x379c44: 0x446dc000  .word       0x446DC000                   # INVALID     $v1, $t5, -0x4000 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x379c44u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x3, function 0x0 at 0x379C44 raw=0x446DC000");
label_379c48:
    // 0x379c48: 0xc3778000  ll          $s7, -0x8000($k1)
    ctx->pc = 0x379c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 4294934528); SET_GPR_S32(ctx, 23, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c4c:
    // 0x379c4c: 0x43a00000  .word       0x43A00000                   # INVALID     $sp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379c4cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1D at 0x379C4C raw=0x43A00000");
label_379c50:
    // 0x379c50: 0x446dc000  .word       0x446DC000                   # INVALID     $v1, $t5, -0x4000 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x379c50u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x3, function 0x0 at 0x379C50 raw=0x446DC000");
label_379c54:
    // 0x379c54: 0xc3778000  ll          $s7, -0x8000($k1)
    ctx->pc = 0x379c54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 4294934528); SET_GPR_S32(ctx, 23, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c58:
    // 0x379c58: 0xc3a00000  ll          $zero, 0x0($sp)
    ctx->pc = 0x379c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c5c:
    // 0x379c5c: 0xc46dc000  lwc1        $f13, -0x4000($v1)
    ctx->pc = 0x379c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294950912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_379c60:
    // 0x379c60: 0xc3778000  ll          $s7, -0x8000($k1)
    ctx->pc = 0x379c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 4294934528); SET_GPR_S32(ctx, 23, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c64:
    // 0x379c64: 0x43a00000  .word       0x43A00000                   # INVALID     $sp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379c64u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1D at 0x379C64 raw=0x43A00000");
label_379c68:
    // 0x379c68: 0xc46dc000  lwc1        $f13, -0x4000($v1)
    ctx->pc = 0x379c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294950912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_379c6c:
    // 0x379c6c: 0x4655de00  .word       0x4655DE00                   # INVALID     $s2, $s5, -0x2200 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x379c6cu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x12, function 0x0 at 0x379C6C raw=0x4655DE00");
label_379c70:
    // 0x379c70: 0xc3a00000  ll          $zero, 0x0($sp)
    ctx->pc = 0x379c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c74:
    // 0x379c74: 0x0  nop
    ctx->pc = 0x379c74u;
    // NOP
label_379c78:
    // 0x379c78: 0xc3778000  ll          $s7, -0x8000($k1)
    ctx->pc = 0x379c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 4294934528); SET_GPR_S32(ctx, 23, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c7c:
    // 0x379c7c: 0xc3a00000  ll          $zero, 0x0($sp)
    ctx->pc = 0x379c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c80:
    // 0x379c80: 0xc46dc000  lwc1        $f13, -0x4000($v1)
    ctx->pc = 0x379c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294950912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_379c84:
    // 0x379c84: 0xc3778000  ll          $s7, -0x8000($k1)
    ctx->pc = 0x379c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 4294934528); SET_GPR_S32(ctx, 23, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c88:
    // 0x379c88: 0x43a00000  .word       0x43A00000                   # INVALID     $sp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379c88u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1D at 0x379C88 raw=0x43A00000");
label_379c8c:
    // 0x379c8c: 0xc46dc000  lwc1        $f13, -0x4000($v1)
    ctx->pc = 0x379c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294950912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_379c90:
    // 0x379c90: 0xc3778000  ll          $s7, -0x8000($k1)
    ctx->pc = 0x379c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 4294934528); SET_GPR_S32(ctx, 23, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c94:
    // 0x379c94: 0xc3a00000  ll          $zero, 0x0($sp)
    ctx->pc = 0x379c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379c98:
    // 0x379c98: 0x446dc000  .word       0x446DC000                   # INVALID     $v1, $t5, -0x4000 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x379c98u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x3, function 0x0 at 0x379C98 raw=0x446DC000");
label_379c9c:
    // 0x379c9c: 0xc3778000  ll          $s7, -0x8000($k1)
    ctx->pc = 0x379c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 4294934528); SET_GPR_S32(ctx, 23, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379ca0:
    // 0x379ca0: 0x43a00000  .word       0x43A00000                   # INVALID     $sp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379ca0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1D at 0x379CA0 raw=0x43A00000");
label_379ca4:
    // 0x379ca4: 0x446dc000  .word       0x446DC000                   # INVALID     $v1, $t5, -0x4000 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x379ca4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x3, function 0x0 at 0x379CA4 raw=0x446DC000");
label_379ca8:
    // 0x379ca8: 0x43778000  .word       0x43778000                   # INVALID     $k1, $s7, -0x8000 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379ca8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x379CA8 raw=0x43778000");
label_379cac:
    // 0x379cac: 0xc3a00000  ll          $zero, 0x0($sp)
    ctx->pc = 0x379cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379cb0:
    // 0x379cb0: 0xc46dc000  lwc1        $f13, -0x4000($v1)
    ctx->pc = 0x379cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294950912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_379cb4:
    // 0x379cb4: 0x43778000  .word       0x43778000                   # INVALID     $k1, $s7, -0x8000 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379cb4u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x379CB4 raw=0x43778000");
label_379cb8:
    // 0x379cb8: 0x43a00000  .word       0x43A00000                   # INVALID     $sp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379cb8u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1D at 0x379CB8 raw=0x43A00000");
label_379cbc:
    // 0x379cbc: 0xc46dc000  lwc1        $f13, -0x4000($v1)
    ctx->pc = 0x379cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294950912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_379cc0:
    // 0x379cc0: 0x43778000  .word       0x43778000                   # INVALID     $k1, $s7, -0x8000 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379cc0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x379CC0 raw=0x43778000");
label_379cc4:
    // 0x379cc4: 0xc3a00000  ll          $zero, 0x0($sp)
    ctx->pc = 0x379cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379cc8:
    // 0x379cc8: 0x446dc000  .word       0x446DC000                   # INVALID     $v1, $t5, -0x4000 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x379cc8u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x3, function 0x0 at 0x379CC8 raw=0x446DC000");
label_379ccc:
    // 0x379ccc: 0x43778000  .word       0x43778000                   # INVALID     $k1, $s7, -0x8000 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379cccu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1B at 0x379CCC raw=0x43778000");
label_379cd0:
    // 0x379cd0: 0x43a00000  .word       0x43A00000                   # INVALID     $sp, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379cd0u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x1D at 0x379CD0 raw=0x43A00000");
label_379cd4:
    // 0x379cd4: 0x446dc000  .word       0x446DC000                   # INVALID     $v1, $t5, -0x4000 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x379cd4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x3, function 0x0 at 0x379CD4 raw=0x446DC000");
label_379cd8:
    // 0x379cd8: 0x2a94  .word       0x00002A94                   # dsllv       $a1, $zero, $zero # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379cd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_379cdc:
    // 0x379cdc: 0x2a96  .word       0x00002A96                   # dsrlv       $a1, $zero, $zero # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379cdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_379ce0:
    // 0x379ce0: 0x2a95  .word       0x00002A95                   # INVALID     $zero, $zero, 0x2A95 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379ce0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x379CE0 raw=0x00002A95");
label_379ce4:
    // 0x379ce4: 0x2a97  .word       0x00002A97                   # dsrav       $a1, $zero, $zero # 00000280 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379ce4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_379ce8:
    // 0x379ce8: 0x0  nop
    ctx->pc = 0x379ce8u;
    // NOP
label_379cec:
    // 0x379cec: 0x0  nop
    ctx->pc = 0x379cecu;
    // NOP
label_379cf0:
    // 0x379cf0: 0xc655a400  lwc1        $f21, -0x5C00($s2)
    ctx->pc = 0x379cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4294943744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_379cf4:
    // 0x379cf4: 0xc3a00000  ll          $zero, 0x0($sp)
    ctx->pc = 0x379cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379cf8:
    // 0x379cf8: 0x0  nop
    ctx->pc = 0x379cf8u;
    // NOP
label_379cfc:
    // 0x379cfc: 0x4655a400  .word       0x4655A400                   # INVALID     $s2, $s5, -0x5C00 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x379cfcu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x12, function 0x0 at 0x379CFC raw=0x4655A400");
label_379d00:
    // 0x379d00: 0xc3a00000  ll          $zero, 0x0($sp)
    ctx->pc = 0x379d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379d04:
    // 0x379d04: 0x0  nop
    ctx->pc = 0x379d04u;
    // NOP
label_379d08:
    // 0x379d08: 0x0  nop
    ctx->pc = 0x379d08u;
    // NOP
label_379d0c:
    // 0x379d0c: 0x0  nop
    ctx->pc = 0x379d0cu;
    // NOP
label_379d10:
    // 0x379d10: 0x0  nop
    ctx->pc = 0x379d10u;
    // NOP
label_379d14:
    // 0x379d14: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d14u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379d18:
    // 0x379d18: 0xbf5db22d  cache       0x1D, -0x4DD3($k0)
    ctx->pc = 0x379d18u;
    // CACHE instruction (ignored)
label_379d1c:
    // 0x379d1c: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d1cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379d20:
    // 0x379d20: 0xbf5db22d  cache       0x1D, -0x4DD3($k0)
    ctx->pc = 0x379d20u;
    // CACHE instruction (ignored)
label_379d24:
    // 0x379d24: 0xbf000000  cache       0x00, 0x0($t8)
    ctx->pc = 0x379d24u;
    // CACHE instruction (ignored)
label_379d28:
    // 0x379d28: 0x0  nop
    ctx->pc = 0x379d28u;
    // NOP
label_379d2c:
    // 0x379d2c: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x379d2cu;
    // CACHE instruction (ignored)
label_379d30:
    // 0x379d30: 0x3f5db22d  .word       0x3F5DB22D                   # lui         $sp, 0xB22D # 03400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d30u;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)45613 << 16));
label_379d34:
    // 0x379d34: 0xbf000000  cache       0x00, 0x0($t8)
    ctx->pc = 0x379d34u;
    // CACHE instruction (ignored)
label_379d38:
    // 0x379d38: 0x3f5db22d  .word       0x3F5DB22D                   # lui         $sp, 0xB22D # 03400000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d38u;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)45613 << 16));
label_379d3c:
    // 0x379d3c: 0x3f000000  .word       0x3F000000                   # lui         $zero, 0x0 # 03000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d3cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379d40:
    // 0x379d40: 0x0  nop
    ctx->pc = 0x379d40u;
    // NOP
label_379d44:
    // 0x379d44: 0x0  nop
    ctx->pc = 0x379d44u;
    // NOP
label_379d48:
    // 0x379d48: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d48u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379d4c:
    // 0x379d4c: 0x0  nop
    ctx->pc = 0x379d4cu;
    // NOP
label_379d50:
    // 0x379d50: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d50u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379d54:
    // 0x379d54: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d54u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379d58:
    // 0x379d58: 0x0  nop
    ctx->pc = 0x379d58u;
    // NOP
label_379d5c:
    // 0x379d5c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d5cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379d60:
    // 0x379d60: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d60u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379d64:
    // 0x379d64: 0x0  nop
    ctx->pc = 0x379d64u;
    // NOP
label_379d68:
    // 0x379d68: 0x0  nop
    ctx->pc = 0x379d68u;
    // NOP
label_379d6c:
    // 0x379d6c: 0x0  nop
    ctx->pc = 0x379d6cu;
    // NOP
label_379d70:
    // 0x379d70: 0x0  nop
    ctx->pc = 0x379d70u;
    // NOP
label_379d74:
    // 0x379d74: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d74u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379d78:
    // 0x379d78: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d78u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379d7c:
    // 0x379d7c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d7cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379d80:
    // 0x379d80: 0x0  nop
    ctx->pc = 0x379d80u;
    // NOP
label_379d84:
    // 0x379d84: 0x0  nop
    ctx->pc = 0x379d84u;
    // NOP
label_379d88:
    // 0x379d88: 0x0  nop
    ctx->pc = 0x379d88u;
    // NOP
label_379d8c:
    // 0x379d8c: 0x0  nop
    ctx->pc = 0x379d8cu;
    // NOP
label_379d90:
    // 0x379d90: 0x0  nop
    ctx->pc = 0x379d90u;
    // NOP
label_379d94:
    // 0x379d94: 0x3e000000  .word       0x3E000000                   # lui         $zero, 0x0 # 02000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d94u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379d98:
    // 0x379d98: 0x0  nop
    ctx->pc = 0x379d98u;
    // NOP
label_379d9c:
    // 0x379d9c: 0x3e000000  .word       0x3E000000                   # lui         $zero, 0x0 # 02000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379d9cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379da0:
    // 0x379da0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379da0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x379DA0 raw=0x00000001");
label_379da4:
    // 0x379da4: 0x0  nop
    ctx->pc = 0x379da4u;
    // NOP
label_379da8:
    // 0x379da8: 0x0  nop
    ctx->pc = 0x379da8u;
    // NOP
label_379dac:
    // 0x379dac: 0x0  nop
    ctx->pc = 0x379dacu;
    // NOP
label_379db0:
    // 0x379db0: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379db0u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379db4:
    // 0x379db4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379db4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379db8:
    // 0x379db8: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x379db8u;
    // CACHE instruction (ignored)
label_379dbc:
    // 0x379dbc: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x379dbcu;
    // CACHE instruction (ignored)
label_379dc0:
    // 0x379dc0: 0xc5282000  lwc1        $f8, 0x2000($t1)
    ctx->pc = 0x379dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 8192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
label_379dc4:
    // 0x379dc4: 0x0  nop
    ctx->pc = 0x379dc4u;
    // NOP
label_379dc8:
    // 0x379dc8: 0x44d98000  ctc1        $t9, $16
    ctx->pc = 0x379dc8u;
    // CTC1 to FCR16 ignored
label_379dcc:
    // 0x379dcc: 0x45282000  .word       0x45282000                   # INVALID     $t1, $t0, 0x2000 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x379dccu;
    throw std::runtime_error("Unhandled FPU instruction: format 0x9, function 0x0 at 0x379DCC raw=0x45282000");
label_379dd0:
    // 0x379dd0: 0x0  nop
    ctx->pc = 0x379dd0u;
    // NOP
label_379dd4:
    // 0x379dd4: 0x44d98000  ctc1        $t9, $16
    ctx->pc = 0x379dd4u;
    // CTC1 to FCR16 ignored
label_379dd8:
    // 0x379dd8: 0xc5282000  lwc1        $f8, 0x2000($t1)
    ctx->pc = 0x379dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 8192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
label_379ddc:
    // 0x379ddc: 0x0  nop
    ctx->pc = 0x379ddcu;
    // NOP
label_379de0:
    // 0x379de0: 0xc4d98000  lwc1        $f25, -0x8000($a2)
    ctx->pc = 0x379de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294934528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_379de4:
    // 0x379de4: 0x45282000  .word       0x45282000                   # INVALID     $t1, $t0, 0x2000 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x379de4u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x9, function 0x0 at 0x379DE4 raw=0x45282000");
label_379de8:
    // 0x379de8: 0x0  nop
    ctx->pc = 0x379de8u;
    // NOP
label_379dec:
    // 0x379dec: 0xc4d98000  lwc1        $f25, -0x8000($a2)
    ctx->pc = 0x379decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294934528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_379df0:
    // 0x379df0: 0x0  nop
    ctx->pc = 0x379df0u;
    // NOP
label_379df4:
    // 0x379df4: 0x0  nop
    ctx->pc = 0x379df4u;
    // NOP
label_379df8:
    // 0x379df8: 0x0  nop
    ctx->pc = 0x379df8u;
    // NOP
label_379dfc:
    // 0x379dfc: 0xc1a00000  ll          $zero, 0x0($t5)
    ctx->pc = 0x379dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379e00:
    // 0x379e00: 0x0  nop
    ctx->pc = 0x379e00u;
    // NOP
label_379e04:
    // 0x379e04: 0x41a00000  .word       0x41A00000                   # INVALID     $t5, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379e04u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xD at 0x379E04 raw=0x41A00000");
label_379e08:
    // 0x379e08: 0xc1a00000  ll          $zero, 0x0($t5)
    ctx->pc = 0x379e08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379e0c:
    // 0x379e0c: 0xc2a00000  ll          $zero, 0x0($s5)
    ctx->pc = 0x379e0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379e10:
    // 0x379e10: 0x41a00000  .word       0x41A00000                   # INVALID     $t5, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379e10u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xD at 0x379E10 raw=0x41A00000");
label_379e14:
    // 0x379e14: 0x41a00000  .word       0x41A00000                   # INVALID     $t5, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379e14u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xD at 0x379E14 raw=0x41A00000");
label_379e18:
    // 0x379e18: 0x0  nop
    ctx->pc = 0x379e18u;
    // NOP
label_379e1c:
    // 0x379e1c: 0x41a00000  .word       0x41A00000                   # INVALID     $t5, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379e1cu;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xD at 0x379E1C raw=0x41A00000");
label_379e20:
    // 0x379e20: 0x41a00000  .word       0x41A00000                   # INVALID     $t5, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379e20u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xD at 0x379E20 raw=0x41A00000");
label_379e24:
    // 0x379e24: 0xc2a00000  ll          $zero, 0x0($s5)
    ctx->pc = 0x379e24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379e28:
    // 0x379e28: 0x41a00000  .word       0x41A00000                   # INVALID     $t5, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379e28u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xD at 0x379E28 raw=0x41A00000");
label_379e2c:
    // 0x379e2c: 0xc1a00000  ll          $zero, 0x0($t5)
    ctx->pc = 0x379e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379e30:
    // 0x379e30: 0x0  nop
    ctx->pc = 0x379e30u;
    // NOP
label_379e34:
    // 0x379e34: 0xc1a00000  ll          $zero, 0x0($t5)
    ctx->pc = 0x379e34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379e38:
    // 0x379e38: 0xc1a00000  ll          $zero, 0x0($t5)
    ctx->pc = 0x379e38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379e3c:
    // 0x379e3c: 0xc2a00000  ll          $zero, 0x0($s5)
    ctx->pc = 0x379e3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379e40:
    // 0x379e40: 0xc1a00000  ll          $zero, 0x0($t5)
    ctx->pc = 0x379e40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379e44:
    // 0x379e44: 0x41a00000  .word       0x41A00000                   # INVALID     $t5, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379e44u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xD at 0x379E44 raw=0x41A00000");
label_379e48:
    // 0x379e48: 0x0  nop
    ctx->pc = 0x379e48u;
    // NOP
label_379e4c:
    // 0x379e4c: 0xc1a00000  ll          $zero, 0x0($t5)
    ctx->pc = 0x379e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379e50:
    // 0x379e50: 0x41a00000  .word       0x41A00000                   # INVALID     $t5, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379e50u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0xD at 0x379E50 raw=0x41A00000");
label_379e54:
    // 0x379e54: 0xc2a00000  ll          $zero, 0x0($s5)
    ctx->pc = 0x379e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379e58:
    // 0x379e58: 0xc1a00000  ll          $zero, 0x0($t5)
    ctx->pc = 0x379e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); SET_GPR_S32(ctx, 0, (int32_t)READ32(addr)); ctx->llbit = 1; ctx->lladdr = addr; }
label_379e5c:
    // 0x379e5c: 0x0  nop
    ctx->pc = 0x379e5cu;
    // NOP
label_379e60:
    // 0x379e60: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379e60u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x18 at 0x379E60 raw=0x43000000");
label_379e64:
    // 0x379e64: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379e64u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x18 at 0x379E64 raw=0x43000000");
label_379e68:
    // 0x379e68: 0x43000000  .word       0x43000000                   # INVALID     $t8, $zero, 0x0 # 00000000 <InstrIdType: R5900_COP0>
    ctx->pc = 0x379e68u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x18 at 0x379E68 raw=0x43000000");
label_379e6c:
    // 0x379e6c: 0x0  nop
    ctx->pc = 0x379e6cu;
    // NOP
label_379e70:
    // 0x379e70: 0x0  nop
    ctx->pc = 0x379e70u;
    // NOP
label_379e74:
    // 0x379e74: 0x40490fdb  .word       0x40490FDB                   # cfc0        $t1, Random # 000007DB <InstrIdType: R5900_COP0>
    ctx->pc = 0x379e74u;
    throw std::runtime_error("Unhandled COP0 instruction format: 0x2 at 0x379E74 raw=0x40490FDB");
label_379e78:
    // 0x379e78: 0x6450  .word       0x00006450                   # mfhi        $t4 # 00000440 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379e78u;
    SET_GPR_U64(ctx, 12, ctx->hi);
label_379e7c:
    // 0x379e7c: 0x0  nop
    ctx->pc = 0x379e7cu;
    // NOP
label_379e80:
    // 0x379e80: 0xa05  .word       0x00000A05                   # INVALID     $zero, $zero, 0xA05 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379e80u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x5 at 0x379E80 raw=0x00000A05");
label_379e84:
    // 0x379e84: 0x0  nop
    ctx->pc = 0x379e84u;
    // NOP
label_379e88:
    // 0x379e88: 0x0  nop
    ctx->pc = 0x379e88u;
    // NOP
label_379e8c:
    // 0x379e8c: 0x0  nop
    ctx->pc = 0x379e8cu;
    // NOP
label_379e90:
    // 0x379e90: 0x713e  dsrl32      $t6, $zero, 4
    ctx->pc = 0x379e90u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) >> (32 + 4));
label_379e94:
    // 0x379e94: 0x713f  dsra32      $t6, $zero, 4
    ctx->pc = 0x379e94u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 0) >> (32 + 4));
label_379e98:
    // 0x379e98: 0x276d  .word       0x0000276D                   # daddu       $a0, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_379e9c:
    // 0x379e9c: 0x276f  .word       0x0000276F                   # dsubu       $a0, $zero, $zero # 00000740 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379e9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) - GPR_U64(ctx, 0));
label_379ea0:
    // 0x379ea0: 0xffbdbdbd  sd          $sp, -0x4243($sp)
    ctx->pc = 0x379ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4294950333), GPR_U64(ctx, 29));
label_379ea4:
    // 0x379ea4: 0x0  nop
    ctx->pc = 0x379ea4u;
    // NOP
label_379ea8:
    // 0x379ea8: 0x0  nop
    ctx->pc = 0x379ea8u;
    // NOP
label_379eac:
    // 0x379eac: 0x0  nop
    ctx->pc = 0x379eacu;
    // NOP
label_379eb0:
    // 0x379eb0: 0x0  nop
    ctx->pc = 0x379eb0u;
    // NOP
label_379eb4:
    // 0x379eb4: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x379eb4u;
    // CACHE instruction (ignored)
label_379eb8:
    // 0x379eb8: 0x0  nop
    ctx->pc = 0x379eb8u;
    // NOP
label_379ebc:
    // 0x379ebc: 0x0  nop
    ctx->pc = 0x379ebcu;
    // NOP
label_379ec0:
    // 0x379ec0: 0xafafaf  .word       0x00AFAFAF                   # dsubu       $s5, $a1, $t7 # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379ec0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) - GPR_U64(ctx, 15));
label_379ec4:
    // 0x379ec4: 0x0  nop
    ctx->pc = 0x379ec4u;
    // NOP
label_379ec8:
    // 0x379ec8: 0x0  nop
    ctx->pc = 0x379ec8u;
    // NOP
label_379ecc:
    // 0x379ecc: 0x0  nop
    ctx->pc = 0x379eccu;
    // NOP
label_379ed0:
    // 0x379ed0: 0x0  nop
    ctx->pc = 0x379ed0u;
    // NOP
label_379ed4:
    // 0x379ed4: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x379ed4u;
    // CACHE instruction (ignored)
label_379ed8:
    // 0x379ed8: 0x0  nop
    ctx->pc = 0x379ed8u;
    // NOP
label_379edc:
    // 0x379edc: 0x0  nop
    ctx->pc = 0x379edcu;
    // NOP
label_379ee0:
    // 0x379ee0: 0x0  nop
    ctx->pc = 0x379ee0u;
    // NOP
label_379ee4:
    // 0x379ee4: 0x0  nop
    ctx->pc = 0x379ee4u;
    // NOP
label_379ee8:
    // 0x379ee8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379ee8u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379eec:
    // 0x379eec: 0x0  nop
    ctx->pc = 0x379eecu;
    // NOP
label_379ef0:
    // 0x379ef0: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379ef0u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379ef4:
    // 0x379ef4: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379ef4u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379ef8:
    // 0x379ef8: 0x0  nop
    ctx->pc = 0x379ef8u;
    // NOP
label_379efc:
    // 0x379efc: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379efcu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f00:
    // 0x379f00: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f00u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f04:
    // 0x379f04: 0x0  nop
    ctx->pc = 0x379f04u;
    // NOP
label_379f08:
    // 0x379f08: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f08u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f0c:
    // 0x379f0c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f0cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f10:
    // 0x379f10: 0x0  nop
    ctx->pc = 0x379f10u;
    // NOP
label_379f14:
    // 0x379f14: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f14u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f18:
    // 0x379f18: 0x0  nop
    ctx->pc = 0x379f18u;
    // NOP
label_379f1c:
    // 0x379f1c: 0x0  nop
    ctx->pc = 0x379f1cu;
    // NOP
label_379f20:
    // 0x379f20: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f20u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f24:
    // 0x379f24: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f24u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f28:
    // 0x379f28: 0x0  nop
    ctx->pc = 0x379f28u;
    // NOP
label_379f2c:
    // 0x379f2c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f2cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f30:
    // 0x379f30: 0x0  nop
    ctx->pc = 0x379f30u;
    // NOP
label_379f34:
    // 0x379f34: 0x0  nop
    ctx->pc = 0x379f34u;
    // NOP
label_379f38:
    // 0x379f38: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f38u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f3c:
    // 0x379f3c: 0x0  nop
    ctx->pc = 0x379f3cu;
    // NOP
label_379f40:
    // 0x379f40: 0x0  nop
    ctx->pc = 0x379f40u;
    // NOP
label_379f44:
    // 0x379f44: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f44u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f48:
    // 0x379f48: 0x0  nop
    ctx->pc = 0x379f48u;
    // NOP
label_379f4c:
    // 0x379f4c: 0x0  nop
    ctx->pc = 0x379f4cu;
    // NOP
label_379f50:
    // 0x379f50: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f50u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f54:
    // 0x379f54: 0x0  nop
    ctx->pc = 0x379f54u;
    // NOP
label_379f58:
    // 0x379f58: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f58u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f5c:
    // 0x379f5c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f5cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f60:
    // 0x379f60: 0xffffff  .word       0x00FFFFFF                   # dsra32      $ra, $ra, 31 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379f60u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 31) >> (32 + 31));
label_379f64:
    // 0x379f64: 0x0  nop
    ctx->pc = 0x379f64u;
    // NOP
label_379f68:
    // 0x379f68: 0x0  nop
    ctx->pc = 0x379f68u;
    // NOP
label_379f6c:
    // 0x379f6c: 0x0  nop
    ctx->pc = 0x379f6cu;
    // NOP
label_379f70:
    // 0x379f70: 0x0  nop
    ctx->pc = 0x379f70u;
    // NOP
label_379f74:
    // 0x379f74: 0xbf800000  cache       0x00, 0x0($gp)
    ctx->pc = 0x379f74u;
    // CACHE instruction (ignored)
label_379f78:
    // 0x379f78: 0x0  nop
    ctx->pc = 0x379f78u;
    // NOP
label_379f7c:
    // 0x379f7c: 0x0  nop
    ctx->pc = 0x379f7cu;
    // NOP
label_379f80:
    // 0x379f80: 0x0  nop
    ctx->pc = 0x379f80u;
    // NOP
label_379f84:
    // 0x379f84: 0x0  nop
    ctx->pc = 0x379f84u;
    // NOP
label_379f88:
    // 0x379f88: 0x0  nop
    ctx->pc = 0x379f88u;
    // NOP
label_379f8c:
    // 0x379f8c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f8cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f90:
    // 0x379f90: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f90u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f94:
    // 0x379f94: 0x0  nop
    ctx->pc = 0x379f94u;
    // NOP
label_379f98:
    // 0x379f98: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f98u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379f9c:
    // 0x379f9c: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x379f9cu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_379fa0:
    // 0x379fa0: 0x1010100  .word       0x01010100                   # sll         $zero, $at, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fa0u;
    
label_379fa4:
    // 0x379fa4: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fa4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_379fa8:
    // 0x379fa8: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fa8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_379fac:
    // 0x379fac: 0x1000202  .word       0x01000202                   # srl         $zero, $zero, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379facu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 8));
label_379fb0:
    // 0x379fb0: 0x1010000  .word       0x01010000                   # sll         $zero, $at, 0 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fb0u;
    
label_379fb4:
    // 0x379fb4: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fb4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_379fb8:
    // 0x379fb8: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fb8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_379fbc:
    // 0x379fbc: 0x1000100  .word       0x01000100                   # sll         $zero, $zero, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fbcu;
    
label_379fc0:
    // 0x379fc0: 0x1010000  .word       0x01010000                   # sll         $zero, $at, 0 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fc0u;
    
label_379fc4:
    // 0x379fc4: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fc4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_379fc8:
    // 0x379fc8: 0x1000202  .word       0x01000202                   # srl         $zero, $zero, 8 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fc8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 8));
label_379fcc:
    // 0x379fcc: 0x1000100  .word       0x01000100                   # sll         $zero, $zero, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fccu;
    
label_379fd0:
    // 0x379fd0: 0x1010000  .word       0x01010000                   # sll         $zero, $at, 0 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fd0u;
    
label_379fd4:
    // 0x379fd4: 0x2020202  .word       0x02020202                   # srl         $zero, $v0, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fd4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_379fd8:
    // 0x379fd8: 0x1000100  .word       0x01000100                   # sll         $zero, $zero, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fd8u;
    
label_379fdc:
    // 0x379fdc: 0x1000100  .word       0x01000100                   # sll         $zero, $zero, 4 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fdcu;
    
label_379fe0:
    // 0x379fe0: 0x1000000  .word       0x01000000                   # sll         $zero, $zero, 0 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fe0u;
    // NOP
label_379fe4:
    // 0x379fe4: 0x202  srl         $zero, $zero, 8
    ctx->pc = 0x379fe4u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 8));
label_379fe8:
    // 0x379fe8: 0xfefdfefd  sd          $sp, -0x103($s7)
    ctx->pc = 0x379fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 23), 4294967037), GPR_U64(ctx, 29));
label_379fec:
    // 0x379fec: 0x1000201  .word       0x01000201                   # INVALID     $t0, $zero, 0x201 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x379fecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x379FEC raw=0x01000201");
label_379ff0:
    // 0x379ff0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x379ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_379ff4:
    // 0x379ff4: 0x0  nop
    ctx->pc = 0x379ff4u;
    // NOP
label_379ff8:
    // 0x379ff8: 0x100b0500  beq         $zero, $t3, . + 4 + (0x500 << 2)
label_379ffc:
    if (ctx->pc == 0x379FFCu) {
        ctx->pc = 0x37A000u;
        goto label_37a000;
    }
    ctx->pc = 0x379FF8u;
    {
        const bool branch_taken_0x379ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 11));
        if (branch_taken_0x379ff8) {
            ctx->pc = 0x37B3FCu;
            return;
        }
    }
    ctx->pc = 0x37A000u;
label_37a000:
    // 0x37a000: 0xd0802  srl         $at, $t5, 0
    ctx->pc = 0x37a000u;
    SET_GPR_S32(ctx, 1, (int32_t)SRL32(GPR_U32(ctx, 13), 0));
label_37a004:
    // 0x37a004: 0x0  nop
    ctx->pc = 0x37a004u;
    // NOP
label_37a008:
    // 0x37a008: 0x600  sll         $zero, $zero, 24
    ctx->pc = 0x37a008u;
    
label_37a00c:
    // 0x37a00c: 0x0  nop
    ctx->pc = 0x37a00cu;
    // NOP
label_37a010:
    // 0x37a010: 0x400  sll         $zero, $zero, 16
    ctx->pc = 0x37a010u;
    
label_37a014:
    // 0x37a014: 0x0  nop
    ctx->pc = 0x37a014u;
    // NOP
label_37a018:
    // 0x37a018: 0x600  sll         $zero, $zero, 24
    ctx->pc = 0x37a018u;
    
label_37a01c:
    // 0x37a01c: 0x0  nop
    ctx->pc = 0x37a01cu;
    // NOP
label_37a020:
    // 0x37a020: 0x400  sll         $zero, $zero, 16
    ctx->pc = 0x37a020u;
    
label_37a024:
    // 0x37a024: 0x0  nop
    ctx->pc = 0x37a024u;
    // NOP
label_37a028:
    // 0x37a028: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x37a028u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_37a02c:
    // 0x37a02c: 0x0  nop
    ctx->pc = 0x37a02cu;
    // NOP
label_37a030:
    // 0x37a030: 0x1000700  .word       0x01000700                   # sll         $zero, $zero, 28 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a030u;
    
label_37a034:
    // 0x37a034: 0x7020107  bltzl       $t8, . + 4 + (0x107 << 2)
label_37a038:
    if (ctx->pc == 0x37A038u) {
        ctx->pc = 0x37A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A034u;
        // 0x37a038: 0x3000302  .word       0x03000302                   # srl         $zero, $zero, 12 # 03000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A03Cu;
        goto label_37a03c;
    }
    ctx->pc = 0x37A034u;
    {
        const bool branch_taken_0x37a034 = (GPR_S64(ctx, 24) < 0);
        if (branch_taken_0x37a034) {
            ctx->pc = 0x37A038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37A034u;
            // 0x37a038: 0x3000302  .word       0x03000302                   # srl         $zero, $zero, 12 # 03000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
            SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37A454u;
            return;
        }
    }
    ctx->pc = 0x37A03Cu;
label_37a03c:
    // 0x37a03c: 0x50c070c  teqi        $t0, 0x70C
    ctx->pc = 0x37a03cu;
    if (GPR_S64(ctx, 8) == (int64_t)(int32_t)1804) { runtime->handleTrap(rdram, ctx); }
label_37a040:
    // 0x37a040: 0x6000507  bltz        $s0, . + 4 + (0x507 << 2)
label_37a044:
    if (ctx->pc == 0x37A044u) {
        ctx->pc = 0x37A044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A040u;
        // 0x37a044: 0x7000700  bltz        $t8, . + 4 + (0x700 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x37BC48 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A048u;
        goto label_37a048;
    }
    ctx->pc = 0x37A040u;
    {
        const bool branch_taken_0x37a040 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x37A044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A040u;
        // 0x37a044: 0x7000700  bltz        $t8, . + 4 + (0x700 << 2) (Delay Slot)
        // REGIMM branch instruction to 0x37BC48 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a040) {
            ctx->pc = 0x37B460u;
            return;
        }
    }
    ctx->pc = 0x37A048u;
label_37a048:
    // 0x37a048: 0x9000700  j           func_4001C00
label_37a04c:
    if (ctx->pc == 0x37A04Cu) {
        ctx->pc = 0x37A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A048u;
        // 0x37a04c: 0x70a0907  tlti        $t8, 0x907 (Delay Slot)
        if (GPR_S64(ctx, 24) < (int64_t)(int32_t)2311) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A050u;
        goto label_37a050;
    }
    ctx->pc = 0x37A048u;
    ctx->pc = 0x37A04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37A048u;
    // 0x37a04c: 0x70a0907  tlti        $t8, 0x907 (Delay Slot)
    if (GPR_S64(ctx, 24) < (int64_t)(int32_t)2311) { runtime->handleTrap(rdram, ctx); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4001C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4001C00u, 0x37A048u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x37A050u;
label_37a050:
    // 0x37a050: 0xb070b0a  j           func_C1C2C28
label_37a054:
    if (ctx->pc == 0x37A054u) {
        ctx->pc = 0x37A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A050u;
        // 0x37a054: 0x20c070c  .word       0x020C070C                   # syscall     28 # 020C0000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->pc = 0x37A058u;
        runtime->handleSyscall(rdram, ctx, 0x8301Cu);
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A058u;
        goto label_37a058;
    }
    ctx->pc = 0x37A050u;
    ctx->pc = 0x37A054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37A050u;
    // 0x37a054: 0x20c070c  .word       0x020C070C                   # syscall     28 # 020C0000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    ctx->pc = 0x37A058u;
    runtime->handleSyscall(rdram, ctx, 0x8301Cu);
    ctx->in_delay_slot = false;
    ctx->pc = 0xC1C2C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC1C2C28u, 0x37A050u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x37A058u;
label_37a058:
    // 0x37a058: 0xe020d  break       14, 8
    ctx->pc = 0x37a058u;
    runtime->handleBreak(rdram, ctx);
label_37a05c:
    // 0x37a05c: 0xe  .word       0x0000000E                   # INVALID     $zero, $zero, 0xE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a05cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x37A05C raw=0x0000000E");
label_37a060:
    // 0x37a060: 0x3f950000  .word       0x3F950000                   # lui         $s5, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x37a060u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)0 << 16));
label_37a064:
    // 0x37a064: 0x3f950000  .word       0x3F950000                   # lui         $s5, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x37a064u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)0 << 16));
label_37a068:
    // 0x37a068: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x37a068u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_37a06c:
    // 0x37a06c: 0x0  nop
    ctx->pc = 0x37a06cu;
    // NOP
label_37a070:
    // 0x37a070: 0x0  nop
    ctx->pc = 0x37a070u;
    // NOP
label_37a074:
    // 0x37a074: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x37a074u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
label_37a078:
    // 0x37a078: 0x0  nop
    ctx->pc = 0x37a078u;
    // NOP
label_37a07c:
    // 0x37a07c: 0x0  nop
    ctx->pc = 0x37a07cu;
    // NOP
label_37a080:
    // 0x37a080: 0xa090706  j           func_8241C18
label_37a084:
    if (ctx->pc == 0x37A084u) {
        ctx->pc = 0x37A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A080u;
        // 0x37a084: 0xff0b0b08  sd          $t3, 0xB08($t8) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 24), 2824), GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A088u;
        goto label_37a088;
    }
    ctx->pc = 0x37A080u;
    ctx->pc = 0x37A084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37A080u;
    // 0x37a084: 0xff0b0b08  sd          $t3, 0xB08($t8) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 24), 2824), GPR_U64(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8241C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8241C18u, 0x37A080u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x37A088u;
label_37a088:
    // 0x37a088: 0xffffff  .word       0x00FFFFFF                   # dsra32      $ra, $ra, 31 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a088u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 31) >> (32 + 31));
label_37a08c:
    // 0x37a08c: 0x0  nop
    ctx->pc = 0x37a08cu;
    // NOP
label_37a090:
    // 0x37a090: 0x203ffff  .word       0x0203FFFF                   # dsra32      $ra, $v1, 31 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a090u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 3) >> (32 + 31));
label_37a094:
    // 0x37a094: 0x8ff0405  j           func_3FC1014
label_37a098:
    if (ctx->pc == 0x37A098u) {
        ctx->pc = 0x37A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A094u;
        // 0x37a098: 0xff090a07  sd          $t1, 0xA07($t8) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 24), 2567), GPR_U64(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A09Cu;
        goto label_37a09c;
    }
    ctx->pc = 0x37A094u;
    ctx->pc = 0x37A098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37A094u;
    // 0x37a098: 0xff090a07  sd          $t1, 0xA07($t8) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 24), 2567), GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC1014u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC1014u, 0x37A094u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x37A09Cu;
label_37a09c:
    // 0x37a09c: 0xe0f0c0d  jal         func_83C3034
label_37a0a0:
    if (ctx->pc == 0x37A0A0u) {
        ctx->pc = 0x37A0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A09Cu;
        // 0x37a0a0: 0x1112ff  dsra32      $v0, $s1, 11 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 17) >> (32 + 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A0A4u;
        goto label_37a0a4;
    }
    ctx->pc = 0x37A09Cu;
    SET_GPR_U32(ctx, 31, 0x37A0A4u);
    ctx->pc = 0x37A0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37A09Cu;
    // 0x37a0a0: 0x1112ff  dsra32      $v0, $s1, 11 (Delay Slot)
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 17) >> (32 + 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C3034u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C3034u, 0x37A09Cu, 0x37A0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37A0A4u;
label_37a0a4:
    // 0x37a0a4: 0x0  nop
    ctx->pc = 0x37a0a4u;
    // NOP
label_37a0a8:
    // 0x37a0a8: 0x0  nop
    ctx->pc = 0x37a0a8u;
    // NOP
label_37a0ac:
    // 0x37a0ac: 0x0  nop
    ctx->pc = 0x37a0acu;
    // NOP
label_37a0b0:
    // 0x37a0b0: 0x0  nop
    ctx->pc = 0x37a0b0u;
    // NOP
label_37a0b4:
    // 0x37a0b4: 0x200040  .word       0x00200040                   # sll         $zero, $zero, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a0b4u;
    
label_37a0b8:
    // 0x37a0b8: 0x200000  .word       0x00200000                   # sll         $zero, $zero, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a0b8u;
    // NOP
label_37a0bc:
    // 0x37a0bc: 0x200040  .word       0x00200040                   # sll         $zero, $zero, 1 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a0bcu;
    
label_37a0c0:
    // 0x37a0c0: 0x320010  .word       0x00320010                   # mfhi        $zero # 00320000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a0c0u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_37a0c4:
    // 0x37a0c4: 0x200020  add         $zero, $at, $zero
    ctx->pc = 0x37a0c4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_37a0c8:
    // 0x37a0c8: 0x360000  .word       0x00360000                   # sll         $zero, $s6, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a0c8u;
    
label_37a0cc:
    // 0x37a0cc: 0x400020  add         $zero, $v0, $zero
    ctx->pc = 0x37a0ccu;
    {     int32_t rs_val = GPR_S32(ctx, 2);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_37a0d0:
    // 0x37a0d0: 0x520010  .word       0x00520010                   # mfhi        $zero # 00520000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a0d0u;
    SET_GPR_U64(ctx, 0, ctx->hi);
label_37a0d4:
    // 0x37a0d4: 0x200020  add         $zero, $at, $zero
    ctx->pc = 0x37a0d4u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_37a0d8:
    // 0x37a0d8: 0x620000  .word       0x00620000                   # sll         $zero, $v0, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a0d8u;
    
label_37a0dc:
    // 0x37a0dc: 0x200020  add         $zero, $at, $zero
    ctx->pc = 0x37a0dcu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 0);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_37a0e0:
    // 0x37a0e0: 0xfddaffe9  sd          $k0, -0x17($t6)
    ctx->pc = 0x37a0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 4294967273), GPR_U64(ctx, 26));
label_37a0e4:
    // 0x37a0e4: 0xffe9fdfb  sd          $t1, -0x205($ra)
    ctx->pc = 0x37a0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294966779), GPR_U64(ctx, 9));
label_37a0e8:
    // 0x37a0e8: 0x205fdda  .word       0x0205FDDA                   # div         $ra, $s0, $a1 # 000005C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a0e8u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_37a0ec:
    // 0x37a0ec: 0xfed00042  sd          $s0, 0x42($s6)
    ctx->pc = 0x37a0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 66), GPR_U64(ctx, 16));
label_37a0f0:
    // 0x37a0f0: 0x42fe4b  .word       0x0042FE4B                   # movn        $ra, $v0, $v0 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a0f0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 31, GPR_VEC(ctx, 2));
label_37a0f4:
    // 0x37a0f4: 0x1b5fed0  .word       0x01B5FED0                   # mfhi        $ra # 01B506C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a0f4u;
    SET_GPR_U64(ctx, 31, ctx->hi);
label_37a0f8:
    // 0x37a0f8: 0xfdb40075  sd          $s4, 0x75($t5)
    ctx->pc = 0x37a0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 117), GPR_U64(ctx, 20));
label_37a0fc:
    // 0x37a0fc: 0x75fdfb  .word       0x0075FDFB                   # dsra        $ra, $s5, 23 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a0fcu;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 21) >> 23);
label_37a100:
    // 0x37a100: 0x205fdb4  teq         $s0, $a1, 1014
    ctx->pc = 0x37a100u;
    if (GPR_U64(ctx, 16) == GPR_U64(ctx, 5)) { runtime->handleTrap(rdram, ctx); }
label_37a104:
    // 0x37a104: 0xe8e913a1  swc2        $9, 0x13A1($a3)
    ctx->pc = 0x37a104u;
    throw std::runtime_error("Unhandled opcode: 0x3A at 0x37A104 raw=0xE8E913A1");
label_37a108:
    // 0x37a108: 0x13a17c5c  beq         $sp, $at, . + 4 + (0x7C5C << 2)
label_37a10c:
    if (ctx->pc == 0x37A10Cu) {
        ctx->pc = 0x37A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A108u;
        // 0x37a10c: 0x83a4e8ea  lb          $a0, -0x1716($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 4294961386)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A110u;
        goto label_37a110;
    }
    ctx->pc = 0x37A108u;
    {
        const bool branch_taken_0x37a108 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 1));
        ctx->pc = 0x37A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A108u;
        // 0x37a10c: 0x83a4e8ea  lb          $a0, -0x1716($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 4294961386)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a108) {
            ctx->pc = 0x39927Cu;
            return;
        }
    }
    ctx->pc = 0x37A110u;
label_37a110:
    // 0x37a110: 0xdfb11a61  ld          $s1, 0x1A61($sp)
    ctx->pc = 0x37a110u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 6753)));
label_37a114:
    // 0x37a114: 0x1a617903  .word       0x1A617903                   # blez        $s3, . + 4 + (0x7903 << 2) # 00010000 <InstrIdType: CPU_NORMAL>
label_37a118:
    if (ctx->pc == 0x37A118u) {
        ctx->pc = 0x37A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A114u;
        // 0x37a118: 0x86fddfb1  lh          $sp, -0x204F($s7) (Delay Slot)
        SET_GPR_S32(ctx, 29, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 4294959025)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A11Cu;
        goto label_37a11c;
    }
    ctx->pc = 0x37A114u;
    {
        const bool branch_taken_0x37a114 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x37A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A114u;
        // 0x37a118: 0x86fddfb1  lh          $sp, -0x204F($s7) (Delay Slot)
        SET_GPR_S32(ctx, 29, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 4294959025)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a114) {
            ctx->pc = 0x398524u;
            return;
        }
    }
    ctx->pc = 0x37A11Cu;
label_37a11c:
    // 0x37a11c: 0xdf3705e4  ld          $s7, 0x5E4($t9)
    ctx->pc = 0x37a11cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 25), 1508)));
label_37a120:
    // 0x37a120: 0x5e47b96  .word       0x05E47B96                   # INVALID     $t7, $a0, 0x7B96 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x37a120u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x37A120 raw=0x05E47B96");
label_37a124:
    // 0x37a124: 0x846adf37  lh          $t2, -0x20C9($v1)
    ctx->pc = 0x37a124u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294958903)));
label_37a128:
    // 0x37a128: 0xe66afcce  swc1        $f10, -0x332($s3)
    ctx->pc = 0x37a128u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4294966478), bits); }
label_37a12c:
    // 0x37a12c: 0xfcce7d60  sd          $t6, 0x7D60($a2)
    ctx->pc = 0x37a12cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 32096), GPR_U64(ctx, 14));
label_37a130:
    // 0x37a130: 0x82a0e66a  lb          $zero, -0x1996($s5)
    ctx->pc = 0x37a130u;
    SET_GPR_S32(ctx, 0, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 4294960746)));
label_37a134:
    // 0x37a134: 0xe6aaf918  swc1        $f10, -0x6E8($s5)
    ctx->pc = 0x37a134u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4294965528), bits); }
label_37a138:
    // 0x37a138: 0xf9187d46  sqc2        $vf24, 0x7D46($t0)
    ctx->pc = 0x37a138u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 32070), _mm_castps_si128(ctx->vu0_vf[24]));
label_37a13c:
    // 0x37a13c: 0x82bae6aa  lb          $k0, -0x1956($s5)
    ctx->pc = 0x37a13cu;
    SET_GPR_S32(ctx, 26, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 4294960810)));
label_37a140:
    // 0x37a140: 0xfd9affe9  sd          $k0, -0x17($t4)
    ctx->pc = 0x37a140u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 4294967273), GPR_U64(ctx, 26));
label_37a144:
    // 0x37a144: 0xffe9fdfb  sd          $t1, -0x205($ra)
    ctx->pc = 0x37a144u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294966779), GPR_U64(ctx, 9));
label_37a148:
    // 0x37a148: 0x205fd9a  .word       0x0205FD9A                   # div         $ra, $s0, $a1 # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a148u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_37a14c:
    // 0x37a14c: 0xfe900042  sd          $s0, 0x42($s4)
    ctx->pc = 0x37a14cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 66), GPR_U64(ctx, 16));
label_37a150:
    // 0x37a150: 0x42fe4b  .word       0x0042FE4B                   # movn        $ra, $v0, $v0 # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a150u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 31, GPR_VEC(ctx, 2));
label_37a154:
    // 0x37a154: 0x1b5fe90  .word       0x01B5FE90                   # mfhi        $ra # 01B50680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a154u;
    SET_GPR_U64(ctx, 31, ctx->hi);
label_37a158:
    // 0x37a158: 0xfd740075  sd          $s4, 0x75($t3)
    ctx->pc = 0x37a158u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 117), GPR_U64(ctx, 20));
label_37a15c:
    // 0x37a15c: 0x75fdfb  .word       0x0075FDFB                   # dsra        $ra, $s5, 23 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x37a15cu;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 21) >> 23);
label_37a160:
    // 0x37a160: 0x205fd74  teq         $s0, $a1, 1013
    ctx->pc = 0x37a160u;
    if (GPR_U64(ctx, 16) == GPR_U64(ctx, 5)) { runtime->handleTrap(rdram, ctx); }
label_37a164:
    // 0x37a164: 0xe69d0fbf  swc1        $f29, 0xFBF($s4)
    ctx->pc = 0x37a164u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4031), bits); }
label_37a168:
    // 0x37a168: 0xfc07c76  jal         func_F01F1D8
label_37a16c:
    if (ctx->pc == 0x37A16Cu) {
        ctx->pc = 0x37A16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A168u;
        // 0x37a16c: 0x8389e69e  lb          $t1, -0x1962($gp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960798)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A170u;
        goto label_37a170;
    }
    ctx->pc = 0x37A168u;
    SET_GPR_U32(ctx, 31, 0x37A170u);
    ctx->pc = 0x37A16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37A168u;
    // 0x37a16c: 0x8389e69e  lb          $t1, -0x1962($gp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960798)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xF01F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xF01F1D8u, 0x37A168u, 0x37A170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37A170u;
label_37a170:
    // 0x37a170: 0xe0761690  sc          $s6, 0x1690($v1)
    ctx->pc = 0x37a170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 5776); if (ctx->llbit && ctx->lladdr == addr) { WRITE32(addr, GPR_U32(ctx, 22)); SET_GPR_S32(ctx, 22, 1); } else { SET_GPR_S32(ctx, 22, 0); } ctx->llbit = 0; ctx->lladdr = 0; }
label_37a174:
    // 0x37a174: 0x169079fb  bne         $s4, $s0, . + 4 + (0x79FB << 2)
label_37a178:
    if (ctx->pc == 0x37A178u) {
        ctx->pc = 0x37A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A174u;
        // 0x37a178: 0x8605e076  lh          $a1, -0x1F8A($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294959222)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A17Cu;
        goto label_37a17c;
    }
    ctx->pc = 0x37A174u;
    {
        const bool branch_taken_0x37a174 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        ctx->pc = 0x37A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A174u;
        // 0x37a178: 0x8605e076  lh          $a1, -0x1F8A($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294959222)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a174) {
            ctx->pc = 0x398964u;
            return;
        }
    }
    ctx->pc = 0x37A17Cu;
label_37a17c:
    // 0x37a17c: 0xd9bbfd30  lqc2        $vf27, -0x2D0($t5)
    ctx->pc = 0x37a17cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 13), 4294966576)));
label_37a180:
    // 0x37a180: 0xfd307a1c  sd          $s0, 0x7A1C($t1)
    ctx->pc = 0x37a180u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 31260), GPR_U64(ctx, 16));
label_37a184:
    // 0x37a184: 0x85e4d9bb  lh          $a0, -0x2645($t7)
    ctx->pc = 0x37a184u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294957499)));
label_37a188:
    // 0x37a188: 0xe958f7cf  swc2        $24, -0x831($t2)
    ctx->pc = 0x37a188u;
    throw std::runtime_error("Unhandled opcode: 0x3A at 0x37A188 raw=0xE958F7CF");
label_37a18c:
    // 0x37a18c: 0xf7cf7db6  sdc1        $f15, 0x7DB6($fp)
    ctx->pc = 0x37a18cu;
    throw std::runtime_error("Unhandled opcode: 0x3D at 0x37A18C raw=0xF7CF7DB6");
label_37a190:
    // 0x37a190: 0x824ae958  lb          $t2, -0x16A8($s2)
    ctx->pc = 0x37a190u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294961496)));
label_37a194:
    // 0x37a194: 0xd7caf4fd  ldc1        $f10, -0xB03($fp)
    ctx->pc = 0x37a194u;
    throw std::runtime_error("Unhandled opcode: 0x35 at 0x37A194 raw=0xD7CAF4FD");
label_37a198:
    // 0x37a198: 0xf4fd7904  sdc1        $f29, 0x7904($a3)
    ctx->pc = 0x37a198u;
    throw std::runtime_error("Unhandled opcode: 0x3D at 0x37A198 raw=0xF4FD7904");
label_37a19c:
    // 0x37a19c: 0x86fcd7ca  lh          $gp, -0x2836($s7)
    ctx->pc = 0x37a19cu;
    SET_GPR_S32(ctx, 28, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 4294957002)));
    ctx->pc = 0x37a1a0u;
}

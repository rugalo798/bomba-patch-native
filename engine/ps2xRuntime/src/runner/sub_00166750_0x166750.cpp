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

// Function: sub_00166750
// Address: 0x166750 - 0x1671b0
void sub_00166750_0x166750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166750_0x166750");
#endif

    switch (ctx->pc) {
        case 0x166750u: goto label_166750;
        case 0x166754u: goto label_166754;
        case 0x166758u: goto label_166758;
        case 0x16675cu: goto label_16675c;
        case 0x166760u: goto label_166760;
        case 0x166764u: goto label_166764;
        case 0x166768u: goto label_166768;
        case 0x16676cu: goto label_16676c;
        case 0x166770u: goto label_166770;
        case 0x166774u: goto label_166774;
        case 0x166778u: goto label_166778;
        case 0x16677cu: goto label_16677c;
        case 0x166780u: goto label_166780;
        case 0x166784u: goto label_166784;
        case 0x166788u: goto label_166788;
        case 0x16678cu: goto label_16678c;
        case 0x166790u: goto label_166790;
        case 0x166794u: goto label_166794;
        case 0x166798u: goto label_166798;
        case 0x16679cu: goto label_16679c;
        case 0x1667a0u: goto label_1667a0;
        case 0x1667a4u: goto label_1667a4;
        case 0x1667a8u: goto label_1667a8;
        case 0x1667acu: goto label_1667ac;
        case 0x1667b0u: goto label_1667b0;
        case 0x1667b4u: goto label_1667b4;
        case 0x1667b8u: goto label_1667b8;
        case 0x1667bcu: goto label_1667bc;
        case 0x1667c0u: goto label_1667c0;
        case 0x1667c4u: goto label_1667c4;
        case 0x1667c8u: goto label_1667c8;
        case 0x1667ccu: goto label_1667cc;
        case 0x1667d0u: goto label_1667d0;
        case 0x1667d4u: goto label_1667d4;
        case 0x1667d8u: goto label_1667d8;
        case 0x1667dcu: goto label_1667dc;
        case 0x1667e0u: goto label_1667e0;
        case 0x1667e4u: goto label_1667e4;
        case 0x1667e8u: goto label_1667e8;
        case 0x1667ecu: goto label_1667ec;
        case 0x1667f0u: goto label_1667f0;
        case 0x1667f4u: goto label_1667f4;
        case 0x1667f8u: goto label_1667f8;
        case 0x1667fcu: goto label_1667fc;
        case 0x166800u: goto label_166800;
        case 0x166804u: goto label_166804;
        case 0x166808u: goto label_166808;
        case 0x16680cu: goto label_16680c;
        case 0x166810u: goto label_166810;
        case 0x166814u: goto label_166814;
        case 0x166818u: goto label_166818;
        case 0x16681cu: goto label_16681c;
        case 0x166820u: goto label_166820;
        case 0x166824u: goto label_166824;
        case 0x166828u: goto label_166828;
        case 0x16682cu: goto label_16682c;
        case 0x166830u: goto label_166830;
        case 0x166834u: goto label_166834;
        case 0x166838u: goto label_166838;
        case 0x16683cu: goto label_16683c;
        case 0x166840u: goto label_166840;
        case 0x166844u: goto label_166844;
        case 0x166848u: goto label_166848;
        case 0x16684cu: goto label_16684c;
        case 0x166850u: goto label_166850;
        case 0x166854u: goto label_166854;
        case 0x166858u: goto label_166858;
        case 0x16685cu: goto label_16685c;
        case 0x166860u: goto label_166860;
        case 0x166864u: goto label_166864;
        case 0x166868u: goto label_166868;
        case 0x16686cu: goto label_16686c;
        case 0x166870u: goto label_166870;
        case 0x166874u: goto label_166874;
        case 0x166878u: goto label_166878;
        case 0x16687cu: goto label_16687c;
        case 0x166880u: goto label_166880;
        case 0x166884u: goto label_166884;
        case 0x166888u: goto label_166888;
        case 0x16688cu: goto label_16688c;
        case 0x166890u: goto label_166890;
        case 0x166894u: goto label_166894;
        case 0x166898u: goto label_166898;
        case 0x16689cu: goto label_16689c;
        case 0x1668a0u: goto label_1668a0;
        case 0x1668a4u: goto label_1668a4;
        case 0x1668a8u: goto label_1668a8;
        case 0x1668acu: goto label_1668ac;
        case 0x1668b0u: goto label_1668b0;
        case 0x1668b4u: goto label_1668b4;
        case 0x1668b8u: goto label_1668b8;
        case 0x1668bcu: goto label_1668bc;
        case 0x1668c0u: goto label_1668c0;
        case 0x1668c4u: goto label_1668c4;
        case 0x1668c8u: goto label_1668c8;
        case 0x1668ccu: goto label_1668cc;
        case 0x1668d0u: goto label_1668d0;
        case 0x1668d4u: goto label_1668d4;
        case 0x1668d8u: goto label_1668d8;
        case 0x1668dcu: goto label_1668dc;
        case 0x1668e0u: goto label_1668e0;
        case 0x1668e4u: goto label_1668e4;
        case 0x1668e8u: goto label_1668e8;
        case 0x1668ecu: goto label_1668ec;
        case 0x1668f0u: goto label_1668f0;
        case 0x1668f4u: goto label_1668f4;
        case 0x1668f8u: goto label_1668f8;
        case 0x1668fcu: goto label_1668fc;
        case 0x166900u: goto label_166900;
        case 0x166904u: goto label_166904;
        case 0x166908u: goto label_166908;
        case 0x16690cu: goto label_16690c;
        case 0x166910u: goto label_166910;
        case 0x166914u: goto label_166914;
        case 0x166918u: goto label_166918;
        case 0x16691cu: goto label_16691c;
        case 0x166920u: goto label_166920;
        case 0x166924u: goto label_166924;
        case 0x166928u: goto label_166928;
        case 0x16692cu: goto label_16692c;
        case 0x166930u: goto label_166930;
        case 0x166934u: goto label_166934;
        case 0x166938u: goto label_166938;
        case 0x16693cu: goto label_16693c;
        case 0x166940u: goto label_166940;
        case 0x166944u: goto label_166944;
        case 0x166948u: goto label_166948;
        case 0x16694cu: goto label_16694c;
        case 0x166950u: goto label_166950;
        case 0x166954u: goto label_166954;
        case 0x166958u: goto label_166958;
        case 0x16695cu: goto label_16695c;
        case 0x166960u: goto label_166960;
        case 0x166964u: goto label_166964;
        case 0x166968u: goto label_166968;
        case 0x16696cu: goto label_16696c;
        case 0x166970u: goto label_166970;
        case 0x166974u: goto label_166974;
        case 0x166978u: goto label_166978;
        case 0x16697cu: goto label_16697c;
        case 0x166980u: goto label_166980;
        case 0x166984u: goto label_166984;
        case 0x166988u: goto label_166988;
        case 0x16698cu: goto label_16698c;
        case 0x166990u: goto label_166990;
        case 0x166994u: goto label_166994;
        case 0x166998u: goto label_166998;
        case 0x16699cu: goto label_16699c;
        case 0x1669a0u: goto label_1669a0;
        case 0x1669a4u: goto label_1669a4;
        case 0x1669a8u: goto label_1669a8;
        case 0x1669acu: goto label_1669ac;
        case 0x1669b0u: goto label_1669b0;
        case 0x1669b4u: goto label_1669b4;
        case 0x1669b8u: goto label_1669b8;
        case 0x1669bcu: goto label_1669bc;
        case 0x1669c0u: goto label_1669c0;
        case 0x1669c4u: goto label_1669c4;
        case 0x1669c8u: goto label_1669c8;
        case 0x1669ccu: goto label_1669cc;
        case 0x1669d0u: goto label_1669d0;
        case 0x1669d4u: goto label_1669d4;
        case 0x1669d8u: goto label_1669d8;
        case 0x1669dcu: goto label_1669dc;
        case 0x1669e0u: goto label_1669e0;
        case 0x1669e4u: goto label_1669e4;
        case 0x1669e8u: goto label_1669e8;
        case 0x1669ecu: goto label_1669ec;
        case 0x1669f0u: goto label_1669f0;
        case 0x1669f4u: goto label_1669f4;
        case 0x1669f8u: goto label_1669f8;
        case 0x1669fcu: goto label_1669fc;
        case 0x166a00u: goto label_166a00;
        case 0x166a04u: goto label_166a04;
        case 0x166a08u: goto label_166a08;
        case 0x166a0cu: goto label_166a0c;
        case 0x166a10u: goto label_166a10;
        case 0x166a14u: goto label_166a14;
        case 0x166a18u: goto label_166a18;
        case 0x166a1cu: goto label_166a1c;
        case 0x166a20u: goto label_166a20;
        case 0x166a24u: goto label_166a24;
        case 0x166a28u: goto label_166a28;
        case 0x166a2cu: goto label_166a2c;
        case 0x166a30u: goto label_166a30;
        case 0x166a34u: goto label_166a34;
        case 0x166a38u: goto label_166a38;
        case 0x166a3cu: goto label_166a3c;
        case 0x166a40u: goto label_166a40;
        case 0x166a44u: goto label_166a44;
        case 0x166a48u: goto label_166a48;
        case 0x166a4cu: goto label_166a4c;
        case 0x166a50u: goto label_166a50;
        case 0x166a54u: goto label_166a54;
        case 0x166a58u: goto label_166a58;
        case 0x166a5cu: goto label_166a5c;
        case 0x166a60u: goto label_166a60;
        case 0x166a64u: goto label_166a64;
        case 0x166a68u: goto label_166a68;
        case 0x166a6cu: goto label_166a6c;
        case 0x166a70u: goto label_166a70;
        case 0x166a74u: goto label_166a74;
        case 0x166a78u: goto label_166a78;
        case 0x166a7cu: goto label_166a7c;
        case 0x166a80u: goto label_166a80;
        case 0x166a84u: goto label_166a84;
        case 0x166a88u: goto label_166a88;
        case 0x166a8cu: goto label_166a8c;
        case 0x166a90u: goto label_166a90;
        case 0x166a94u: goto label_166a94;
        case 0x166a98u: goto label_166a98;
        case 0x166a9cu: goto label_166a9c;
        case 0x166aa0u: goto label_166aa0;
        case 0x166aa4u: goto label_166aa4;
        case 0x166aa8u: goto label_166aa8;
        case 0x166aacu: goto label_166aac;
        case 0x166ab0u: goto label_166ab0;
        case 0x166ab4u: goto label_166ab4;
        case 0x166ab8u: goto label_166ab8;
        case 0x166abcu: goto label_166abc;
        case 0x166ac0u: goto label_166ac0;
        case 0x166ac4u: goto label_166ac4;
        case 0x166ac8u: goto label_166ac8;
        case 0x166accu: goto label_166acc;
        case 0x166ad0u: goto label_166ad0;
        case 0x166ad4u: goto label_166ad4;
        case 0x166ad8u: goto label_166ad8;
        case 0x166adcu: goto label_166adc;
        case 0x166ae0u: goto label_166ae0;
        case 0x166ae4u: goto label_166ae4;
        case 0x166ae8u: goto label_166ae8;
        case 0x166aecu: goto label_166aec;
        case 0x166af0u: goto label_166af0;
        case 0x166af4u: goto label_166af4;
        case 0x166af8u: goto label_166af8;
        case 0x166afcu: goto label_166afc;
        case 0x166b00u: goto label_166b00;
        case 0x166b04u: goto label_166b04;
        case 0x166b08u: goto label_166b08;
        case 0x166b0cu: goto label_166b0c;
        case 0x166b10u: goto label_166b10;
        case 0x166b14u: goto label_166b14;
        case 0x166b18u: goto label_166b18;
        case 0x166b1cu: goto label_166b1c;
        case 0x166b20u: goto label_166b20;
        case 0x166b24u: goto label_166b24;
        case 0x166b28u: goto label_166b28;
        case 0x166b2cu: goto label_166b2c;
        case 0x166b30u: goto label_166b30;
        case 0x166b34u: goto label_166b34;
        case 0x166b38u: goto label_166b38;
        case 0x166b3cu: goto label_166b3c;
        case 0x166b40u: goto label_166b40;
        case 0x166b44u: goto label_166b44;
        case 0x166b48u: goto label_166b48;
        case 0x166b4cu: goto label_166b4c;
        case 0x166b50u: goto label_166b50;
        case 0x166b54u: goto label_166b54;
        case 0x166b58u: goto label_166b58;
        case 0x166b5cu: goto label_166b5c;
        case 0x166b60u: goto label_166b60;
        case 0x166b64u: goto label_166b64;
        case 0x166b68u: goto label_166b68;
        case 0x166b6cu: goto label_166b6c;
        case 0x166b70u: goto label_166b70;
        case 0x166b74u: goto label_166b74;
        case 0x166b78u: goto label_166b78;
        case 0x166b7cu: goto label_166b7c;
        case 0x166b80u: goto label_166b80;
        case 0x166b84u: goto label_166b84;
        case 0x166b88u: goto label_166b88;
        case 0x166b8cu: goto label_166b8c;
        case 0x166b90u: goto label_166b90;
        case 0x166b94u: goto label_166b94;
        case 0x166b98u: goto label_166b98;
        case 0x166b9cu: goto label_166b9c;
        case 0x166ba0u: goto label_166ba0;
        case 0x166ba4u: goto label_166ba4;
        case 0x166ba8u: goto label_166ba8;
        case 0x166bacu: goto label_166bac;
        case 0x166bb0u: goto label_166bb0;
        case 0x166bb4u: goto label_166bb4;
        case 0x166bb8u: goto label_166bb8;
        case 0x166bbcu: goto label_166bbc;
        case 0x166bc0u: goto label_166bc0;
        case 0x166bc4u: goto label_166bc4;
        case 0x166bc8u: goto label_166bc8;
        case 0x166bccu: goto label_166bcc;
        case 0x166bd0u: goto label_166bd0;
        case 0x166bd4u: goto label_166bd4;
        case 0x166bd8u: goto label_166bd8;
        case 0x166bdcu: goto label_166bdc;
        case 0x166be0u: goto label_166be0;
        case 0x166be4u: goto label_166be4;
        case 0x166be8u: goto label_166be8;
        case 0x166becu: goto label_166bec;
        case 0x166bf0u: goto label_166bf0;
        case 0x166bf4u: goto label_166bf4;
        case 0x166bf8u: goto label_166bf8;
        case 0x166bfcu: goto label_166bfc;
        case 0x166c00u: goto label_166c00;
        case 0x166c04u: goto label_166c04;
        case 0x166c08u: goto label_166c08;
        case 0x166c0cu: goto label_166c0c;
        case 0x166c10u: goto label_166c10;
        case 0x166c14u: goto label_166c14;
        case 0x166c18u: goto label_166c18;
        case 0x166c1cu: goto label_166c1c;
        case 0x166c20u: goto label_166c20;
        case 0x166c24u: goto label_166c24;
        case 0x166c28u: goto label_166c28;
        case 0x166c2cu: goto label_166c2c;
        case 0x166c30u: goto label_166c30;
        case 0x166c34u: goto label_166c34;
        case 0x166c38u: goto label_166c38;
        case 0x166c3cu: goto label_166c3c;
        case 0x166c40u: goto label_166c40;
        case 0x166c44u: goto label_166c44;
        case 0x166c48u: goto label_166c48;
        case 0x166c4cu: goto label_166c4c;
        case 0x166c50u: goto label_166c50;
        case 0x166c54u: goto label_166c54;
        case 0x166c58u: goto label_166c58;
        case 0x166c5cu: goto label_166c5c;
        case 0x166c60u: goto label_166c60;
        case 0x166c64u: goto label_166c64;
        case 0x166c68u: goto label_166c68;
        case 0x166c6cu: goto label_166c6c;
        case 0x166c70u: goto label_166c70;
        case 0x166c74u: goto label_166c74;
        case 0x166c78u: goto label_166c78;
        case 0x166c7cu: goto label_166c7c;
        case 0x166c80u: goto label_166c80;
        case 0x166c84u: goto label_166c84;
        case 0x166c88u: goto label_166c88;
        case 0x166c8cu: goto label_166c8c;
        case 0x166c90u: goto label_166c90;
        case 0x166c94u: goto label_166c94;
        case 0x166c98u: goto label_166c98;
        case 0x166c9cu: goto label_166c9c;
        case 0x166ca0u: goto label_166ca0;
        case 0x166ca4u: goto label_166ca4;
        case 0x166ca8u: goto label_166ca8;
        case 0x166cacu: goto label_166cac;
        case 0x166cb0u: goto label_166cb0;
        case 0x166cb4u: goto label_166cb4;
        case 0x166cb8u: goto label_166cb8;
        case 0x166cbcu: goto label_166cbc;
        case 0x166cc0u: goto label_166cc0;
        case 0x166cc4u: goto label_166cc4;
        case 0x166cc8u: goto label_166cc8;
        case 0x166cccu: goto label_166ccc;
        case 0x166cd0u: goto label_166cd0;
        case 0x166cd4u: goto label_166cd4;
        case 0x166cd8u: goto label_166cd8;
        case 0x166cdcu: goto label_166cdc;
        case 0x166ce0u: goto label_166ce0;
        case 0x166ce4u: goto label_166ce4;
        case 0x166ce8u: goto label_166ce8;
        case 0x166cecu: goto label_166cec;
        case 0x166cf0u: goto label_166cf0;
        case 0x166cf4u: goto label_166cf4;
        case 0x166cf8u: goto label_166cf8;
        case 0x166cfcu: goto label_166cfc;
        case 0x166d00u: goto label_166d00;
        case 0x166d04u: goto label_166d04;
        case 0x166d08u: goto label_166d08;
        case 0x166d0cu: goto label_166d0c;
        case 0x166d10u: goto label_166d10;
        case 0x166d14u: goto label_166d14;
        case 0x166d18u: goto label_166d18;
        case 0x166d1cu: goto label_166d1c;
        case 0x166d20u: goto label_166d20;
        case 0x166d24u: goto label_166d24;
        case 0x166d28u: goto label_166d28;
        case 0x166d2cu: goto label_166d2c;
        case 0x166d30u: goto label_166d30;
        case 0x166d34u: goto label_166d34;
        case 0x166d38u: goto label_166d38;
        case 0x166d3cu: goto label_166d3c;
        case 0x166d40u: goto label_166d40;
        case 0x166d44u: goto label_166d44;
        case 0x166d48u: goto label_166d48;
        case 0x166d4cu: goto label_166d4c;
        case 0x166d50u: goto label_166d50;
        case 0x166d54u: goto label_166d54;
        case 0x166d58u: goto label_166d58;
        case 0x166d5cu: goto label_166d5c;
        case 0x166d60u: goto label_166d60;
        case 0x166d64u: goto label_166d64;
        case 0x166d68u: goto label_166d68;
        case 0x166d6cu: goto label_166d6c;
        case 0x166d70u: goto label_166d70;
        case 0x166d74u: goto label_166d74;
        case 0x166d78u: goto label_166d78;
        case 0x166d7cu: goto label_166d7c;
        case 0x166d80u: goto label_166d80;
        case 0x166d84u: goto label_166d84;
        case 0x166d88u: goto label_166d88;
        case 0x166d8cu: goto label_166d8c;
        case 0x166d90u: goto label_166d90;
        case 0x166d94u: goto label_166d94;
        case 0x166d98u: goto label_166d98;
        case 0x166d9cu: goto label_166d9c;
        case 0x166da0u: goto label_166da0;
        case 0x166da4u: goto label_166da4;
        case 0x166da8u: goto label_166da8;
        case 0x166dacu: goto label_166dac;
        case 0x166db0u: goto label_166db0;
        case 0x166db4u: goto label_166db4;
        case 0x166db8u: goto label_166db8;
        case 0x166dbcu: goto label_166dbc;
        case 0x166dc0u: goto label_166dc0;
        case 0x166dc4u: goto label_166dc4;
        case 0x166dc8u: goto label_166dc8;
        case 0x166dccu: goto label_166dcc;
        case 0x166dd0u: goto label_166dd0;
        case 0x166dd4u: goto label_166dd4;
        case 0x166dd8u: goto label_166dd8;
        case 0x166ddcu: goto label_166ddc;
        case 0x166de0u: goto label_166de0;
        case 0x166de4u: goto label_166de4;
        case 0x166de8u: goto label_166de8;
        case 0x166decu: goto label_166dec;
        case 0x166df0u: goto label_166df0;
        case 0x166df4u: goto label_166df4;
        case 0x166df8u: goto label_166df8;
        case 0x166dfcu: goto label_166dfc;
        case 0x166e00u: goto label_166e00;
        case 0x166e04u: goto label_166e04;
        case 0x166e08u: goto label_166e08;
        case 0x166e0cu: goto label_166e0c;
        case 0x166e10u: goto label_166e10;
        case 0x166e14u: goto label_166e14;
        case 0x166e18u: goto label_166e18;
        case 0x166e1cu: goto label_166e1c;
        case 0x166e20u: goto label_166e20;
        case 0x166e24u: goto label_166e24;
        case 0x166e28u: goto label_166e28;
        case 0x166e2cu: goto label_166e2c;
        case 0x166e30u: goto label_166e30;
        case 0x166e34u: goto label_166e34;
        case 0x166e38u: goto label_166e38;
        case 0x166e3cu: goto label_166e3c;
        case 0x166e40u: goto label_166e40;
        case 0x166e44u: goto label_166e44;
        case 0x166e48u: goto label_166e48;
        case 0x166e4cu: goto label_166e4c;
        case 0x166e50u: goto label_166e50;
        case 0x166e54u: goto label_166e54;
        case 0x166e58u: goto label_166e58;
        case 0x166e5cu: goto label_166e5c;
        case 0x166e60u: goto label_166e60;
        case 0x166e64u: goto label_166e64;
        case 0x166e68u: goto label_166e68;
        case 0x166e6cu: goto label_166e6c;
        case 0x166e70u: goto label_166e70;
        case 0x166e74u: goto label_166e74;
        case 0x166e78u: goto label_166e78;
        case 0x166e7cu: goto label_166e7c;
        case 0x166e80u: goto label_166e80;
        case 0x166e84u: goto label_166e84;
        case 0x166e88u: goto label_166e88;
        case 0x166e8cu: goto label_166e8c;
        case 0x166e90u: goto label_166e90;
        case 0x166e94u: goto label_166e94;
        case 0x166e98u: goto label_166e98;
        case 0x166e9cu: goto label_166e9c;
        case 0x166ea0u: goto label_166ea0;
        case 0x166ea4u: goto label_166ea4;
        case 0x166ea8u: goto label_166ea8;
        case 0x166eacu: goto label_166eac;
        case 0x166eb0u: goto label_166eb0;
        case 0x166eb4u: goto label_166eb4;
        case 0x166eb8u: goto label_166eb8;
        case 0x166ebcu: goto label_166ebc;
        case 0x166ec0u: goto label_166ec0;
        case 0x166ec4u: goto label_166ec4;
        case 0x166ec8u: goto label_166ec8;
        case 0x166eccu: goto label_166ecc;
        case 0x166ed0u: goto label_166ed0;
        case 0x166ed4u: goto label_166ed4;
        case 0x166ed8u: goto label_166ed8;
        case 0x166edcu: goto label_166edc;
        case 0x166ee0u: goto label_166ee0;
        case 0x166ee4u: goto label_166ee4;
        case 0x166ee8u: goto label_166ee8;
        case 0x166eecu: goto label_166eec;
        case 0x166ef0u: goto label_166ef0;
        case 0x166ef4u: goto label_166ef4;
        case 0x166ef8u: goto label_166ef8;
        case 0x166efcu: goto label_166efc;
        case 0x166f00u: goto label_166f00;
        case 0x166f04u: goto label_166f04;
        case 0x166f08u: goto label_166f08;
        case 0x166f0cu: goto label_166f0c;
        case 0x166f10u: goto label_166f10;
        case 0x166f14u: goto label_166f14;
        case 0x166f18u: goto label_166f18;
        case 0x166f1cu: goto label_166f1c;
        case 0x166f20u: goto label_166f20;
        case 0x166f24u: goto label_166f24;
        case 0x166f28u: goto label_166f28;
        case 0x166f2cu: goto label_166f2c;
        case 0x166f30u: goto label_166f30;
        case 0x166f34u: goto label_166f34;
        case 0x166f38u: goto label_166f38;
        case 0x166f3cu: goto label_166f3c;
        case 0x166f40u: goto label_166f40;
        case 0x166f44u: goto label_166f44;
        case 0x166f48u: goto label_166f48;
        case 0x166f4cu: goto label_166f4c;
        case 0x166f50u: goto label_166f50;
        case 0x166f54u: goto label_166f54;
        case 0x166f58u: goto label_166f58;
        case 0x166f5cu: goto label_166f5c;
        case 0x166f60u: goto label_166f60;
        case 0x166f64u: goto label_166f64;
        case 0x166f68u: goto label_166f68;
        case 0x166f6cu: goto label_166f6c;
        case 0x166f70u: goto label_166f70;
        case 0x166f74u: goto label_166f74;
        case 0x166f78u: goto label_166f78;
        case 0x166f7cu: goto label_166f7c;
        case 0x166f80u: goto label_166f80;
        case 0x166f84u: goto label_166f84;
        case 0x166f88u: goto label_166f88;
        case 0x166f8cu: goto label_166f8c;
        case 0x166f90u: goto label_166f90;
        case 0x166f94u: goto label_166f94;
        case 0x166f98u: goto label_166f98;
        case 0x166f9cu: goto label_166f9c;
        case 0x166fa0u: goto label_166fa0;
        case 0x166fa4u: goto label_166fa4;
        case 0x166fa8u: goto label_166fa8;
        case 0x166facu: goto label_166fac;
        case 0x166fb0u: goto label_166fb0;
        case 0x166fb4u: goto label_166fb4;
        case 0x166fb8u: goto label_166fb8;
        case 0x166fbcu: goto label_166fbc;
        case 0x166fc0u: goto label_166fc0;
        case 0x166fc4u: goto label_166fc4;
        case 0x166fc8u: goto label_166fc8;
        case 0x166fccu: goto label_166fcc;
        case 0x166fd0u: goto label_166fd0;
        case 0x166fd4u: goto label_166fd4;
        case 0x166fd8u: goto label_166fd8;
        case 0x166fdcu: goto label_166fdc;
        case 0x166fe0u: goto label_166fe0;
        case 0x166fe4u: goto label_166fe4;
        case 0x166fe8u: goto label_166fe8;
        case 0x166fecu: goto label_166fec;
        case 0x166ff0u: goto label_166ff0;
        case 0x166ff4u: goto label_166ff4;
        case 0x166ff8u: goto label_166ff8;
        case 0x166ffcu: goto label_166ffc;
        case 0x167000u: goto label_167000;
        case 0x167004u: goto label_167004;
        case 0x167008u: goto label_167008;
        case 0x16700cu: goto label_16700c;
        case 0x167010u: goto label_167010;
        case 0x167014u: goto label_167014;
        case 0x167018u: goto label_167018;
        case 0x16701cu: goto label_16701c;
        case 0x167020u: goto label_167020;
        case 0x167024u: goto label_167024;
        case 0x167028u: goto label_167028;
        case 0x16702cu: goto label_16702c;
        case 0x167030u: goto label_167030;
        case 0x167034u: goto label_167034;
        case 0x167038u: goto label_167038;
        case 0x16703cu: goto label_16703c;
        case 0x167040u: goto label_167040;
        case 0x167044u: goto label_167044;
        case 0x167048u: goto label_167048;
        case 0x16704cu: goto label_16704c;
        case 0x167050u: goto label_167050;
        case 0x167054u: goto label_167054;
        case 0x167058u: goto label_167058;
        case 0x16705cu: goto label_16705c;
        case 0x167060u: goto label_167060;
        case 0x167064u: goto label_167064;
        case 0x167068u: goto label_167068;
        case 0x16706cu: goto label_16706c;
        case 0x167070u: goto label_167070;
        case 0x167074u: goto label_167074;
        case 0x167078u: goto label_167078;
        case 0x16707cu: goto label_16707c;
        case 0x167080u: goto label_167080;
        case 0x167084u: goto label_167084;
        case 0x167088u: goto label_167088;
        case 0x16708cu: goto label_16708c;
        case 0x167090u: goto label_167090;
        case 0x167094u: goto label_167094;
        case 0x167098u: goto label_167098;
        case 0x16709cu: goto label_16709c;
        case 0x1670a0u: goto label_1670a0;
        case 0x1670a4u: goto label_1670a4;
        case 0x1670a8u: goto label_1670a8;
        case 0x1670acu: goto label_1670ac;
        case 0x1670b0u: goto label_1670b0;
        case 0x1670b4u: goto label_1670b4;
        case 0x1670b8u: goto label_1670b8;
        case 0x1670bcu: goto label_1670bc;
        case 0x1670c0u: goto label_1670c0;
        case 0x1670c4u: goto label_1670c4;
        case 0x1670c8u: goto label_1670c8;
        case 0x1670ccu: goto label_1670cc;
        case 0x1670d0u: goto label_1670d0;
        case 0x1670d4u: goto label_1670d4;
        case 0x1670d8u: goto label_1670d8;
        case 0x1670dcu: goto label_1670dc;
        case 0x1670e0u: goto label_1670e0;
        case 0x1670e4u: goto label_1670e4;
        case 0x1670e8u: goto label_1670e8;
        case 0x1670ecu: goto label_1670ec;
        case 0x1670f0u: goto label_1670f0;
        case 0x1670f4u: goto label_1670f4;
        case 0x1670f8u: goto label_1670f8;
        case 0x1670fcu: goto label_1670fc;
        case 0x167100u: goto label_167100;
        case 0x167104u: goto label_167104;
        case 0x167108u: goto label_167108;
        case 0x16710cu: goto label_16710c;
        case 0x167110u: goto label_167110;
        case 0x167114u: goto label_167114;
        case 0x167118u: goto label_167118;
        case 0x16711cu: goto label_16711c;
        case 0x167120u: goto label_167120;
        case 0x167124u: goto label_167124;
        case 0x167128u: goto label_167128;
        case 0x16712cu: goto label_16712c;
        case 0x167130u: goto label_167130;
        case 0x167134u: goto label_167134;
        case 0x167138u: goto label_167138;
        case 0x16713cu: goto label_16713c;
        case 0x167140u: goto label_167140;
        case 0x167144u: goto label_167144;
        case 0x167148u: goto label_167148;
        case 0x16714cu: goto label_16714c;
        case 0x167150u: goto label_167150;
        case 0x167154u: goto label_167154;
        case 0x167158u: goto label_167158;
        case 0x16715cu: goto label_16715c;
        case 0x167160u: goto label_167160;
        case 0x167164u: goto label_167164;
        case 0x167168u: goto label_167168;
        case 0x16716cu: goto label_16716c;
        case 0x167170u: goto label_167170;
        case 0x167174u: goto label_167174;
        case 0x167178u: goto label_167178;
        case 0x16717cu: goto label_16717c;
        case 0x167180u: goto label_167180;
        case 0x167184u: goto label_167184;
        case 0x167188u: goto label_167188;
        case 0x16718cu: goto label_16718c;
        case 0x167190u: goto label_167190;
        case 0x167194u: goto label_167194;
        case 0x167198u: goto label_167198;
        case 0x16719cu: goto label_16719c;
        case 0x1671a0u: goto label_1671a0;
        case 0x1671a4u: goto label_1671a4;
        case 0x1671a8u: goto label_1671a8;
        case 0x1671acu: goto label_1671ac;
        default: break;
    }

    ctx->pc = 0x166750u;

label_166750:
    // 0x166750: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
label_166754:
    if (ctx->pc == 0x166754u) {
        ctx->pc = 0x166754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166750u;
        // 0x166754: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166758u;
        goto label_166758;
    }
    ctx->pc = 0x166750u;
    {
        const bool branch_taken_0x166750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x166750) {
            ctx->pc = 0x166754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166750u;
            // 0x166754: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166768u;
            goto label_166768;
        }
    }
    ctx->pc = 0x166758u;
label_166758:
    // 0x166758: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166758u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16675c:
    // 0x16675c: 0xc05964c  jal         func_165930
label_166760:
    if (ctx->pc == 0x166760u) {
        ctx->pc = 0x166760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16675Cu;
        // 0x166760: 0x2484b7b0  addiu       $a0, $a0, -0x4850 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166764u;
        goto label_166764;
    }
    ctx->pc = 0x16675Cu;
    SET_GPR_U32(ctx, 31, 0x166764u);
    ctx->pc = 0x166760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16675Cu;
    // 0x166760: 0x2484b7b0  addiu       $a0, $a0, -0x4850 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x16675Cu, 0x166764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166764u;
label_166764:
    // 0x166764: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x166764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_166768:
    // 0x166768: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_16676c:
    if (ctx->pc == 0x16676Cu) {
        ctx->pc = 0x16676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166768u;
        // 0x16676c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166770u;
        goto label_166770;
    }
    ctx->pc = 0x166768u;
    {
        const bool branch_taken_0x166768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166768) {
            ctx->pc = 0x16676Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166768u;
            // 0x16676c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166780u;
            goto label_166780;
        }
    }
    ctx->pc = 0x166770u;
label_166770:
    // 0x166770: 0x40f809  jalr        $v0
label_166774:
    if (ctx->pc == 0x166774u) {
        ctx->pc = 0x166774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166770u;
        // 0x166774: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166778u;
        goto label_166778;
    }
    ctx->pc = 0x166770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166778u);
        ctx->pc = 0x166774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166770u;
        // 0x166774: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166770u, 0x166778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166778u;
label_166778:
    // 0x166778: 0x10000006  b           . + 4 + (0x6 << 2)
label_16677c:
    if (ctx->pc == 0x16677Cu) {
        ctx->pc = 0x16677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166778u;
        // 0x16677c: 0xdfb00260  ld          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166780u;
        goto label_166780;
    }
    ctx->pc = 0x166778u;
    {
        const bool branch_taken_0x166778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166778u;
        // 0x16677c: 0xdfb00260  ld          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166778) {
            ctx->pc = 0x166794u;
            goto label_166794;
        }
    }
    ctx->pc = 0x166780u;
label_166780:
    // 0x166780: 0x2484b7d8  addiu       $a0, $a0, -0x4828
    ctx->pc = 0x166780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948824));
label_166784:
    // 0x166784: 0xc05964c  jal         func_165930
label_166788:
    if (ctx->pc == 0x166788u) {
        ctx->pc = 0x16678Cu;
        goto label_16678c;
    }
    ctx->pc = 0x166784u;
    SET_GPR_U32(ctx, 31, 0x16678Cu);
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166784u, 0x16678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16678Cu;
label_16678c:
    // 0x16678c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16678cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166790:
    // 0x166790: 0xdfb00260  ld          $s0, 0x260($sp)
    ctx->pc = 0x166790u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
label_166794:
    // 0x166794: 0xdfb10268  ld          $s1, 0x268($sp)
    ctx->pc = 0x166794u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 616)));
label_166798:
    // 0x166798: 0xdfbf0270  ld          $ra, 0x270($sp)
    ctx->pc = 0x166798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 624)));
label_16679c:
    // 0x16679c: 0x3e00008  jr          $ra
label_1667a0:
    if (ctx->pc == 0x1667A0u) {
        ctx->pc = 0x1667A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16679Cu;
        // 0x1667a0: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1667A4u;
        goto label_1667a4;
    }
    ctx->pc = 0x16679Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1667A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16679Cu;
        // 0x1667a0: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16679Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1667A4u;
label_1667a4:
    // 0x1667a4: 0x0  nop
    ctx->pc = 0x1667a4u;
    // NOP
label_1667a8:
    // 0x1667a8: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x1667a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
label_1667ac:
    // 0x1667ac: 0xffb00260  sd          $s0, 0x260($sp)
    ctx->pc = 0x1667acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 16));
label_1667b0:
    // 0x1667b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1667b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1667b4:
    // 0x1667b4: 0xffb20270  sd          $s2, 0x270($sp)
    ctx->pc = 0x1667b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 18));
label_1667b8:
    // 0x1667b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1667b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1667bc:
    // 0x1667bc: 0xffb10268  sd          $s1, 0x268($sp)
    ctx->pc = 0x1667bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 616), GPR_U64(ctx, 17));
label_1667c0:
    // 0x1667c0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_1667c4:
    if (ctx->pc == 0x1667C4u) {
        ctx->pc = 0x1667C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667C0u;
        // 0x1667c4: 0xffbf0278  sd          $ra, 0x278($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 632), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1667C8u;
        goto label_1667c8;
    }
    ctx->pc = 0x1667C0u;
    {
        const bool branch_taken_0x1667c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1667C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667C0u;
        // 0x1667c4: 0xffbf0278  sd          $ra, 0x278($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 632), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1667c0) {
            ctx->pc = 0x1667D8u;
            goto label_1667d8;
        }
    }
    ctx->pc = 0x1667C8u;
label_1667c8:
    // 0x1667c8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1667c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1667cc:
    // 0x1667cc: 0x10000020  b           . + 4 + (0x20 << 2)
label_1667d0:
    if (ctx->pc == 0x1667D0u) {
        ctx->pc = 0x1667D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667CCu;
        // 0x1667d0: 0x2484b7f8  addiu       $a0, $a0, -0x4808 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948856));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1667D4u;
        goto label_1667d4;
    }
    ctx->pc = 0x1667CCu;
    {
        const bool branch_taken_0x1667cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1667D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667CCu;
        // 0x1667d0: 0x2484b7f8  addiu       $a0, $a0, -0x4808 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1667cc) {
            ctx->pc = 0x166850u;
            goto label_166850;
        }
    }
    ctx->pc = 0x1667D4u;
label_1667d4:
    // 0x1667d4: 0x0  nop
    ctx->pc = 0x1667d4u;
    // NOP
label_1667d8:
    // 0x1667d8: 0x27b10130  addiu       $s1, $sp, 0x130
    ctx->pc = 0x1667d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_1667dc:
    // 0x1667dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1667dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1667e0:
    // 0x1667e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1667e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1667e4:
    // 0x1667e4: 0xc059880  jal         func_166200
label_1667e8:
    if (ctx->pc == 0x1667E8u) {
        ctx->pc = 0x1667E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667E4u;
        // 0x1667e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1667ECu;
        goto label_1667ec;
    }
    ctx->pc = 0x1667E4u;
    SET_GPR_U32(ctx, 31, 0x1667ECu);
    ctx->pc = 0x1667E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1667E4u;
    // 0x1667e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166200u, 0x1667E4u, 0x1667ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1667ECu;
label_1667ec:
    // 0x1667ec: 0x83a20130  lb          $v0, 0x130($sp)
    ctx->pc = 0x1667ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
label_1667f0:
    // 0x1667f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1667f4:
    if (ctx->pc == 0x1667F4u) {
        ctx->pc = 0x1667F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667F0u;
        // 0x1667f4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1667F8u;
        goto label_1667f8;
    }
    ctx->pc = 0x1667F0u;
    {
        const bool branch_taken_0x1667f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1667F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667F0u;
        // 0x1667f4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1667f0) {
            ctx->pc = 0x166808u;
            goto label_166808;
        }
    }
    ctx->pc = 0x1667F8u;
label_1667f8:
    // 0x1667f8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1667f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1667fc:
    // 0x1667fc: 0x10000014  b           . + 4 + (0x14 << 2)
label_166800:
    if (ctx->pc == 0x166800u) {
        ctx->pc = 0x166800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667FCu;
        // 0x166800: 0x2484b7f8  addiu       $a0, $a0, -0x4808 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948856));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166804u;
        goto label_166804;
    }
    ctx->pc = 0x1667FCu;
    {
        const bool branch_taken_0x1667fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667FCu;
        // 0x166800: 0x2484b7f8  addiu       $a0, $a0, -0x4808 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1667fc) {
            ctx->pc = 0x166850u;
            goto label_166850;
        }
    }
    ctx->pc = 0x166804u;
label_166804:
    // 0x166804: 0x0  nop
    ctx->pc = 0x166804u;
    // NOP
label_166808:
    // 0x166808: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x166808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_16680c:
    // 0x16680c: 0xc0597ee  jal         func_165FB8
label_166810:
    if (ctx->pc == 0x166810u) {
        ctx->pc = 0x166810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16680Cu;
        // 0x166810: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166814u;
        goto label_166814;
    }
    ctx->pc = 0x16680Cu;
    SET_GPR_U32(ctx, 31, 0x166814u);
    ctx->pc = 0x166810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16680Cu;
    // 0x166810: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165FB8u, 0x16680Cu, 0x166814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166814u;
label_166814:
    // 0x166814: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x166814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_166818:
    // 0x166818: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
label_16681c:
    if (ctx->pc == 0x16681Cu) {
        ctx->pc = 0x16681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166818u;
        // 0x16681c: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166820u;
        goto label_166820;
    }
    ctx->pc = 0x166818u;
    {
        const bool branch_taken_0x166818 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x166818) {
            ctx->pc = 0x16681Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166818u;
            // 0x16681c: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166830u;
            goto label_166830;
        }
    }
    ctx->pc = 0x166820u;
label_166820:
    // 0x166820: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166824:
    // 0x166824: 0xc05964c  jal         func_165930
label_166828:
    if (ctx->pc == 0x166828u) {
        ctx->pc = 0x166828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166824u;
        // 0x166828: 0x2484b850  addiu       $a0, $a0, -0x47B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948944));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16682Cu;
        goto label_16682c;
    }
    ctx->pc = 0x166824u;
    SET_GPR_U32(ctx, 31, 0x16682Cu);
    ctx->pc = 0x166828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166824u;
    // 0x166828: 0x2484b850  addiu       $a0, $a0, -0x47B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166824u, 0x16682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16682Cu;
label_16682c:
    // 0x16682c: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x16682cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_166830:
    // 0x166830: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_166834:
    if (ctx->pc == 0x166834u) {
        ctx->pc = 0x166834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166830u;
        // 0x166834: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166838u;
        goto label_166838;
    }
    ctx->pc = 0x166830u;
    {
        const bool branch_taken_0x166830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x166834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166830u;
        // 0x166834: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166830) {
            ctx->pc = 0x166848u;
            goto label_166848;
        }
    }
    ctx->pc = 0x166838u;
label_166838:
    // 0x166838: 0x40f809  jalr        $v0
label_16683c:
    if (ctx->pc == 0x16683Cu) {
        ctx->pc = 0x16683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166838u;
        // 0x16683c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166840u;
        goto label_166840;
    }
    ctx->pc = 0x166838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166840u);
        ctx->pc = 0x16683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166838u;
        // 0x16683c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166838u, 0x166840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166840u;
label_166840:
    // 0x166840: 0x10000007  b           . + 4 + (0x7 << 2)
label_166844:
    if (ctx->pc == 0x166844u) {
        ctx->pc = 0x166844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166840u;
        // 0x166844: 0xdfb00260  ld          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166848u;
        goto label_166848;
    }
    ctx->pc = 0x166840u;
    {
        const bool branch_taken_0x166840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166840u;
        // 0x166844: 0xdfb00260  ld          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166840) {
            ctx->pc = 0x166860u;
            goto label_166860;
        }
    }
    ctx->pc = 0x166848u;
label_166848:
    // 0x166848: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166848u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16684c:
    // 0x16684c: 0x2484b878  addiu       $a0, $a0, -0x4788
    ctx->pc = 0x16684cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948984));
label_166850:
    // 0x166850: 0xc05964c  jal         func_165930
label_166854:
    if (ctx->pc == 0x166854u) {
        ctx->pc = 0x166858u;
        goto label_166858;
    }
    ctx->pc = 0x166850u;
    SET_GPR_U32(ctx, 31, 0x166858u);
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166850u, 0x166858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166858u;
label_166858:
    // 0x166858: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x166858u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16685c:
    // 0x16685c: 0xdfb00260  ld          $s0, 0x260($sp)
    ctx->pc = 0x16685cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
label_166860:
    // 0x166860: 0xdfb10268  ld          $s1, 0x268($sp)
    ctx->pc = 0x166860u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 616)));
label_166864:
    // 0x166864: 0xdfb20270  ld          $s2, 0x270($sp)
    ctx->pc = 0x166864u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 624)));
label_166868:
    // 0x166868: 0xdfbf0278  ld          $ra, 0x278($sp)
    ctx->pc = 0x166868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 632)));
label_16686c:
    // 0x16686c: 0x3e00008  jr          $ra
label_166870:
    if (ctx->pc == 0x166870u) {
        ctx->pc = 0x166870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16686Cu;
        // 0x166870: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166874u;
        goto label_166874;
    }
    ctx->pc = 0x16686Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16686Cu;
        // 0x166870: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16686Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166874u;
label_166874:
    // 0x166874: 0x0  nop
    ctx->pc = 0x166874u;
    // NOP
label_166878:
    // 0x166878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16687c:
    // 0x16687c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_166880:
    if (ctx->pc == 0x166880u) {
        ctx->pc = 0x166880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16687Cu;
        // 0x166880: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166884u;
        goto label_166884;
    }
    ctx->pc = 0x16687Cu;
    {
        const bool branch_taken_0x16687c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x166880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16687Cu;
        // 0x166880: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16687c) {
            ctx->pc = 0x166898u;
            goto label_166898;
        }
    }
    ctx->pc = 0x166884u;
label_166884:
    // 0x166884: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166884u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166888:
    // 0x166888: 0xc05964c  jal         func_165930
label_16688c:
    if (ctx->pc == 0x16688Cu) {
        ctx->pc = 0x16688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166888u;
        // 0x16688c: 0x2484b898  addiu       $a0, $a0, -0x4768 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166890u;
        goto label_166890;
    }
    ctx->pc = 0x166888u;
    SET_GPR_U32(ctx, 31, 0x166890u);
    ctx->pc = 0x16688Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166888u;
    // 0x16688c: 0x2484b898  addiu       $a0, $a0, -0x4768 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166888u, 0x166890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166890u;
label_166890:
    // 0x166890: 0x1000000d  b           . + 4 + (0xD << 2)
label_166894:
    if (ctx->pc == 0x166894u) {
        ctx->pc = 0x166894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166890u;
        // 0x166894: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166898u;
        goto label_166898;
    }
    ctx->pc = 0x166890u;
    {
        const bool branch_taken_0x166890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166890u;
        // 0x166894: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166890) {
            ctx->pc = 0x1668C8u;
            goto label_1668c8;
        }
    }
    ctx->pc = 0x166898u;
label_166898:
    // 0x166898: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x166898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16689c:
    // 0x16689c: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x16689cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
label_1668a0:
    // 0x1668a0: 0x8c420060  lw          $v0, 0x60($v0)
    ctx->pc = 0x1668a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_1668a4:
    // 0x1668a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1668a8:
    if (ctx->pc == 0x1668A8u) {
        ctx->pc = 0x1668A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1668A4u;
        // 0x1668a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1668ACu;
        goto label_1668ac;
    }
    ctx->pc = 0x1668A4u;
    {
        const bool branch_taken_0x1668a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1668A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1668A4u;
        // 0x1668a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1668a4) {
            ctx->pc = 0x1668C4u;
            goto label_1668c4;
        }
    }
    ctx->pc = 0x1668ACu;
label_1668ac:
    // 0x1668ac: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1668acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1668b0:
    // 0x1668b0: 0x2405012c  addiu       $a1, $zero, 0x12C
    ctx->pc = 0x1668b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
label_1668b4:
    // 0x1668b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1668b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1668b8:
    // 0x1668b8: 0x40f809  jalr        $v0
label_1668bc:
    if (ctx->pc == 0x1668BCu) {
        ctx->pc = 0x1668BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1668B8u;
        // 0x1668bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1668C0u;
        goto label_1668c0;
    }
    ctx->pc = 0x1668B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1668C0u);
        ctx->pc = 0x1668BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1668B8u;
        // 0x1668bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1668B8u, 0x1668C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1668C0u;
label_1668c0:
    // 0x1668c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1668c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1668c4:
    // 0x1668c4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1668c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1668c8:
    // 0x1668c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1668c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1668cc:
    // 0x1668cc: 0x3e00008  jr          $ra
label_1668d0:
    if (ctx->pc == 0x1668D0u) {
        ctx->pc = 0x1668D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1668CCu;
        // 0x1668d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1668D4u;
        goto label_1668d4;
    }
    ctx->pc = 0x1668CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1668D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1668CCu;
        // 0x1668d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1668CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1668D4u;
label_1668d4:
    // 0x1668d4: 0x0  nop
    ctx->pc = 0x1668d4u;
    // NOP
label_1668d8:
    // 0x1668d8: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x1668d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_1668dc:
    // 0x1668dc: 0xffb00130  sd          $s0, 0x130($sp)
    ctx->pc = 0x1668dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 16));
label_1668e0:
    // 0x1668e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1668e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1668e4:
    // 0x1668e4: 0xffb40150  sd          $s4, 0x150($sp)
    ctx->pc = 0x1668e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 20));
label_1668e8:
    // 0x1668e8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1668e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1668ec:
    // 0x1668ec: 0xffb10138  sd          $s1, 0x138($sp)
    ctx->pc = 0x1668ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 17));
label_1668f0:
    // 0x1668f0: 0xffb20140  sd          $s2, 0x140($sp)
    ctx->pc = 0x1668f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 18));
label_1668f4:
    // 0x1668f4: 0xffb30148  sd          $s3, 0x148($sp)
    ctx->pc = 0x1668f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 19));
label_1668f8:
    // 0x1668f8: 0xffb50158  sd          $s5, 0x158($sp)
    ctx->pc = 0x1668f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 21));
label_1668fc:
    // 0x1668fc: 0xffb60160  sd          $s6, 0x160($sp)
    ctx->pc = 0x1668fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 22));
label_166900:
    // 0x166900: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_166904:
    if (ctx->pc == 0x166904u) {
        ctx->pc = 0x166904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166900u;
        // 0x166904: 0xffbf0168  sd          $ra, 0x168($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166908u;
        goto label_166908;
    }
    ctx->pc = 0x166900u;
    {
        const bool branch_taken_0x166900 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x166904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166900u;
        // 0x166904: 0xffbf0168  sd          $ra, 0x168($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166900) {
            ctx->pc = 0x166914u;
            goto label_166914;
        }
    }
    ctx->pc = 0x166908u;
label_166908:
    // 0x166908: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x166908u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_16690c:
    // 0x16690c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_166910:
    if (ctx->pc == 0x166910u) {
        ctx->pc = 0x166914u;
        goto label_166914;
    }
    ctx->pc = 0x16690Cu;
    {
        const bool branch_taken_0x16690c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16690c) {
            ctx->pc = 0x166938u;
            goto label_166938;
        }
    }
    ctx->pc = 0x166914u;
label_166914:
    // 0x166914: 0xc0598d2  jal         func_166348
label_166918:
    if (ctx->pc == 0x166918u) {
        ctx->pc = 0x166918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166914u;
        // 0x166918: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16691Cu;
        goto label_16691c;
    }
    ctx->pc = 0x166914u;
    SET_GPR_U32(ctx, 31, 0x16691Cu);
    ctx->pc = 0x166918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166914u;
    // 0x166918: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166348u, 0x166914u, 0x16691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16691Cu;
label_16691c:
    // 0x16691c: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x16691cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_166920:
    // 0x166920: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_166924:
    if (ctx->pc == 0x166924u) {
        ctx->pc = 0x166928u;
        goto label_166928;
    }
    ctx->pc = 0x166920u;
    {
        const bool branch_taken_0x166920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x166920) {
            ctx->pc = 0x166950u;
            goto label_166950;
        }
    }
    ctx->pc = 0x166928u;
label_166928:
    // 0x166928: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166928u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16692c:
    // 0x16692c: 0x10000028  b           . + 4 + (0x28 << 2)
label_166930:
    if (ctx->pc == 0x166930u) {
        ctx->pc = 0x166930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16692Cu;
        // 0x166930: 0x2484b8c8  addiu       $a0, $a0, -0x4738 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166934u;
        goto label_166934;
    }
    ctx->pc = 0x16692Cu;
    {
        const bool branch_taken_0x16692c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16692Cu;
        // 0x166930: 0x2484b8c8  addiu       $a0, $a0, -0x4738 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16692c) {
            ctx->pc = 0x1669D0u;
            goto label_1669d0;
        }
    }
    ctx->pc = 0x166934u;
label_166934:
    // 0x166934: 0x0  nop
    ctx->pc = 0x166934u;
    // NOP
label_166938:
    // 0x166938: 0xc0704c8  jal         func_1C1320
label_16693c:
    if (ctx->pc == 0x16693Cu) {
        ctx->pc = 0x166940u;
        goto label_166940;
    }
    ctx->pc = 0x166938u;
    SET_GPR_U32(ctx, 31, 0x166940u);
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x166938u, 0x166940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166940u;
label_166940:
    // 0x166940: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x166940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_166944:
    // 0x166944: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x166944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_166948:
    // 0x166948: 0xc06fb52  jal         func_1BED48
label_16694c:
    if (ctx->pc == 0x16694Cu) {
        ctx->pc = 0x16694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166948u;
        // 0x16694c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166950u;
        goto label_166950;
    }
    ctx->pc = 0x166948u;
    SET_GPR_U32(ctx, 31, 0x166950u);
    ctx->pc = 0x16694Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166948u;
    // 0x16694c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x166948u, 0x166950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166950u;
label_166950:
    // 0x166950: 0xc0704c8  jal         func_1C1320
label_166954:
    if (ctx->pc == 0x166954u) {
        ctx->pc = 0x166954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166950u;
        // 0x166954: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166958u;
        goto label_166958;
    }
    ctx->pc = 0x166950u;
    SET_GPR_U32(ctx, 31, 0x166958u);
    ctx->pc = 0x166954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166950u;
    // 0x166954: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x166950u, 0x166958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166958u;
label_166958:
    // 0x166958: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x166958u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16695c:
    // 0x16695c: 0x5e400004  bgtzl       $s2, . + 4 + (0x4 << 2)
label_166960:
    if (ctx->pc == 0x166960u) {
        ctx->pc = 0x166960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16695Cu;
        // 0x166960: 0x3c02004f  lui         $v0, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166964u;
        goto label_166964;
    }
    ctx->pc = 0x16695Cu;
    {
        const bool branch_taken_0x16695c = (GPR_S64(ctx, 18) > 0);
        if (branch_taken_0x16695c) {
            ctx->pc = 0x166960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16695Cu;
            // 0x166960: 0x3c02004f  lui         $v0, 0x4F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166970u;
            goto label_166970;
        }
    }
    ctx->pc = 0x166964u;
label_166964:
    // 0x166964: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166964u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166968:
    // 0x166968: 0x10000019  b           . + 4 + (0x19 << 2)
label_16696c:
    if (ctx->pc == 0x16696Cu) {
        ctx->pc = 0x16696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166968u;
        // 0x16696c: 0x2484b8c8  addiu       $a0, $a0, -0x4738 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166970u;
        goto label_166970;
    }
    ctx->pc = 0x166968u;
    {
        const bool branch_taken_0x166968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166968u;
        // 0x16696c: 0x2484b8c8  addiu       $a0, $a0, -0x4738 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166968) {
            ctx->pc = 0x1669D0u;
            goto label_1669d0;
        }
    }
    ctx->pc = 0x166970u;
label_166970:
    // 0x166970: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x166970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166974:
    // 0x166974: 0x2453e004  addiu       $s3, $v0, -0x1FFC
    ctx->pc = 0x166974u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959108));
label_166978:
    // 0x166978: 0x3c16003b  lui         $s6, 0x3B
    ctx->pc = 0x166978u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)59 << 16));
label_16697c:
    // 0x16697c: 0x2675fffc  addiu       $s5, $s3, -0x4
    ctx->pc = 0x16697cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
label_166980:
    // 0x166980: 0x118100  sll         $s0, $s1, 4
    ctx->pc = 0x166980u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_166984:
    // 0x166984: 0x0  nop
    ctx->pc = 0x166984u;
    // NOP
label_166988:
    // 0x166988: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x166988u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_16698c:
    // 0x16698c: 0x2132821  addu        $a1, $s0, $s3
    ctx->pc = 0x16698cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_166990:
    // 0x166990: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x166990u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
label_166994:
    // 0x166994: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x166994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_166998:
    // 0x166998: 0xc070582  jal         func_1C1608
label_16699c:
    if (ctx->pc == 0x16699Cu) {
        ctx->pc = 0x16699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166998u;
        // 0x16699c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1669A0u;
        goto label_1669a0;
    }
    ctx->pc = 0x166998u;
    SET_GPR_U32(ctx, 31, 0x1669A0u);
    ctx->pc = 0x16699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166998u;
    // 0x16699c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1608u, 0x166998u, 0x1669A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1669A0u;
label_1669a0:
    // 0x1669a0: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_1669a4:
    if (ctx->pc == 0x1669A4u) {
        ctx->pc = 0x1669A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1669A0u;
        // 0x1669a4: 0x2a220020  slti        $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1669A8u;
        goto label_1669a8;
    }
    ctx->pc = 0x1669A0u;
    {
        const bool branch_taken_0x1669a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1669a0) {
            ctx->pc = 0x1669A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1669A0u;
            // 0x1669a4: 0x2a220020  slti        $v0, $s1, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1669E4u;
            goto label_1669e4;
        }
    }
    ctx->pc = 0x1669A8u;
label_1669a8:
    // 0x1669a8: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1669a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1669ac:
    // 0x1669ac: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1669b0:
    if (ctx->pc == 0x1669B0u) {
        ctx->pc = 0x1669B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1669ACu;
        // 0x1669b0: 0x26c4b8f0  addiu       $a0, $s6, -0x4710 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1669B4u;
        goto label_1669b4;
    }
    ctx->pc = 0x1669ACu;
    {
        const bool branch_taken_0x1669ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1669B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1669ACu;
        // 0x1669b0: 0x26c4b8f0  addiu       $a0, $s6, -0x4710 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1669ac) {
            ctx->pc = 0x1669D0u;
            goto label_1669d0;
        }
    }
    ctx->pc = 0x1669B4u;
label_1669b4:
    // 0x1669b4: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x1669b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1669b8:
    // 0x1669b8: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
label_1669bc:
    if (ctx->pc == 0x1669BCu) {
        ctx->pc = 0x1669BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1669B8u;
        // 0x1669bc: 0x2a220020  slti        $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1669C0u;
        goto label_1669c0;
    }
    ctx->pc = 0x1669B8u;
    {
        const bool branch_taken_0x1669b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1669b8) {
            ctx->pc = 0x1669BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1669B8u;
            // 0x1669bc: 0x2a220020  slti        $v0, $s1, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1669E4u;
            goto label_1669e4;
        }
    }
    ctx->pc = 0x1669C0u;
label_1669c0:
    // 0x1669c0: 0x200f809  jalr        $s0
label_1669c4:
    if (ctx->pc == 0x1669C4u) {
        ctx->pc = 0x1669C8u;
        goto label_1669c8;
    }
    ctx->pc = 0x1669C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x1669C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1669C0u, 0x1669C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1669C8u;
label_1669c8:
    // 0x1669c8: 0x10000005  b           . + 4 + (0x5 << 2)
label_1669cc:
    if (ctx->pc == 0x1669CCu) {
        ctx->pc = 0x1669CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1669C8u;
        // 0x1669cc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1669D0u;
        goto label_1669d0;
    }
    ctx->pc = 0x1669C8u;
    {
        const bool branch_taken_0x1669c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1669CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1669C8u;
        // 0x1669cc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1669c8) {
            ctx->pc = 0x1669E0u;
            goto label_1669e0;
        }
    }
    ctx->pc = 0x1669D0u;
label_1669d0:
    // 0x1669d0: 0xc05964c  jal         func_165930
label_1669d4:
    if (ctx->pc == 0x1669D4u) {
        ctx->pc = 0x1669D8u;
        goto label_1669d8;
    }
    ctx->pc = 0x1669D0u;
    SET_GPR_U32(ctx, 31, 0x1669D8u);
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x1669D0u, 0x1669D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1669D8u;
label_1669d8:
    // 0x1669d8: 0x10000005  b           . + 4 + (0x5 << 2)
label_1669dc:
    if (ctx->pc == 0x1669DCu) {
        ctx->pc = 0x1669DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1669D8u;
        // 0x1669dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1669E0u;
        goto label_1669e0;
    }
    ctx->pc = 0x1669D8u;
    {
        const bool branch_taken_0x1669d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1669DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1669D8u;
        // 0x1669dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1669d8) {
            ctx->pc = 0x1669F0u;
            goto label_1669f0;
        }
    }
    ctx->pc = 0x1669E0u;
label_1669e0:
    // 0x1669e0: 0x2a220020  slti        $v0, $s1, 0x20
    ctx->pc = 0x1669e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
label_1669e4:
    // 0x1669e4: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
label_1669e8:
    if (ctx->pc == 0x1669E8u) {
        ctx->pc = 0x1669E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1669E4u;
        // 0x1669e8: 0x118100  sll         $s0, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1669ECu;
        goto label_1669ec;
    }
    ctx->pc = 0x1669E4u;
    {
        const bool branch_taken_0x1669e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1669E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1669E4u;
        // 0x1669e8: 0x118100  sll         $s0, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1669e4) {
            ctx->pc = 0x166988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166988;
        }
    }
    ctx->pc = 0x1669ECu;
label_1669ec:
    // 0x1669ec: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1669ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1669f0:
    // 0x1669f0: 0xdfb00130  ld          $s0, 0x130($sp)
    ctx->pc = 0x1669f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_1669f4:
    // 0x1669f4: 0xdfb10138  ld          $s1, 0x138($sp)
    ctx->pc = 0x1669f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 312)));
label_1669f8:
    // 0x1669f8: 0xdfb20140  ld          $s2, 0x140($sp)
    ctx->pc = 0x1669f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_1669fc:
    // 0x1669fc: 0xdfb30148  ld          $s3, 0x148($sp)
    ctx->pc = 0x1669fcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 328)));
label_166a00:
    // 0x166a00: 0xdfb40150  ld          $s4, 0x150($sp)
    ctx->pc = 0x166a00u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_166a04:
    // 0x166a04: 0xdfb50158  ld          $s5, 0x158($sp)
    ctx->pc = 0x166a04u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 344)));
label_166a08:
    // 0x166a08: 0xdfb60160  ld          $s6, 0x160($sp)
    ctx->pc = 0x166a08u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 352)));
label_166a0c:
    // 0x166a0c: 0xdfbf0168  ld          $ra, 0x168($sp)
    ctx->pc = 0x166a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 360)));
label_166a10:
    // 0x166a10: 0x3e00008  jr          $ra
label_166a14:
    if (ctx->pc == 0x166A14u) {
        ctx->pc = 0x166A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A10u;
        // 0x166a14: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166A18u;
        goto label_166a18;
    }
    ctx->pc = 0x166A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A10u;
        // 0x166a14: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166A18u;
label_166a18:
    // 0x166a18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_166a1c:
    // 0x166a1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x166a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_166a20:
    // 0x166a20: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x166a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166a24:
    // 0x166a24: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_166a28:
    if (ctx->pc == 0x166A28u) {
        ctx->pc = 0x166A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A24u;
        // 0x166a28: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166A2Cu;
        goto label_166a2c;
    }
    ctx->pc = 0x166A24u;
    {
        const bool branch_taken_0x166a24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x166A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A24u;
        // 0x166a28: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166a24) {
            ctx->pc = 0x166A40u;
            goto label_166a40;
        }
    }
    ctx->pc = 0x166A2Cu;
label_166a2c:
    // 0x166a2c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166a30:
    // 0x166a30: 0xc05964c  jal         func_165930
label_166a34:
    if (ctx->pc == 0x166A34u) {
        ctx->pc = 0x166A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A30u;
        // 0x166a34: 0x2484b910  addiu       $a0, $a0, -0x46F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166A38u;
        goto label_166a38;
    }
    ctx->pc = 0x166A30u;
    SET_GPR_U32(ctx, 31, 0x166A38u);
    ctx->pc = 0x166A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166A30u;
    // 0x166a34: 0x2484b910  addiu       $a0, $a0, -0x46F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166A30u, 0x166A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A38u;
label_166a38:
    // 0x166a38: 0x1000000c  b           . + 4 + (0xC << 2)
label_166a3c:
    if (ctx->pc == 0x166A3Cu) {
        ctx->pc = 0x166A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A38u;
        // 0x166a3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166A40u;
        goto label_166a40;
    }
    ctx->pc = 0x166A38u;
    {
        const bool branch_taken_0x166a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A38u;
        // 0x166a3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166a38) {
            ctx->pc = 0x166A6Cu;
            goto label_166a6c;
        }
    }
    ctx->pc = 0x166A40u;
label_166a40:
    // 0x166a40: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x166a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_166a44:
    // 0x166a44: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x166a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_166a48:
    // 0x166a48: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_166a4c:
    if (ctx->pc == 0x166A4Cu) {
        ctx->pc = 0x166A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A48u;
        // 0x166a4c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166A50u;
        goto label_166a50;
    }
    ctx->pc = 0x166A48u;
    {
        const bool branch_taken_0x166a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166a48) {
            ctx->pc = 0x166A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166A48u;
            // 0x166a4c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166A60u;
            goto label_166a60;
        }
    }
    ctx->pc = 0x166A50u;
label_166a50:
    // 0x166a50: 0x40f809  jalr        $v0
label_166a54:
    if (ctx->pc == 0x166A54u) {
        ctx->pc = 0x166A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A50u;
        // 0x166a54: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166A58u;
        goto label_166a58;
    }
    ctx->pc = 0x166A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166A58u);
        ctx->pc = 0x166A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A50u;
        // 0x166a54: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166A50u, 0x166A58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166A58u;
label_166a58:
    // 0x166a58: 0x10000003  b           . + 4 + (0x3 << 2)
label_166a5c:
    if (ctx->pc == 0x166A5Cu) {
        ctx->pc = 0x166A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A58u;
        // 0x166a5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166A60u;
        goto label_166a60;
    }
    ctx->pc = 0x166A58u;
    {
        const bool branch_taken_0x166a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A58u;
        // 0x166a5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166a58) {
            ctx->pc = 0x166A68u;
            goto label_166a68;
        }
    }
    ctx->pc = 0x166A60u;
label_166a60:
    // 0x166a60: 0xc05964c  jal         func_165930
label_166a64:
    if (ctx->pc == 0x166A64u) {
        ctx->pc = 0x166A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A60u;
        // 0x166a64: 0x2484b930  addiu       $a0, $a0, -0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166A68u;
        goto label_166a68;
    }
    ctx->pc = 0x166A60u;
    SET_GPR_U32(ctx, 31, 0x166A68u);
    ctx->pc = 0x166A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166A60u;
    // 0x166a64: 0x2484b930  addiu       $a0, $a0, -0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166A60u, 0x166A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A68u;
label_166a68:
    // 0x166a68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x166a68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_166a6c:
    // 0x166a6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166a6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_166a70:
    // 0x166a70: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x166a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_166a74:
    // 0x166a74: 0x3e00008  jr          $ra
label_166a78:
    if (ctx->pc == 0x166A78u) {
        ctx->pc = 0x166A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A74u;
        // 0x166a78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166A7Cu;
        goto label_166a7c;
    }
    ctx->pc = 0x166A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A74u;
        // 0x166a78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166A7Cu;
label_166a7c:
    // 0x166a7c: 0x0  nop
    ctx->pc = 0x166a7cu;
    // NOP
label_166a80:
    // 0x166a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_166a84:
    // 0x166a84: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_166a88:
    if (ctx->pc == 0x166A88u) {
        ctx->pc = 0x166A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A84u;
        // 0x166a88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166A8Cu;
        goto label_166a8c;
    }
    ctx->pc = 0x166A84u;
    {
        const bool branch_taken_0x166a84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x166A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A84u;
        // 0x166a88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166a84) {
            ctx->pc = 0x166AA0u;
            goto label_166aa0;
        }
    }
    ctx->pc = 0x166A8Cu;
label_166a8c:
    // 0x166a8c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166a90:
    // 0x166a90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x166a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_166a94:
    // 0x166a94: 0x2484b950  addiu       $a0, $a0, -0x46B0
    ctx->pc = 0x166a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
label_166a98:
    // 0x166a98: 0x805964c  j           func_165930
label_166a9c:
    if (ctx->pc == 0x166A9Cu) {
        ctx->pc = 0x166A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166A98u;
        // 0x166a9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166AA0u;
        goto label_166aa0;
    }
    ctx->pc = 0x166A98u;
    ctx->pc = 0x166A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166A98u;
    // 0x166a9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    sub_00165930_0x165930(rdram, ctx, runtime); return;
    ctx->pc = 0x166AA0u;
label_166aa0:
    // 0x166aa0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x166aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_166aa4:
    // 0x166aa4: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x166aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_166aa8:
    // 0x166aa8: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_166aac:
    if (ctx->pc == 0x166AACu) {
        ctx->pc = 0x166AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166AA8u;
        // 0x166aac: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166AB0u;
        goto label_166ab0;
    }
    ctx->pc = 0x166AA8u;
    {
        const bool branch_taken_0x166aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166aa8) {
            ctx->pc = 0x166AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166AA8u;
            // 0x166aac: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166AC8u;
            goto label_166ac8;
        }
    }
    ctx->pc = 0x166AB0u;
label_166ab0:
    // 0x166ab0: 0x40f809  jalr        $v0
label_166ab4:
    if (ctx->pc == 0x166AB4u) {
        ctx->pc = 0x166AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166AB0u;
        // 0x166ab4: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166AB8u;
        goto label_166ab8;
    }
    ctx->pc = 0x166AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166AB8u);
        ctx->pc = 0x166AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166AB0u;
        // 0x166ab4: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166AB0u, 0x166AB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166AB8u;
label_166ab8:
    // 0x166ab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x166ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_166abc:
    // 0x166abc: 0x3e00008  jr          $ra
label_166ac0:
    if (ctx->pc == 0x166AC0u) {
        ctx->pc = 0x166AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166ABCu;
        // 0x166ac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166AC4u;
        goto label_166ac4;
    }
    ctx->pc = 0x166ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166ABCu;
        // 0x166ac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166AC4u;
label_166ac4:
    // 0x166ac4: 0x0  nop
    ctx->pc = 0x166ac4u;
    // NOP
label_166ac8:
    // 0x166ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x166ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_166acc:
    // 0x166acc: 0x2484b970  addiu       $a0, $a0, -0x4690
    ctx->pc = 0x166accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949232));
label_166ad0:
    // 0x166ad0: 0x805964c  j           func_165930
label_166ad4:
    if (ctx->pc == 0x166AD4u) {
        ctx->pc = 0x166AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166AD0u;
        // 0x166ad4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166AD8u;
        goto label_166ad8;
    }
    ctx->pc = 0x166AD0u;
    ctx->pc = 0x166AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166AD0u;
    // 0x166ad4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    sub_00165930_0x165930(rdram, ctx, runtime); return;
    ctx->pc = 0x166AD8u;
label_166ad8:
    // 0x166ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_166adc:
    // 0x166adc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x166adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_166ae0:
    // 0x166ae0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x166ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166ae4:
    // 0x166ae4: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_166ae8:
    if (ctx->pc == 0x166AE8u) {
        ctx->pc = 0x166AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166AE4u;
        // 0x166ae8: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166AECu;
        goto label_166aec;
    }
    ctx->pc = 0x166AE4u;
    {
        const bool branch_taken_0x166ae4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x166AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166AE4u;
        // 0x166ae8: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166ae4) {
            ctx->pc = 0x166B00u;
            goto label_166b00;
        }
    }
    ctx->pc = 0x166AECu;
label_166aec:
    // 0x166aec: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166aecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166af0:
    // 0x166af0: 0xc05964c  jal         func_165930
label_166af4:
    if (ctx->pc == 0x166AF4u) {
        ctx->pc = 0x166AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166AF0u;
        // 0x166af4: 0x2484b990  addiu       $a0, $a0, -0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166AF8u;
        goto label_166af8;
    }
    ctx->pc = 0x166AF0u;
    SET_GPR_U32(ctx, 31, 0x166AF8u);
    ctx->pc = 0x166AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166AF0u;
    // 0x166af4: 0x2484b990  addiu       $a0, $a0, -0x4670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166AF0u, 0x166AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166AF8u;
label_166af8:
    // 0x166af8: 0x1000000c  b           . + 4 + (0xC << 2)
label_166afc:
    if (ctx->pc == 0x166AFCu) {
        ctx->pc = 0x166AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166AF8u;
        // 0x166afc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166B00u;
        goto label_166b00;
    }
    ctx->pc = 0x166AF8u;
    {
        const bool branch_taken_0x166af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166AF8u;
        // 0x166afc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166af8) {
            ctx->pc = 0x166B2Cu;
            goto label_166b2c;
        }
    }
    ctx->pc = 0x166B00u;
label_166b00:
    // 0x166b00: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x166b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_166b04:
    // 0x166b04: 0x8c420038  lw          $v0, 0x38($v0)
    ctx->pc = 0x166b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_166b08:
    // 0x166b08: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_166b0c:
    if (ctx->pc == 0x166B0Cu) {
        ctx->pc = 0x166B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B08u;
        // 0x166b0c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166B10u;
        goto label_166b10;
    }
    ctx->pc = 0x166B08u;
    {
        const bool branch_taken_0x166b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166b08) {
            ctx->pc = 0x166B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166B08u;
            // 0x166b0c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166B20u;
            goto label_166b20;
        }
    }
    ctx->pc = 0x166B10u;
label_166b10:
    // 0x166b10: 0x40f809  jalr        $v0
label_166b14:
    if (ctx->pc == 0x166B14u) {
        ctx->pc = 0x166B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B10u;
        // 0x166b14: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166B18u;
        goto label_166b18;
    }
    ctx->pc = 0x166B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166B18u);
        ctx->pc = 0x166B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B10u;
        // 0x166b14: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166B10u, 0x166B18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166B18u;
label_166b18:
    // 0x166b18: 0x10000003  b           . + 4 + (0x3 << 2)
label_166b1c:
    if (ctx->pc == 0x166B1Cu) {
        ctx->pc = 0x166B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B18u;
        // 0x166b1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166B20u;
        goto label_166b20;
    }
    ctx->pc = 0x166B18u;
    {
        const bool branch_taken_0x166b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B18u;
        // 0x166b1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166b18) {
            ctx->pc = 0x166B28u;
            goto label_166b28;
        }
    }
    ctx->pc = 0x166B20u;
label_166b20:
    // 0x166b20: 0xc05964c  jal         func_165930
label_166b24:
    if (ctx->pc == 0x166B24u) {
        ctx->pc = 0x166B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B20u;
        // 0x166b24: 0x2484b9b0  addiu       $a0, $a0, -0x4650 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166B28u;
        goto label_166b28;
    }
    ctx->pc = 0x166B20u;
    SET_GPR_U32(ctx, 31, 0x166B28u);
    ctx->pc = 0x166B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166B20u;
    // 0x166b24: 0x2484b9b0  addiu       $a0, $a0, -0x4650 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166B20u, 0x166B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166B28u;
label_166b28:
    // 0x166b28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x166b28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_166b2c:
    // 0x166b2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166b2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_166b30:
    // 0x166b30: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x166b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_166b34:
    // 0x166b34: 0x3e00008  jr          $ra
label_166b38:
    if (ctx->pc == 0x166B38u) {
        ctx->pc = 0x166B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B34u;
        // 0x166b38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166B3Cu;
        goto label_166b3c;
    }
    ctx->pc = 0x166B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B34u;
        // 0x166b38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166B3Cu;
label_166b3c:
    // 0x166b3c: 0x0  nop
    ctx->pc = 0x166b3cu;
    // NOP
label_166b40:
    // 0x166b40: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x166b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
label_166b44:
    // 0x166b44: 0xffb00260  sd          $s0, 0x260($sp)
    ctx->pc = 0x166b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 16));
label_166b48:
    // 0x166b48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x166b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_166b4c:
    // 0x166b4c: 0xffb10268  sd          $s1, 0x268($sp)
    ctx->pc = 0x166b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 616), GPR_U64(ctx, 17));
label_166b50:
    // 0x166b50: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_166b54:
    if (ctx->pc == 0x166B54u) {
        ctx->pc = 0x166B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B50u;
        // 0x166b54: 0xffbf0270  sd          $ra, 0x270($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166B58u;
        goto label_166b58;
    }
    ctx->pc = 0x166B50u;
    {
        const bool branch_taken_0x166b50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x166B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B50u;
        // 0x166b54: 0xffbf0270  sd          $ra, 0x270($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166b50) {
            ctx->pc = 0x166B68u;
            goto label_166b68;
        }
    }
    ctx->pc = 0x166B58u;
label_166b58:
    // 0x166b58: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166b58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166b5c:
    // 0x166b5c: 0x1000001f  b           . + 4 + (0x1F << 2)
label_166b60:
    if (ctx->pc == 0x166B60u) {
        ctx->pc = 0x166B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B5Cu;
        // 0x166b60: 0x2484b9d0  addiu       $a0, $a0, -0x4630 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166B64u;
        goto label_166b64;
    }
    ctx->pc = 0x166B5Cu;
    {
        const bool branch_taken_0x166b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B5Cu;
        // 0x166b60: 0x2484b9d0  addiu       $a0, $a0, -0x4630 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166b5c) {
            ctx->pc = 0x166BDCu;
            goto label_166bdc;
        }
    }
    ctx->pc = 0x166B64u;
label_166b64:
    // 0x166b64: 0x0  nop
    ctx->pc = 0x166b64u;
    // NOP
label_166b68:
    // 0x166b68: 0x27b10130  addiu       $s1, $sp, 0x130
    ctx->pc = 0x166b68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_166b6c:
    // 0x166b6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x166b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_166b70:
    // 0x166b70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x166b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_166b74:
    // 0x166b74: 0xc059880  jal         func_166200
label_166b78:
    if (ctx->pc == 0x166B78u) {
        ctx->pc = 0x166B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B74u;
        // 0x166b78: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166B7Cu;
        goto label_166b7c;
    }
    ctx->pc = 0x166B74u;
    SET_GPR_U32(ctx, 31, 0x166B7Cu);
    ctx->pc = 0x166B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166B74u;
    // 0x166b78: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166200u, 0x166B74u, 0x166B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166B7Cu;
label_166b7c:
    // 0x166b7c: 0x83a20130  lb          $v0, 0x130($sp)
    ctx->pc = 0x166b7cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
label_166b80:
    // 0x166b80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_166b84:
    if (ctx->pc == 0x166B84u) {
        ctx->pc = 0x166B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B80u;
        // 0x166b84: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166B88u;
        goto label_166b88;
    }
    ctx->pc = 0x166B80u;
    {
        const bool branch_taken_0x166b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x166B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B80u;
        // 0x166b84: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166b80) {
            ctx->pc = 0x166B98u;
            goto label_166b98;
        }
    }
    ctx->pc = 0x166B88u;
label_166b88:
    // 0x166b88: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166b8c:
    // 0x166b8c: 0x10000013  b           . + 4 + (0x13 << 2)
label_166b90:
    if (ctx->pc == 0x166B90u) {
        ctx->pc = 0x166B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B8Cu;
        // 0x166b90: 0x2484b9d0  addiu       $a0, $a0, -0x4630 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166B94u;
        goto label_166b94;
    }
    ctx->pc = 0x166B8Cu;
    {
        const bool branch_taken_0x166b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B8Cu;
        // 0x166b90: 0x2484b9d0  addiu       $a0, $a0, -0x4630 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166b8c) {
            ctx->pc = 0x166BDCu;
            goto label_166bdc;
        }
    }
    ctx->pc = 0x166B94u;
label_166b94:
    // 0x166b94: 0x0  nop
    ctx->pc = 0x166b94u;
    // NOP
label_166b98:
    // 0x166b98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x166b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_166b9c:
    // 0x166b9c: 0xc0597ee  jal         func_165FB8
label_166ba0:
    if (ctx->pc == 0x166BA0u) {
        ctx->pc = 0x166BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166B9Cu;
        // 0x166ba0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166BA4u;
        goto label_166ba4;
    }
    ctx->pc = 0x166B9Cu;
    SET_GPR_U32(ctx, 31, 0x166BA4u);
    ctx->pc = 0x166BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166B9Cu;
    // 0x166ba0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165FB8u, 0x166B9Cu, 0x166BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166BA4u;
label_166ba4:
    // 0x166ba4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x166ba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_166ba8:
    // 0x166ba8: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
label_166bac:
    if (ctx->pc == 0x166BACu) {
        ctx->pc = 0x166BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166BA8u;
        // 0x166bac: 0x8e02003c  lw          $v0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166BB0u;
        goto label_166bb0;
    }
    ctx->pc = 0x166BA8u;
    {
        const bool branch_taken_0x166ba8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x166ba8) {
            ctx->pc = 0x166BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166BA8u;
            // 0x166bac: 0x8e02003c  lw          $v0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166BC0u;
            goto label_166bc0;
        }
    }
    ctx->pc = 0x166BB0u;
label_166bb0:
    // 0x166bb0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166bb4:
    // 0x166bb4: 0xc05964c  jal         func_165930
label_166bb8:
    if (ctx->pc == 0x166BB8u) {
        ctx->pc = 0x166BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166BB4u;
        // 0x166bb8: 0x2484ba20  addiu       $a0, $a0, -0x45E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166BBCu;
        goto label_166bbc;
    }
    ctx->pc = 0x166BB4u;
    SET_GPR_U32(ctx, 31, 0x166BBCu);
    ctx->pc = 0x166BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166BB4u;
    // 0x166bb8: 0x2484ba20  addiu       $a0, $a0, -0x45E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166BB4u, 0x166BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166BBCu;
label_166bbc:
    // 0x166bbc: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x166bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_166bc0:
    // 0x166bc0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_166bc4:
    if (ctx->pc == 0x166BC4u) {
        ctx->pc = 0x166BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166BC0u;
        // 0x166bc4: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166BC8u;
        goto label_166bc8;
    }
    ctx->pc = 0x166BC0u;
    {
        const bool branch_taken_0x166bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166bc0) {
            ctx->pc = 0x166BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166BC0u;
            // 0x166bc4: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166BD8u;
            goto label_166bd8;
        }
    }
    ctx->pc = 0x166BC8u;
label_166bc8:
    // 0x166bc8: 0x40f809  jalr        $v0
label_166bcc:
    if (ctx->pc == 0x166BCCu) {
        ctx->pc = 0x166BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166BC8u;
        // 0x166bcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166BD0u;
        goto label_166bd0;
    }
    ctx->pc = 0x166BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166BD0u);
        ctx->pc = 0x166BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166BC8u;
        // 0x166bcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166BC8u, 0x166BD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166BD0u;
label_166bd0:
    // 0x166bd0: 0x10000006  b           . + 4 + (0x6 << 2)
label_166bd4:
    if (ctx->pc == 0x166BD4u) {
        ctx->pc = 0x166BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166BD0u;
        // 0x166bd4: 0xdfb00260  ld          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166BD8u;
        goto label_166bd8;
    }
    ctx->pc = 0x166BD0u;
    {
        const bool branch_taken_0x166bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166BD0u;
        // 0x166bd4: 0xdfb00260  ld          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166bd0) {
            ctx->pc = 0x166BECu;
            goto label_166bec;
        }
    }
    ctx->pc = 0x166BD8u;
label_166bd8:
    // 0x166bd8: 0x2484ba48  addiu       $a0, $a0, -0x45B8
    ctx->pc = 0x166bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949448));
label_166bdc:
    // 0x166bdc: 0xc05964c  jal         func_165930
label_166be0:
    if (ctx->pc == 0x166BE0u) {
        ctx->pc = 0x166BE4u;
        goto label_166be4;
    }
    ctx->pc = 0x166BDCu;
    SET_GPR_U32(ctx, 31, 0x166BE4u);
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166BDCu, 0x166BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166BE4u;
label_166be4:
    // 0x166be4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x166be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_166be8:
    // 0x166be8: 0xdfb00260  ld          $s0, 0x260($sp)
    ctx->pc = 0x166be8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
label_166bec:
    // 0x166bec: 0xdfb10268  ld          $s1, 0x268($sp)
    ctx->pc = 0x166becu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 616)));
label_166bf0:
    // 0x166bf0: 0xdfbf0270  ld          $ra, 0x270($sp)
    ctx->pc = 0x166bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 624)));
label_166bf4:
    // 0x166bf4: 0x3e00008  jr          $ra
label_166bf8:
    if (ctx->pc == 0x166BF8u) {
        ctx->pc = 0x166BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166BF4u;
        // 0x166bf8: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166BFCu;
        goto label_166bfc;
    }
    ctx->pc = 0x166BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166BF4u;
        // 0x166bf8: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166BFCu;
label_166bfc:
    // 0x166bfc: 0x0  nop
    ctx->pc = 0x166bfcu;
    // NOP
label_166c00:
    // 0x166c00: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x166c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
label_166c04:
    // 0x166c04: 0xffb00260  sd          $s0, 0x260($sp)
    ctx->pc = 0x166c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 16));
label_166c08:
    // 0x166c08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x166c08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_166c0c:
    // 0x166c0c: 0xffb10268  sd          $s1, 0x268($sp)
    ctx->pc = 0x166c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 616), GPR_U64(ctx, 17));
label_166c10:
    // 0x166c10: 0x27b10130  addiu       $s1, $sp, 0x130
    ctx->pc = 0x166c10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_166c14:
    // 0x166c14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x166c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_166c18:
    // 0x166c18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x166c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_166c1c:
    // 0x166c1c: 0xffbf0270  sd          $ra, 0x270($sp)
    ctx->pc = 0x166c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 31));
label_166c20:
    // 0x166c20: 0xc059880  jal         func_166200
label_166c24:
    if (ctx->pc == 0x166C24u) {
        ctx->pc = 0x166C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C20u;
        // 0x166c24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166C28u;
        goto label_166c28;
    }
    ctx->pc = 0x166C20u;
    SET_GPR_U32(ctx, 31, 0x166C28u);
    ctx->pc = 0x166C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166C20u;
    // 0x166c24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166200u, 0x166C20u, 0x166C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166C28u;
label_166c28:
    // 0x166c28: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166c28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166c2c:
    // 0x166c2c: 0x83a20130  lb          $v0, 0x130($sp)
    ctx->pc = 0x166c2cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
label_166c30:
    // 0x166c30: 0x2484ba68  addiu       $a0, $a0, -0x4598
    ctx->pc = 0x166c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949480));
label_166c34:
    // 0x166c34: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x166c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_166c38:
    // 0x166c38: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_166c3c:
    if (ctx->pc == 0x166C3Cu) {
        ctx->pc = 0x166C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C38u;
        // 0x166c3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166C40u;
        goto label_166c40;
    }
    ctx->pc = 0x166C38u;
    {
        const bool branch_taken_0x166c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x166C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C38u;
        // 0x166c3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166c38) {
            ctx->pc = 0x166C84u;
            goto label_166c84;
        }
    }
    ctx->pc = 0x166C40u;
label_166c40:
    // 0x166c40: 0xc0597ee  jal         func_165FB8
label_166c44:
    if (ctx->pc == 0x166C44u) {
        ctx->pc = 0x166C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C40u;
        // 0x166c44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166C48u;
        goto label_166c48;
    }
    ctx->pc = 0x166C40u;
    SET_GPR_U32(ctx, 31, 0x166C48u);
    ctx->pc = 0x166C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166C40u;
    // 0x166c44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165FB8u, 0x166C40u, 0x166C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166C48u;
label_166c48:
    // 0x166c48: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166c48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166c4c:
    // 0x166c4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x166c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_166c50:
    // 0x166c50: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
label_166c54:
    if (ctx->pc == 0x166C54u) {
        ctx->pc = 0x166C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C50u;
        // 0x166c54: 0x2484bab8  addiu       $a0, $a0, -0x4548 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166C58u;
        goto label_166c58;
    }
    ctx->pc = 0x166C50u;
    {
        const bool branch_taken_0x166c50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x166C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C50u;
        // 0x166c54: 0x2484bab8  addiu       $a0, $a0, -0x4548 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166c50) {
            ctx->pc = 0x166C60u;
            goto label_166c60;
        }
    }
    ctx->pc = 0x166C58u;
label_166c58:
    // 0x166c58: 0xc05964c  jal         func_165930
label_166c5c:
    if (ctx->pc == 0x166C5Cu) {
        ctx->pc = 0x166C60u;
        goto label_166c60;
    }
    ctx->pc = 0x166C58u;
    SET_GPR_U32(ctx, 31, 0x166C60u);
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166C58u, 0x166C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166C60u;
label_166c60:
    // 0x166c60: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x166c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_166c64:
    // 0x166c64: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_166c68:
    if (ctx->pc == 0x166C68u) {
        ctx->pc = 0x166C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C64u;
        // 0x166c68: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166C6Cu;
        goto label_166c6c;
    }
    ctx->pc = 0x166C64u;
    {
        const bool branch_taken_0x166c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166c64) {
            ctx->pc = 0x166C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166C64u;
            // 0x166c68: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166C80u;
            goto label_166c80;
        }
    }
    ctx->pc = 0x166C6Cu;
label_166c6c:
    // 0x166c6c: 0x40f809  jalr        $v0
label_166c70:
    if (ctx->pc == 0x166C70u) {
        ctx->pc = 0x166C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C6Cu;
        // 0x166c70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166C74u;
        goto label_166c74;
    }
    ctx->pc = 0x166C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166C74u);
        ctx->pc = 0x166C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C6Cu;
        // 0x166c70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166C6Cu, 0x166C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166C74u;
label_166c74:
    // 0x166c74: 0x10000007  b           . + 4 + (0x7 << 2)
label_166c78:
    if (ctx->pc == 0x166C78u) {
        ctx->pc = 0x166C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C74u;
        // 0x166c78: 0xdfb00260  ld          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166C7Cu;
        goto label_166c7c;
    }
    ctx->pc = 0x166C74u;
    {
        const bool branch_taken_0x166c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C74u;
        // 0x166c78: 0xdfb00260  ld          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166c74) {
            ctx->pc = 0x166C94u;
            goto label_166c94;
        }
    }
    ctx->pc = 0x166C7Cu;
label_166c7c:
    // 0x166c7c: 0x0  nop
    ctx->pc = 0x166c7cu;
    // NOP
label_166c80:
    // 0x166c80: 0x2484bae0  addiu       $a0, $a0, -0x4520
    ctx->pc = 0x166c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949600));
label_166c84:
    // 0x166c84: 0xc05964c  jal         func_165930
label_166c88:
    if (ctx->pc == 0x166C88u) {
        ctx->pc = 0x166C8Cu;
        goto label_166c8c;
    }
    ctx->pc = 0x166C84u;
    SET_GPR_U32(ctx, 31, 0x166C8Cu);
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166C84u, 0x166C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166C8Cu;
label_166c8c:
    // 0x166c8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x166c8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166c90:
    // 0x166c90: 0xdfb00260  ld          $s0, 0x260($sp)
    ctx->pc = 0x166c90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
label_166c94:
    // 0x166c94: 0xdfb10268  ld          $s1, 0x268($sp)
    ctx->pc = 0x166c94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 616)));
label_166c98:
    // 0x166c98: 0xdfbf0270  ld          $ra, 0x270($sp)
    ctx->pc = 0x166c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 624)));
label_166c9c:
    // 0x166c9c: 0x3e00008  jr          $ra
label_166ca0:
    if (ctx->pc == 0x166CA0u) {
        ctx->pc = 0x166CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C9Cu;
        // 0x166ca0: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166CA4u;
        goto label_166ca4;
    }
    ctx->pc = 0x166C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C9Cu;
        // 0x166ca0: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166CA4u;
label_166ca4:
    // 0x166ca4: 0x0  nop
    ctx->pc = 0x166ca4u;
    // NOP
label_166ca8:
    // 0x166ca8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x166ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_166cac:
    // 0x166cac: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x166cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_166cb0:
    // 0x166cb0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x166cb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166cb4:
    // 0x166cb4: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x166cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_166cb8:
    // 0x166cb8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x166cb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_166cbc:
    // 0x166cbc: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x166cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_166cc0:
    // 0x166cc0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x166cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_166cc4:
    // 0x166cc4: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x166cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_166cc8:
    // 0x166cc8: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x166cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
label_166ccc:
    // 0x166ccc: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x166cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_166cd0:
    // 0x166cd0: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x166cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_166cd4:
    // 0x166cd4: 0xc0704c8  jal         func_1C1320
label_166cd8:
    if (ctx->pc == 0x166CD8u) {
        ctx->pc = 0x166CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166CD4u;
        // 0x166cd8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166CDCu;
        goto label_166cdc;
    }
    ctx->pc = 0x166CD4u;
    SET_GPR_U32(ctx, 31, 0x166CDCu);
    ctx->pc = 0x166CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166CD4u;
    // 0x166cd8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x166CD4u, 0x166CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166CDCu;
label_166cdc:
    // 0x166cdc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x166cdcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_166ce0:
    // 0x166ce0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x166ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_166ce4:
    // 0x166ce4: 0x2453e004  addiu       $s3, $v0, -0x1FFC
    ctx->pc = 0x166ce4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959108));
label_166ce8:
    // 0x166ce8: 0x2676fffc  addiu       $s6, $s3, -0x4
    ctx->pc = 0x166ce8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
label_166cec:
    // 0x166cec: 0x118100  sll         $s0, $s1, 4
    ctx->pc = 0x166cecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_166cf0:
    // 0x166cf0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x166cf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_166cf4:
    // 0x166cf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x166cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_166cf8:
    // 0x166cf8: 0x2132821  addu        $a1, $s0, $s3
    ctx->pc = 0x166cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_166cfc:
    // 0x166cfc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x166cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_166d00:
    // 0x166d00: 0xc070582  jal         func_1C1608
label_166d04:
    if (ctx->pc == 0x166D04u) {
        ctx->pc = 0x166D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D00u;
        // 0x166d04: 0x2168021  addu        $s0, $s0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166D08u;
        goto label_166d08;
    }
    ctx->pc = 0x166D00u;
    SET_GPR_U32(ctx, 31, 0x166D08u);
    ctx->pc = 0x166D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166D00u;
    // 0x166d04: 0x2168021  addu        $s0, $s0, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1608u, 0x166D00u, 0x166D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166D08u;
label_166d08:
    // 0x166d08: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
label_166d0c:
    if (ctx->pc == 0x166D0Cu) {
        ctx->pc = 0x166D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D08u;
        // 0x166d0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166D10u;
        goto label_166d10;
    }
    ctx->pc = 0x166D08u;
    {
        const bool branch_taken_0x166d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x166D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D08u;
        // 0x166d0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d08) {
            ctx->pc = 0x166D80u;
            goto label_166d80;
        }
    }
    ctx->pc = 0x166D10u;
label_166d10:
    // 0x166d10: 0xc059db2  jal         func_1676C8
label_166d14:
    if (ctx->pc == 0x166D14u) {
        ctx->pc = 0x166D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D10u;
        // 0x166d14: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166D18u;
        goto label_166d18;
    }
    ctx->pc = 0x166D10u;
    SET_GPR_U32(ctx, 31, 0x166D18u);
    ctx->pc = 0x166D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166D10u;
    // 0x166d14: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1676C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1676C8u, 0x166D10u, 0x166D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166D18u;
label_166d18:
    // 0x166d18: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_166d1c:
    if (ctx->pc == 0x166D1Cu) {
        ctx->pc = 0x166D20u;
        goto label_166d20;
    }
    ctx->pc = 0x166D18u;
    {
        const bool branch_taken_0x166d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166d18) {
            ctx->pc = 0x166D58u;
            goto label_166d58;
        }
    }
    ctx->pc = 0x166D20u;
label_166d20:
    // 0x166d20: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
label_166d24:
    if (ctx->pc == 0x166D24u) {
        ctx->pc = 0x166D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D20u;
        // 0x166d24: 0x2a220020  slti        $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x166D28u;
        goto label_166d28;
    }
    ctx->pc = 0x166D20u;
    {
        const bool branch_taken_0x166d20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x166D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D20u;
        // 0x166d24: 0x2a220020  slti        $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d20) {
            ctx->pc = 0x166D84u;
            goto label_166d84;
        }
    }
    ctx->pc = 0x166D28u;
label_166d28:
    // 0x166d28: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x166d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_166d2c:
    // 0x166d2c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_166d30:
    if (ctx->pc == 0x166D30u) {
        ctx->pc = 0x166D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D2Cu;
        // 0x166d30: 0x2a220020  slti        $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x166D34u;
        goto label_166d34;
    }
    ctx->pc = 0x166D2Cu;
    {
        const bool branch_taken_0x166d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x166D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D2Cu;
        // 0x166d30: 0x2a220020  slti        $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d2c) {
            ctx->pc = 0x166D84u;
            goto label_166d84;
        }
    }
    ctx->pc = 0x166D34u;
label_166d34:
    // 0x166d34: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x166d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_166d38:
    // 0x166d38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x166d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_166d3c:
    // 0x166d3c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x166d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_166d40:
    // 0x166d40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x166d40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166d44:
    // 0x166d44: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x166d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_166d48:
    // 0x166d48: 0x40f809  jalr        $v0
label_166d4c:
    if (ctx->pc == 0x166D4Cu) {
        ctx->pc = 0x166D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D48u;
        // 0x166d4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166D50u;
        goto label_166d50;
    }
    ctx->pc = 0x166D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166D50u);
        ctx->pc = 0x166D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D48u;
        // 0x166d4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166D48u, 0x166D50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166D50u;
label_166d50:
    // 0x166d50: 0x1000000e  b           . + 4 + (0xE << 2)
label_166d54:
    if (ctx->pc == 0x166D54u) {
        ctx->pc = 0x166D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D50u;
        // 0x166d54: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166D58u;
        goto label_166d58;
    }
    ctx->pc = 0x166D50u;
    {
        const bool branch_taken_0x166d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D50u;
        // 0x166d54: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d50) {
            ctx->pc = 0x166D8Cu;
            goto label_166d8c;
        }
    }
    ctx->pc = 0x166D58u;
label_166d58:
    // 0x166d58: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
label_166d5c:
    if (ctx->pc == 0x166D5Cu) {
        ctx->pc = 0x166D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D58u;
        // 0x166d5c: 0x2a220020  slti        $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x166D60u;
        goto label_166d60;
    }
    ctx->pc = 0x166D58u;
    {
        const bool branch_taken_0x166d58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x166D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D58u;
        // 0x166d5c: 0x2a220020  slti        $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d58) {
            ctx->pc = 0x166D84u;
            goto label_166d84;
        }
    }
    ctx->pc = 0x166D60u;
label_166d60:
    // 0x166d60: 0x8e100044  lw          $s0, 0x44($s0)
    ctx->pc = 0x166d60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_166d64:
    // 0x166d64: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_166d68:
    if (ctx->pc == 0x166D68u) {
        ctx->pc = 0x166D6Cu;
        goto label_166d6c;
    }
    ctx->pc = 0x166D64u;
    {
        const bool branch_taken_0x166d64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x166d64) {
            ctx->pc = 0x166D84u;
            goto label_166d84;
        }
    }
    ctx->pc = 0x166D6Cu;
label_166d6c:
    // 0x166d6c: 0x200f809  jalr        $s0
label_166d70:
    if (ctx->pc == 0x166D70u) {
        ctx->pc = 0x166D74u;
        goto label_166d74;
    }
    ctx->pc = 0x166D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x166D74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166D6Cu, 0x166D74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166D74u;
label_166d74:
    // 0x166d74: 0x10000005  b           . + 4 + (0x5 << 2)
label_166d78:
    if (ctx->pc == 0x166D78u) {
        ctx->pc = 0x166D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D74u;
        // 0x166d78: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166D7Cu;
        goto label_166d7c;
    }
    ctx->pc = 0x166D74u;
    {
        const bool branch_taken_0x166d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D74u;
        // 0x166d78: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d74) {
            ctx->pc = 0x166D8Cu;
            goto label_166d8c;
        }
    }
    ctx->pc = 0x166D7Cu;
label_166d7c:
    // 0x166d7c: 0x0  nop
    ctx->pc = 0x166d7cu;
    // NOP
label_166d80:
    // 0x166d80: 0x2a220020  slti        $v0, $s1, 0x20
    ctx->pc = 0x166d80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
label_166d84:
    // 0x166d84: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
label_166d88:
    if (ctx->pc == 0x166D88u) {
        ctx->pc = 0x166D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D84u;
        // 0x166d88: 0x118100  sll         $s0, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166D8Cu;
        goto label_166d8c;
    }
    ctx->pc = 0x166D84u;
    {
        const bool branch_taken_0x166d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x166D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D84u;
        // 0x166d88: 0x118100  sll         $s0, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d84) {
            ctx->pc = 0x166CF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166cf0;
        }
    }
    ctx->pc = 0x166D8Cu;
label_166d8c:
    // 0x166d8c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x166d8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_166d90:
    // 0x166d90: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x166d90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_166d94:
    // 0x166d94: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x166d94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_166d98:
    // 0x166d98: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x166d98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_166d9c:
    // 0x166d9c: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x166d9cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_166da0:
    // 0x166da0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x166da0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_166da4:
    // 0x166da4: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x166da4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_166da8:
    // 0x166da8: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x166da8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_166dac:
    // 0x166dac: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x166dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_166db0:
    // 0x166db0: 0x3e00008  jr          $ra
label_166db4:
    if (ctx->pc == 0x166DB4u) {
        ctx->pc = 0x166DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166DB0u;
        // 0x166db4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166DB8u;
        goto label_166db8;
    }
    ctx->pc = 0x166DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166DB0u;
        // 0x166db4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166DB8u;
label_166db8:
    // 0x166db8: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x166db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
label_166dbc:
    // 0x166dbc: 0xffb00260  sd          $s0, 0x260($sp)
    ctx->pc = 0x166dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 16));
label_166dc0:
    // 0x166dc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x166dc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_166dc4:
    // 0x166dc4: 0xffb10268  sd          $s1, 0x268($sp)
    ctx->pc = 0x166dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 616), GPR_U64(ctx, 17));
label_166dc8:
    // 0x166dc8: 0x27b10130  addiu       $s1, $sp, 0x130
    ctx->pc = 0x166dc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_166dcc:
    // 0x166dcc: 0xffb20270  sd          $s2, 0x270($sp)
    ctx->pc = 0x166dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 18));
label_166dd0:
    // 0x166dd0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x166dd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_166dd4:
    // 0x166dd4: 0xffb30278  sd          $s3, 0x278($sp)
    ctx->pc = 0x166dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 632), GPR_U64(ctx, 19));
label_166dd8:
    // 0x166dd8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x166dd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_166ddc:
    // 0x166ddc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x166ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_166de0:
    // 0x166de0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x166de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_166de4:
    // 0x166de4: 0xffb40280  sd          $s4, 0x280($sp)
    ctx->pc = 0x166de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 640), GPR_U64(ctx, 20));
label_166de8:
    // 0x166de8: 0xffbf0288  sd          $ra, 0x288($sp)
    ctx->pc = 0x166de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 648), GPR_U64(ctx, 31));
label_166dec:
    // 0x166dec: 0xc059880  jal         func_166200
label_166df0:
    if (ctx->pc == 0x166DF0u) {
        ctx->pc = 0x166DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166DECu;
        // 0x166df0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166DF4u;
        goto label_166df4;
    }
    ctx->pc = 0x166DECu;
    SET_GPR_U32(ctx, 31, 0x166DF4u);
    ctx->pc = 0x166DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166DECu;
    // 0x166df0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166200u, 0x166DECu, 0x166DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166DF4u;
label_166df4:
    // 0x166df4: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x166df4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_166df8:
    // 0x166df8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x166df8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166dfc:
    // 0x166dfc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_166e00:
    if (ctx->pc == 0x166E00u) {
        ctx->pc = 0x166E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166DFCu;
        // 0x166e00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166E04u;
        goto label_166e04;
    }
    ctx->pc = 0x166DFCu;
    {
        const bool branch_taken_0x166dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x166E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166DFCu;
        // 0x166e00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166dfc) {
            ctx->pc = 0x166E30u;
            goto label_166e30;
        }
    }
    ctx->pc = 0x166E04u;
label_166e04:
    // 0x166e04: 0xc0598d2  jal         func_166348
label_166e08:
    if (ctx->pc == 0x166E08u) {
        ctx->pc = 0x166E0Cu;
        goto label_166e0c;
    }
    ctx->pc = 0x166E04u;
    SET_GPR_U32(ctx, 31, 0x166E0Cu);
    ctx->pc = 0x166348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166348u, 0x166E04u, 0x166E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166E0Cu;
label_166e0c:
    // 0x166e0c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166e10:
    // 0x166e10: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x166e10u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_166e14:
    // 0x166e14: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_166e18:
    if (ctx->pc == 0x166E18u) {
        ctx->pc = 0x166E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E14u;
        // 0x166e18: 0x2484ba90  addiu       $a0, $a0, -0x4570 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949520));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166E1Cu;
        goto label_166e1c;
    }
    ctx->pc = 0x166E14u;
    {
        const bool branch_taken_0x166e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x166E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E14u;
        // 0x166e18: 0x2484ba90  addiu       $a0, $a0, -0x4570 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166e14) {
            ctx->pc = 0x166E30u;
            goto label_166e30;
        }
    }
    ctx->pc = 0x166E1Cu;
label_166e1c:
    // 0x166e1c: 0xc05964c  jal         func_165930
label_166e20:
    if (ctx->pc == 0x166E20u) {
        ctx->pc = 0x166E24u;
        goto label_166e24;
    }
    ctx->pc = 0x166E1Cu;
    SET_GPR_U32(ctx, 31, 0x166E24u);
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166E1Cu, 0x166E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166E24u;
label_166e24:
    // 0x166e24: 0x10000011  b           . + 4 + (0x11 << 2)
label_166e28:
    if (ctx->pc == 0x166E28u) {
        ctx->pc = 0x166E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E24u;
        // 0x166e28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166E2Cu;
        goto label_166e2c;
    }
    ctx->pc = 0x166E24u;
    {
        const bool branch_taken_0x166e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E24u;
        // 0x166e28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166e24) {
            ctx->pc = 0x166E6Cu;
            goto label_166e6c;
        }
    }
    ctx->pc = 0x166E2Cu;
label_166e2c:
    // 0x166e2c: 0x0  nop
    ctx->pc = 0x166e2cu;
    // NOP
label_166e30:
    // 0x166e30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x166e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_166e34:
    // 0x166e34: 0xc059dc6  jal         func_167718
label_166e38:
    if (ctx->pc == 0x166E38u) {
        ctx->pc = 0x166E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E34u;
        // 0x166e38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166E3Cu;
        goto label_166e3c;
    }
    ctx->pc = 0x166E34u;
    SET_GPR_U32(ctx, 31, 0x166E3Cu);
    ctx->pc = 0x166E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166E34u;
    // 0x166e38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167718u, 0x166E34u, 0x166E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166E3Cu;
label_166e3c:
    // 0x166e3c: 0xc059724  jal         func_165C90
label_166e40:
    if (ctx->pc == 0x166E40u) {
        ctx->pc = 0x166E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E3Cu;
        // 0x166e40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166E44u;
        goto label_166e44;
    }
    ctx->pc = 0x166E3Cu;
    SET_GPR_U32(ctx, 31, 0x166E44u);
    ctx->pc = 0x166E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166E3Cu;
    // 0x166e40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C90u, 0x166E3Cu, 0x166E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166E44u;
label_166e44:
    // 0x166e44: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_166e48:
    if (ctx->pc == 0x166E48u) {
        ctx->pc = 0x166E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E44u;
        // 0x166e48: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166E4Cu;
        goto label_166e4c;
    }
    ctx->pc = 0x166E44u;
    {
        const bool branch_taken_0x166e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166e44) {
            ctx->pc = 0x166E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166E44u;
            // 0x166e48: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166E6Cu;
            goto label_166e6c;
        }
    }
    ctx->pc = 0x166E4Cu;
label_166e4c:
    // 0x166e4c: 0x8c420048  lw          $v0, 0x48($v0)
    ctx->pc = 0x166e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_166e50:
    // 0x166e50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_166e54:
    if (ctx->pc == 0x166E54u) {
        ctx->pc = 0x166E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E50u;
        // 0x166e54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166E58u;
        goto label_166e58;
    }
    ctx->pc = 0x166E50u;
    {
        const bool branch_taken_0x166e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x166E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E50u;
        // 0x166e54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166e50) {
            ctx->pc = 0x166E68u;
            goto label_166e68;
        }
    }
    ctx->pc = 0x166E58u;
label_166e58:
    // 0x166e58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x166e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_166e5c:
    // 0x166e5c: 0x40f809  jalr        $v0
label_166e60:
    if (ctx->pc == 0x166E60u) {
        ctx->pc = 0x166E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E5Cu;
        // 0x166e60: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166E64u;
        goto label_166e64;
    }
    ctx->pc = 0x166E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166E64u);
        ctx->pc = 0x166E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E5Cu;
        // 0x166e60: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166E5Cu, 0x166E64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166E64u;
label_166e64:
    // 0x166e64: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x166e64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_166e68:
    // 0x166e68: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x166e68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_166e6c:
    // 0x166e6c: 0xdfb00260  ld          $s0, 0x260($sp)
    ctx->pc = 0x166e6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
label_166e70:
    // 0x166e70: 0xdfb10268  ld          $s1, 0x268($sp)
    ctx->pc = 0x166e70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 616)));
label_166e74:
    // 0x166e74: 0xdfb20270  ld          $s2, 0x270($sp)
    ctx->pc = 0x166e74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 624)));
label_166e78:
    // 0x166e78: 0xdfb30278  ld          $s3, 0x278($sp)
    ctx->pc = 0x166e78u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 632)));
label_166e7c:
    // 0x166e7c: 0xdfb40280  ld          $s4, 0x280($sp)
    ctx->pc = 0x166e7cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 640)));
label_166e80:
    // 0x166e80: 0xdfbf0288  ld          $ra, 0x288($sp)
    ctx->pc = 0x166e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 648)));
label_166e84:
    // 0x166e84: 0x3e00008  jr          $ra
label_166e88:
    if (ctx->pc == 0x166E88u) {
        ctx->pc = 0x166E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E84u;
        // 0x166e88: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166E8Cu;
        goto label_166e8c;
    }
    ctx->pc = 0x166E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E84u;
        // 0x166e88: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166E8Cu;
label_166e8c:
    // 0x166e8c: 0x0  nop
    ctx->pc = 0x166e8cu;
    // NOP
label_166e90:
    // 0x166e90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_166e94:
    // 0x166e94: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_166e98:
    if (ctx->pc == 0x166E98u) {
        ctx->pc = 0x166E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E94u;
        // 0x166e98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166E9Cu;
        goto label_166e9c;
    }
    ctx->pc = 0x166E94u;
    {
        const bool branch_taken_0x166e94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x166E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E94u;
        // 0x166e98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166e94) {
            ctx->pc = 0x166EB0u;
            goto label_166eb0;
        }
    }
    ctx->pc = 0x166E9Cu;
label_166e9c:
    // 0x166e9c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166ea0:
    // 0x166ea0: 0xc05964c  jal         func_165930
label_166ea4:
    if (ctx->pc == 0x166EA4u) {
        ctx->pc = 0x166EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EA0u;
        // 0x166ea4: 0x2484bb00  addiu       $a0, $a0, -0x4500 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949632));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166EA8u;
        goto label_166ea8;
    }
    ctx->pc = 0x166EA0u;
    SET_GPR_U32(ctx, 31, 0x166EA8u);
    ctx->pc = 0x166EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166EA0u;
    // 0x166ea4: 0x2484bb00  addiu       $a0, $a0, -0x4500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166EA0u, 0x166EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166EA8u;
label_166ea8:
    // 0x166ea8: 0x1000000c  b           . + 4 + (0xC << 2)
label_166eac:
    if (ctx->pc == 0x166EACu) {
        ctx->pc = 0x166EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EA8u;
        // 0x166eac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166EB0u;
        goto label_166eb0;
    }
    ctx->pc = 0x166EA8u;
    {
        const bool branch_taken_0x166ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EA8u;
        // 0x166eac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166ea8) {
            ctx->pc = 0x166EDCu;
            goto label_166edc;
        }
    }
    ctx->pc = 0x166EB0u;
label_166eb0:
    // 0x166eb0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x166eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_166eb4:
    // 0x166eb4: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x166eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_166eb8:
    // 0x166eb8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_166ebc:
    if (ctx->pc == 0x166EBCu) {
        ctx->pc = 0x166EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EB8u;
        // 0x166ebc: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166EC0u;
        goto label_166ec0;
    }
    ctx->pc = 0x166EB8u;
    {
        const bool branch_taken_0x166eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166eb8) {
            ctx->pc = 0x166EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166EB8u;
            // 0x166ebc: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166ED0u;
            goto label_166ed0;
        }
    }
    ctx->pc = 0x166EC0u;
label_166ec0:
    // 0x166ec0: 0x40f809  jalr        $v0
label_166ec4:
    if (ctx->pc == 0x166EC4u) {
        ctx->pc = 0x166EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EC0u;
        // 0x166ec4: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166EC8u;
        goto label_166ec8;
    }
    ctx->pc = 0x166EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166EC8u);
        ctx->pc = 0x166EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EC0u;
        // 0x166ec4: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166EC0u, 0x166EC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166EC8u;
label_166ec8:
    // 0x166ec8: 0x10000005  b           . + 4 + (0x5 << 2)
label_166ecc:
    if (ctx->pc == 0x166ECCu) {
        ctx->pc = 0x166ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EC8u;
        // 0x166ecc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166ED0u;
        goto label_166ed0;
    }
    ctx->pc = 0x166EC8u;
    {
        const bool branch_taken_0x166ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EC8u;
        // 0x166ecc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166ec8) {
            ctx->pc = 0x166EE0u;
            goto label_166ee0;
        }
    }
    ctx->pc = 0x166ED0u;
label_166ed0:
    // 0x166ed0: 0xc05964c  jal         func_165930
label_166ed4:
    if (ctx->pc == 0x166ED4u) {
        ctx->pc = 0x166ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166ED0u;
        // 0x166ed4: 0x2484bb28  addiu       $a0, $a0, -0x44D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949672));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166ED8u;
        goto label_166ed8;
    }
    ctx->pc = 0x166ED0u;
    SET_GPR_U32(ctx, 31, 0x166ED8u);
    ctx->pc = 0x166ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166ED0u;
    // 0x166ed4: 0x2484bb28  addiu       $a0, $a0, -0x44D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166ED0u, 0x166ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166ED8u;
label_166ed8:
    // 0x166ed8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x166ed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166edc:
    // 0x166edc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x166edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_166ee0:
    // 0x166ee0: 0x3e00008  jr          $ra
label_166ee4:
    if (ctx->pc == 0x166EE4u) {
        ctx->pc = 0x166EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EE0u;
        // 0x166ee4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166EE8u;
        goto label_166ee8;
    }
    ctx->pc = 0x166EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EE0u;
        // 0x166ee4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166EE8u;
label_166ee8:
    // 0x166ee8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x166ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_166eec:
    // 0x166eec: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x166eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_166ef0:
    // 0x166ef0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x166ef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_166ef4:
    // 0x166ef4: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x166ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_166ef8:
    // 0x166ef8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_166efc:
    if (ctx->pc == 0x166EFCu) {
        ctx->pc = 0x166EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EF8u;
        // 0x166efc: 0xffbf0070  sd          $ra, 0x70($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F00u;
        goto label_166f00;
    }
    ctx->pc = 0x166EF8u;
    {
        const bool branch_taken_0x166ef8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x166EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EF8u;
        // 0x166efc: 0xffbf0070  sd          $ra, 0x70($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166ef8) {
            ctx->pc = 0x166F10u;
            goto label_166f10;
        }
    }
    ctx->pc = 0x166F00u;
label_166f00:
    // 0x166f00: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166f00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166f04:
    // 0x166f04: 0x1000001f  b           . + 4 + (0x1F << 2)
label_166f08:
    if (ctx->pc == 0x166F08u) {
        ctx->pc = 0x166F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F04u;
        // 0x166f08: 0x2484bb50  addiu       $a0, $a0, -0x44B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949712));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F0Cu;
        goto label_166f0c;
    }
    ctx->pc = 0x166F04u;
    {
        const bool branch_taken_0x166f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F04u;
        // 0x166f08: 0x2484bb50  addiu       $a0, $a0, -0x44B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166f04) {
            ctx->pc = 0x166F84u;
            goto label_166f84;
        }
    }
    ctx->pc = 0x166F0Cu;
label_166f0c:
    // 0x166f0c: 0x0  nop
    ctx->pc = 0x166f0cu;
    // NOP
label_166f10:
    // 0x166f10: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x166f10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_166f14:
    // 0x166f14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x166f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_166f18:
    // 0x166f18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x166f18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_166f1c:
    // 0x166f1c: 0xc059880  jal         func_166200
label_166f20:
    if (ctx->pc == 0x166F20u) {
        ctx->pc = 0x166F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F1Cu;
        // 0x166f20: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F24u;
        goto label_166f24;
    }
    ctx->pc = 0x166F1Cu;
    SET_GPR_U32(ctx, 31, 0x166F24u);
    ctx->pc = 0x166F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166F1Cu;
    // 0x166f20: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166200u, 0x166F1Cu, 0x166F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166F24u;
label_166f24:
    // 0x166f24: 0x83a20030  lb          $v0, 0x30($sp)
    ctx->pc = 0x166f24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_166f28:
    // 0x166f28: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_166f2c:
    if (ctx->pc == 0x166F2Cu) {
        ctx->pc = 0x166F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F28u;
        // 0x166f2c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F30u;
        goto label_166f30;
    }
    ctx->pc = 0x166F28u;
    {
        const bool branch_taken_0x166f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x166F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F28u;
        // 0x166f2c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166f28) {
            ctx->pc = 0x166F40u;
            goto label_166f40;
        }
    }
    ctx->pc = 0x166F30u;
label_166f30:
    // 0x166f30: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166f30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166f34:
    // 0x166f34: 0x10000013  b           . + 4 + (0x13 << 2)
label_166f38:
    if (ctx->pc == 0x166F38u) {
        ctx->pc = 0x166F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F34u;
        // 0x166f38: 0x2484bb50  addiu       $a0, $a0, -0x44B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949712));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F3Cu;
        goto label_166f3c;
    }
    ctx->pc = 0x166F34u;
    {
        const bool branch_taken_0x166f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F34u;
        // 0x166f38: 0x2484bb50  addiu       $a0, $a0, -0x44B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166f34) {
            ctx->pc = 0x166F84u;
            goto label_166f84;
        }
    }
    ctx->pc = 0x166F3Cu;
label_166f3c:
    // 0x166f3c: 0x0  nop
    ctx->pc = 0x166f3cu;
    // NOP
label_166f40:
    // 0x166f40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x166f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_166f44:
    // 0x166f44: 0xc0597ee  jal         func_165FB8
label_166f48:
    if (ctx->pc == 0x166F48u) {
        ctx->pc = 0x166F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F44u;
        // 0x166f48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F4Cu;
        goto label_166f4c;
    }
    ctx->pc = 0x166F44u;
    SET_GPR_U32(ctx, 31, 0x166F4Cu);
    ctx->pc = 0x166F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166F44u;
    // 0x166f48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165FB8u, 0x166F44u, 0x166F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166F4Cu;
label_166f4c:
    // 0x166f4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x166f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_166f50:
    // 0x166f50: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
label_166f54:
    if (ctx->pc == 0x166F54u) {
        ctx->pc = 0x166F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F50u;
        // 0x166f54: 0x8e020050  lw          $v0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F58u;
        goto label_166f58;
    }
    ctx->pc = 0x166F50u;
    {
        const bool branch_taken_0x166f50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x166f50) {
            ctx->pc = 0x166F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166F50u;
            // 0x166f54: 0x8e020050  lw          $v0, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166F68u;
            goto label_166f68;
        }
    }
    ctx->pc = 0x166F58u;
label_166f58:
    // 0x166f58: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166f58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166f5c:
    // 0x166f5c: 0xc05964c  jal         func_165930
label_166f60:
    if (ctx->pc == 0x166F60u) {
        ctx->pc = 0x166F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F5Cu;
        // 0x166f60: 0x2484bba0  addiu       $a0, $a0, -0x4460 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F64u;
        goto label_166f64;
    }
    ctx->pc = 0x166F5Cu;
    SET_GPR_U32(ctx, 31, 0x166F64u);
    ctx->pc = 0x166F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166F5Cu;
    // 0x166f60: 0x2484bba0  addiu       $a0, $a0, -0x4460 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166F5Cu, 0x166F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166F64u;
label_166f64:
    // 0x166f64: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x166f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_166f68:
    // 0x166f68: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_166f6c:
    if (ctx->pc == 0x166F6Cu) {
        ctx->pc = 0x166F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F68u;
        // 0x166f6c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F70u;
        goto label_166f70;
    }
    ctx->pc = 0x166F68u;
    {
        const bool branch_taken_0x166f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166f68) {
            ctx->pc = 0x166F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166F68u;
            // 0x166f6c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166F80u;
            goto label_166f80;
        }
    }
    ctx->pc = 0x166F70u;
label_166f70:
    // 0x166f70: 0x40f809  jalr        $v0
label_166f74:
    if (ctx->pc == 0x166F74u) {
        ctx->pc = 0x166F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F70u;
        // 0x166f74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F78u;
        goto label_166f78;
    }
    ctx->pc = 0x166F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x166F78u);
        ctx->pc = 0x166F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F70u;
        // 0x166f74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166F70u, 0x166F78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166F78u;
label_166f78:
    // 0x166f78: 0x10000006  b           . + 4 + (0x6 << 2)
label_166f7c:
    if (ctx->pc == 0x166F7Cu) {
        ctx->pc = 0x166F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F78u;
        // 0x166f7c: 0xdfb00060  ld          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F80u;
        goto label_166f80;
    }
    ctx->pc = 0x166F78u;
    {
        const bool branch_taken_0x166f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F78u;
        // 0x166f7c: 0xdfb00060  ld          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166f78) {
            ctx->pc = 0x166F94u;
            goto label_166f94;
        }
    }
    ctx->pc = 0x166F80u;
label_166f80:
    // 0x166f80: 0x2484bbc0  addiu       $a0, $a0, -0x4440
    ctx->pc = 0x166f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949824));
label_166f84:
    // 0x166f84: 0xc05964c  jal         func_165930
label_166f88:
    if (ctx->pc == 0x166F88u) {
        ctx->pc = 0x166F8Cu;
        goto label_166f8c;
    }
    ctx->pc = 0x166F84u;
    SET_GPR_U32(ctx, 31, 0x166F8Cu);
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x166F84u, 0x166F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166F8Cu;
label_166f8c:
    // 0x166f8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x166f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_166f90:
    // 0x166f90: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x166f90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_166f94:
    // 0x166f94: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x166f94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_166f98:
    // 0x166f98: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x166f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_166f9c:
    // 0x166f9c: 0x3e00008  jr          $ra
label_166fa0:
    if (ctx->pc == 0x166FA0u) {
        ctx->pc = 0x166FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F9Cu;
        // 0x166fa0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166FA4u;
        goto label_166fa4;
    }
    ctx->pc = 0x166F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F9Cu;
        // 0x166fa0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166FA4u;
label_166fa4:
    // 0x166fa4: 0x0  nop
    ctx->pc = 0x166fa4u;
    // NOP
label_166fa8:
    // 0x166fa8: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x166fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
label_166fac:
    // 0x166fac: 0xffb00260  sd          $s0, 0x260($sp)
    ctx->pc = 0x166facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 16));
label_166fb0:
    // 0x166fb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x166fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_166fb4:
    // 0x166fb4: 0xffb10268  sd          $s1, 0x268($sp)
    ctx->pc = 0x166fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 616), GPR_U64(ctx, 17));
label_166fb8:
    // 0x166fb8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_166fbc:
    if (ctx->pc == 0x166FBCu) {
        ctx->pc = 0x166FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FB8u;
        // 0x166fbc: 0xffbf0270  sd          $ra, 0x270($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166FC0u;
        goto label_166fc0;
    }
    ctx->pc = 0x166FB8u;
    {
        const bool branch_taken_0x166fb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x166FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FB8u;
        // 0x166fbc: 0xffbf0270  sd          $ra, 0x270($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166fb8) {
            ctx->pc = 0x166FD0u;
            goto label_166fd0;
        }
    }
    ctx->pc = 0x166FC0u;
label_166fc0:
    // 0x166fc0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166fc4:
    // 0x166fc4: 0x1000001f  b           . + 4 + (0x1F << 2)
label_166fc8:
    if (ctx->pc == 0x166FC8u) {
        ctx->pc = 0x166FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FC4u;
        // 0x166fc8: 0x2484bbe0  addiu       $a0, $a0, -0x4420 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949856));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166FCCu;
        goto label_166fcc;
    }
    ctx->pc = 0x166FC4u;
    {
        const bool branch_taken_0x166fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FC4u;
        // 0x166fc8: 0x2484bbe0  addiu       $a0, $a0, -0x4420 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166fc4) {
            ctx->pc = 0x167044u;
            goto label_167044;
        }
    }
    ctx->pc = 0x166FCCu;
label_166fcc:
    // 0x166fcc: 0x0  nop
    ctx->pc = 0x166fccu;
    // NOP
label_166fd0:
    // 0x166fd0: 0x27b10130  addiu       $s1, $sp, 0x130
    ctx->pc = 0x166fd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_166fd4:
    // 0x166fd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x166fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_166fd8:
    // 0x166fd8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x166fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_166fdc:
    // 0x166fdc: 0xc059880  jal         func_166200
label_166fe0:
    if (ctx->pc == 0x166FE0u) {
        ctx->pc = 0x166FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FDCu;
        // 0x166fe0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166FE4u;
        goto label_166fe4;
    }
    ctx->pc = 0x166FDCu;
    SET_GPR_U32(ctx, 31, 0x166FE4u);
    ctx->pc = 0x166FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166FDCu;
    // 0x166fe0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166200u, 0x166FDCu, 0x166FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166FE4u;
label_166fe4:
    // 0x166fe4: 0x83a20130  lb          $v0, 0x130($sp)
    ctx->pc = 0x166fe4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
label_166fe8:
    // 0x166fe8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_166fec:
    if (ctx->pc == 0x166FECu) {
        ctx->pc = 0x166FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FE8u;
        // 0x166fec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166FF0u;
        goto label_166ff0;
    }
    ctx->pc = 0x166FE8u;
    {
        const bool branch_taken_0x166fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x166FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FE8u;
        // 0x166fec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166fe8) {
            ctx->pc = 0x167000u;
            goto label_167000;
        }
    }
    ctx->pc = 0x166FF0u;
label_166ff0:
    // 0x166ff0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x166ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_166ff4:
    // 0x166ff4: 0x10000013  b           . + 4 + (0x13 << 2)
label_166ff8:
    if (ctx->pc == 0x166FF8u) {
        ctx->pc = 0x166FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FF4u;
        // 0x166ff8: 0x2484bbe0  addiu       $a0, $a0, -0x4420 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949856));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166FFCu;
        goto label_166ffc;
    }
    ctx->pc = 0x166FF4u;
    {
        const bool branch_taken_0x166ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FF4u;
        // 0x166ff8: 0x2484bbe0  addiu       $a0, $a0, -0x4420 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166ff4) {
            ctx->pc = 0x167044u;
            goto label_167044;
        }
    }
    ctx->pc = 0x166FFCu;
label_166ffc:
    // 0x166ffc: 0x0  nop
    ctx->pc = 0x166ffcu;
    // NOP
label_167000:
    // 0x167000: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x167000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_167004:
    // 0x167004: 0xc0597ee  jal         func_165FB8
label_167008:
    if (ctx->pc == 0x167008u) {
        ctx->pc = 0x167008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167004u;
        // 0x167008: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16700Cu;
        goto label_16700c;
    }
    ctx->pc = 0x167004u;
    SET_GPR_U32(ctx, 31, 0x16700Cu);
    ctx->pc = 0x167008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167004u;
    // 0x167008: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165FB8u, 0x167004u, 0x16700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16700Cu;
label_16700c:
    // 0x16700c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16700cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_167010:
    // 0x167010: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
label_167014:
    if (ctx->pc == 0x167014u) {
        ctx->pc = 0x167014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167010u;
        // 0x167014: 0x8e020054  lw          $v0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167018u;
        goto label_167018;
    }
    ctx->pc = 0x167010u;
    {
        const bool branch_taken_0x167010 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x167010) {
            ctx->pc = 0x167014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167010u;
            // 0x167014: 0x8e020054  lw          $v0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167028u;
            goto label_167028;
        }
    }
    ctx->pc = 0x167018u;
label_167018:
    // 0x167018: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167018u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16701c:
    // 0x16701c: 0xc05964c  jal         func_165930
label_167020:
    if (ctx->pc == 0x167020u) {
        ctx->pc = 0x167020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16701Cu;
        // 0x167020: 0x2484bc30  addiu       $a0, $a0, -0x43D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949936));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167024u;
        goto label_167024;
    }
    ctx->pc = 0x16701Cu;
    SET_GPR_U32(ctx, 31, 0x167024u);
    ctx->pc = 0x167020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16701Cu;
    // 0x167020: 0x2484bc30  addiu       $a0, $a0, -0x43D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x16701Cu, 0x167024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167024u;
label_167024:
    // 0x167024: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x167024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_167028:
    // 0x167028: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_16702c:
    if (ctx->pc == 0x16702Cu) {
        ctx->pc = 0x16702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167028u;
        // 0x16702c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167030u;
        goto label_167030;
    }
    ctx->pc = 0x167028u;
    {
        const bool branch_taken_0x167028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167028) {
            ctx->pc = 0x16702Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167028u;
            // 0x16702c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167040u;
            goto label_167040;
        }
    }
    ctx->pc = 0x167030u;
label_167030:
    // 0x167030: 0x40f809  jalr        $v0
label_167034:
    if (ctx->pc == 0x167034u) {
        ctx->pc = 0x167034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167030u;
        // 0x167034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167038u;
        goto label_167038;
    }
    ctx->pc = 0x167030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x167038u);
        ctx->pc = 0x167034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167030u;
        // 0x167034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167030u, 0x167038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167038u;
label_167038:
    // 0x167038: 0x10000006  b           . + 4 + (0x6 << 2)
label_16703c:
    if (ctx->pc == 0x16703Cu) {
        ctx->pc = 0x16703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167038u;
        // 0x16703c: 0xdfb00260  ld          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167040u;
        goto label_167040;
    }
    ctx->pc = 0x167038u;
    {
        const bool branch_taken_0x167038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167038u;
        // 0x16703c: 0xdfb00260  ld          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167038) {
            ctx->pc = 0x167054u;
            goto label_167054;
        }
    }
    ctx->pc = 0x167040u;
label_167040:
    // 0x167040: 0x2484bc58  addiu       $a0, $a0, -0x43A8
    ctx->pc = 0x167040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949976));
label_167044:
    // 0x167044: 0xc05964c  jal         func_165930
label_167048:
    if (ctx->pc == 0x167048u) {
        ctx->pc = 0x16704Cu;
        goto label_16704c;
    }
    ctx->pc = 0x167044u;
    SET_GPR_U32(ctx, 31, 0x16704Cu);
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x167044u, 0x16704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16704Cu;
label_16704c:
    // 0x16704c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x16704cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_167050:
    // 0x167050: 0xdfb00260  ld          $s0, 0x260($sp)
    ctx->pc = 0x167050u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
label_167054:
    // 0x167054: 0xdfb10268  ld          $s1, 0x268($sp)
    ctx->pc = 0x167054u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 616)));
label_167058:
    // 0x167058: 0xdfbf0270  ld          $ra, 0x270($sp)
    ctx->pc = 0x167058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 624)));
label_16705c:
    // 0x16705c: 0x3e00008  jr          $ra
label_167060:
    if (ctx->pc == 0x167060u) {
        ctx->pc = 0x167060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16705Cu;
        // 0x167060: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167064u;
        goto label_167064;
    }
    ctx->pc = 0x16705Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16705Cu;
        // 0x167060: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16705Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167064u;
label_167064:
    // 0x167064: 0x0  nop
    ctx->pc = 0x167064u;
    // NOP
label_167068:
    // 0x167068: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x167068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
label_16706c:
    // 0x16706c: 0xffb00260  sd          $s0, 0x260($sp)
    ctx->pc = 0x16706cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 16));
label_167070:
    // 0x167070: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x167070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_167074:
    // 0x167074: 0xffb10268  sd          $s1, 0x268($sp)
    ctx->pc = 0x167074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 616), GPR_U64(ctx, 17));
label_167078:
    // 0x167078: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_16707c:
    if (ctx->pc == 0x16707Cu) {
        ctx->pc = 0x16707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167078u;
        // 0x16707c: 0xffbf0270  sd          $ra, 0x270($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167080u;
        goto label_167080;
    }
    ctx->pc = 0x167078u;
    {
        const bool branch_taken_0x167078 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167078u;
        // 0x16707c: 0xffbf0270  sd          $ra, 0x270($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167078) {
            ctx->pc = 0x167090u;
            goto label_167090;
        }
    }
    ctx->pc = 0x167080u;
label_167080:
    // 0x167080: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167080u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_167084:
    // 0x167084: 0x1000001f  b           . + 4 + (0x1F << 2)
label_167088:
    if (ctx->pc == 0x167088u) {
        ctx->pc = 0x167088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167084u;
        // 0x167088: 0x2484bc78  addiu       $a0, $a0, -0x4388 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16708Cu;
        goto label_16708c;
    }
    ctx->pc = 0x167084u;
    {
        const bool branch_taken_0x167084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167084u;
        // 0x167088: 0x2484bc78  addiu       $a0, $a0, -0x4388 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167084) {
            ctx->pc = 0x167104u;
            goto label_167104;
        }
    }
    ctx->pc = 0x16708Cu;
label_16708c:
    // 0x16708c: 0x0  nop
    ctx->pc = 0x16708cu;
    // NOP
label_167090:
    // 0x167090: 0x27b10130  addiu       $s1, $sp, 0x130
    ctx->pc = 0x167090u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_167094:
    // 0x167094: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x167094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_167098:
    // 0x167098: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x167098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16709c:
    // 0x16709c: 0xc059880  jal         func_166200
label_1670a0:
    if (ctx->pc == 0x1670A0u) {
        ctx->pc = 0x1670A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16709Cu;
        // 0x1670a0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1670A4u;
        goto label_1670a4;
    }
    ctx->pc = 0x16709Cu;
    SET_GPR_U32(ctx, 31, 0x1670A4u);
    ctx->pc = 0x1670A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16709Cu;
    // 0x1670a0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166200u, 0x16709Cu, 0x1670A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1670A4u;
label_1670a4:
    // 0x1670a4: 0x83a20130  lb          $v0, 0x130($sp)
    ctx->pc = 0x1670a4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 304)));
label_1670a8:
    // 0x1670a8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1670ac:
    if (ctx->pc == 0x1670ACu) {
        ctx->pc = 0x1670ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670A8u;
        // 0x1670ac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1670B0u;
        goto label_1670b0;
    }
    ctx->pc = 0x1670A8u;
    {
        const bool branch_taken_0x1670a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1670ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670A8u;
        // 0x1670ac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1670a8) {
            ctx->pc = 0x1670C0u;
            goto label_1670c0;
        }
    }
    ctx->pc = 0x1670B0u;
label_1670b0:
    // 0x1670b0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1670b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1670b4:
    // 0x1670b4: 0x10000013  b           . + 4 + (0x13 << 2)
label_1670b8:
    if (ctx->pc == 0x1670B8u) {
        ctx->pc = 0x1670B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670B4u;
        // 0x1670b8: 0x2484bc78  addiu       $a0, $a0, -0x4388 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1670BCu;
        goto label_1670bc;
    }
    ctx->pc = 0x1670B4u;
    {
        const bool branch_taken_0x1670b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1670B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670B4u;
        // 0x1670b8: 0x2484bc78  addiu       $a0, $a0, -0x4388 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1670b4) {
            ctx->pc = 0x167104u;
            goto label_167104;
        }
    }
    ctx->pc = 0x1670BCu;
label_1670bc:
    // 0x1670bc: 0x0  nop
    ctx->pc = 0x1670bcu;
    // NOP
label_1670c0:
    // 0x1670c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1670c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1670c4:
    // 0x1670c4: 0xc0597ee  jal         func_165FB8
label_1670c8:
    if (ctx->pc == 0x1670C8u) {
        ctx->pc = 0x1670C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670C4u;
        // 0x1670c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1670CCu;
        goto label_1670cc;
    }
    ctx->pc = 0x1670C4u;
    SET_GPR_U32(ctx, 31, 0x1670CCu);
    ctx->pc = 0x1670C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1670C4u;
    // 0x1670c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165FB8u, 0x1670C4u, 0x1670CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1670CCu;
label_1670cc:
    // 0x1670cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1670ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1670d0:
    // 0x1670d0: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
label_1670d4:
    if (ctx->pc == 0x1670D4u) {
        ctx->pc = 0x1670D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670D0u;
        // 0x1670d4: 0x8e020058  lw          $v0, 0x58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1670D8u;
        goto label_1670d8;
    }
    ctx->pc = 0x1670D0u;
    {
        const bool branch_taken_0x1670d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1670d0) {
            ctx->pc = 0x1670D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1670D0u;
            // 0x1670d4: 0x8e020058  lw          $v0, 0x58($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1670E8u;
            goto label_1670e8;
        }
    }
    ctx->pc = 0x1670D8u;
label_1670d8:
    // 0x1670d8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1670d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1670dc:
    // 0x1670dc: 0xc05964c  jal         func_165930
label_1670e0:
    if (ctx->pc == 0x1670E0u) {
        ctx->pc = 0x1670E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670DCu;
        // 0x1670e0: 0x2484bcc8  addiu       $a0, $a0, -0x4338 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1670E4u;
        goto label_1670e4;
    }
    ctx->pc = 0x1670DCu;
    SET_GPR_U32(ctx, 31, 0x1670E4u);
    ctx->pc = 0x1670E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1670DCu;
    // 0x1670e0: 0x2484bcc8  addiu       $a0, $a0, -0x4338 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x1670DCu, 0x1670E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1670E4u;
label_1670e4:
    // 0x1670e4: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x1670e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_1670e8:
    // 0x1670e8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1670ec:
    if (ctx->pc == 0x1670ECu) {
        ctx->pc = 0x1670ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670E8u;
        // 0x1670ec: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1670F0u;
        goto label_1670f0;
    }
    ctx->pc = 0x1670E8u;
    {
        const bool branch_taken_0x1670e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1670e8) {
            ctx->pc = 0x1670ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1670E8u;
            // 0x1670ec: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167100u;
            goto label_167100;
        }
    }
    ctx->pc = 0x1670F0u;
label_1670f0:
    // 0x1670f0: 0x40f809  jalr        $v0
label_1670f4:
    if (ctx->pc == 0x1670F4u) {
        ctx->pc = 0x1670F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670F0u;
        // 0x1670f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1670F8u;
        goto label_1670f8;
    }
    ctx->pc = 0x1670F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1670F8u);
        ctx->pc = 0x1670F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670F0u;
        // 0x1670f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1670F0u, 0x1670F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1670F8u;
label_1670f8:
    // 0x1670f8: 0x10000006  b           . + 4 + (0x6 << 2)
label_1670fc:
    if (ctx->pc == 0x1670FCu) {
        ctx->pc = 0x1670FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670F8u;
        // 0x1670fc: 0xdfb00260  ld          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167100u;
        goto label_167100;
    }
    ctx->pc = 0x1670F8u;
    {
        const bool branch_taken_0x1670f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1670FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670F8u;
        // 0x1670fc: 0xdfb00260  ld          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1670f8) {
            ctx->pc = 0x167114u;
            goto label_167114;
        }
    }
    ctx->pc = 0x167100u;
label_167100:
    // 0x167100: 0x2484bcf0  addiu       $a0, $a0, -0x4310
    ctx->pc = 0x167100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950128));
label_167104:
    // 0x167104: 0xc05964c  jal         func_165930
label_167108:
    if (ctx->pc == 0x167108u) {
        ctx->pc = 0x16710Cu;
        goto label_16710c;
    }
    ctx->pc = 0x167104u;
    SET_GPR_U32(ctx, 31, 0x16710Cu);
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x167104u, 0x16710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16710Cu;
label_16710c:
    // 0x16710c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x16710cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_167110:
    // 0x167110: 0xdfb00260  ld          $s0, 0x260($sp)
    ctx->pc = 0x167110u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
label_167114:
    // 0x167114: 0xdfb10268  ld          $s1, 0x268($sp)
    ctx->pc = 0x167114u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 616)));
label_167118:
    // 0x167118: 0xdfbf0270  ld          $ra, 0x270($sp)
    ctx->pc = 0x167118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 624)));
label_16711c:
    // 0x16711c: 0x3e00008  jr          $ra
label_167120:
    if (ctx->pc == 0x167120u) {
        ctx->pc = 0x167120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16711Cu;
        // 0x167120: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167124u;
        goto label_167124;
    }
    ctx->pc = 0x16711Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16711Cu;
        // 0x167120: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16711Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167124u;
label_167124:
    // 0x167124: 0x0  nop
    ctx->pc = 0x167124u;
    // NOP
label_167128:
    // 0x167128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x167128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16712c:
    // 0x16712c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_167130:
    if (ctx->pc == 0x167130u) {
        ctx->pc = 0x167130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16712Cu;
        // 0x167130: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167134u;
        goto label_167134;
    }
    ctx->pc = 0x16712Cu;
    {
        const bool branch_taken_0x16712c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x167130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16712Cu;
        // 0x167130: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16712c) {
            ctx->pc = 0x167148u;
            goto label_167148;
        }
    }
    ctx->pc = 0x167134u;
label_167134:
    // 0x167134: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167134u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_167138:
    // 0x167138: 0xc05964c  jal         func_165930
label_16713c:
    if (ctx->pc == 0x16713Cu) {
        ctx->pc = 0x16713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167138u;
        // 0x16713c: 0x2484bd10  addiu       $a0, $a0, -0x42F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167140u;
        goto label_167140;
    }
    ctx->pc = 0x167138u;
    SET_GPR_U32(ctx, 31, 0x167140u);
    ctx->pc = 0x16713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167138u;
    // 0x16713c: 0x2484bd10  addiu       $a0, $a0, -0x42F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x167138u, 0x167140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167140u;
label_167140:
    // 0x167140: 0x10000017  b           . + 4 + (0x17 << 2)
label_167144:
    if (ctx->pc == 0x167144u) {
        ctx->pc = 0x167144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167140u;
        // 0x167144: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167148u;
        goto label_167148;
    }
    ctx->pc = 0x167140u;
    {
        const bool branch_taken_0x167140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167140u;
        // 0x167144: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167140) {
            ctx->pc = 0x1671A0u;
            goto label_1671a0;
        }
    }
    ctx->pc = 0x167148u;
label_167148:
    // 0x167148: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x167148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_16714c:
    // 0x16714c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x16714cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_167150:
    // 0x167150: 0x2443e000  addiu       $v1, $v0, -0x2000
    ctx->pc = 0x167150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959104));
label_167154:
    // 0x167154: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x167154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_167158:
    // 0x167158: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x167158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_16715c:
    // 0x16715c: 0x1044000d  beq         $v0, $a0, . + 4 + (0xD << 2)
label_167160:
    if (ctx->pc == 0x167160u) {
        ctx->pc = 0x167160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16715Cu;
        // 0x167160: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167164u;
        goto label_167164;
    }
    ctx->pc = 0x16715Cu;
    {
        const bool branch_taken_0x16715c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x167160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16715Cu;
        // 0x167160: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16715c) {
            ctx->pc = 0x167194u;
            goto label_167194;
        }
    }
    ctx->pc = 0x167164u;
label_167164:
    // 0x167164: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x167164u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_167168:
    // 0x167168: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x167168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_16716c:
    // 0x16716c: 0x0  nop
    ctx->pc = 0x16716cu;
    // NOP
label_167170:
    // 0x167170: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x167170u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_167174:
    // 0x167174: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x167174u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
label_167178:
    // 0x167178: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_16717c:
    if (ctx->pc == 0x16717Cu) {
        ctx->pc = 0x16717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167178u;
        // 0x16717c: 0xa71821  addu        $v1, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167180u;
        goto label_167180;
    }
    ctx->pc = 0x167178u;
    {
        const bool branch_taken_0x167178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167178u;
        // 0x16717c: 0xa71821  addu        $v1, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167178) {
            ctx->pc = 0x167194u;
            goto label_167194;
        }
    }
    ctx->pc = 0x167180u;
label_167180:
    // 0x167180: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x167180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_167184:
    // 0x167184: 0x0  nop
    ctx->pc = 0x167184u;
    // NOP
label_167188:
    // 0x167188: 0x0  nop
    ctx->pc = 0x167188u;
    // NOP
label_16718c:
    // 0x16718c: 0x5444fff8  bnel        $v0, $a0, . + 4 + (-0x8 << 2)
label_167190:
    if (ctx->pc == 0x167190u) {
        ctx->pc = 0x167190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16718Cu;
        // 0x167190: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167194u;
        goto label_167194;
    }
    ctx->pc = 0x16718Cu;
    {
        const bool branch_taken_0x16718c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x16718c) {
            ctx->pc = 0x167190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16718Cu;
            // 0x167190: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167170;
        }
    }
    ctx->pc = 0x167194u;
label_167194:
    // 0x167194: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x167194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_167198:
    // 0x167198: 0x2442e004  addiu       $v0, $v0, -0x1FFC
    ctx->pc = 0x167198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959108));
label_16719c:
    // 0x16719c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x16719cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1671a0:
    // 0x1671a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1671a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1671a4:
    // 0x1671a4: 0x3e00008  jr          $ra
label_1671a8:
    if (ctx->pc == 0x1671A8u) {
        ctx->pc = 0x1671A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671A4u;
        // 0x1671a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1671ACu;
        goto label_1671ac;
    }
    ctx->pc = 0x1671A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1671A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671A4u;
        // 0x1671a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1671A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1671ACu;
label_1671ac:
    // 0x1671ac: 0x0  nop
    ctx->pc = 0x1671acu;
    // NOP
    ctx->pc = 0x1671b0u;
}

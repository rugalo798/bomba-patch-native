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

// Function: sub_00301870
// Address: 0x301870 - 0x302190
void sub_00301870_0x301870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00301870_0x301870");
#endif

    switch (ctx->pc) {
        case 0x301870u: goto label_301870;
        case 0x301874u: goto label_301874;
        case 0x301878u: goto label_301878;
        case 0x30187cu: goto label_30187c;
        case 0x301880u: goto label_301880;
        case 0x301884u: goto label_301884;
        case 0x301888u: goto label_301888;
        case 0x30188cu: goto label_30188c;
        case 0x301890u: goto label_301890;
        case 0x301894u: goto label_301894;
        case 0x301898u: goto label_301898;
        case 0x30189cu: goto label_30189c;
        case 0x3018a0u: goto label_3018a0;
        case 0x3018a4u: goto label_3018a4;
        case 0x3018a8u: goto label_3018a8;
        case 0x3018acu: goto label_3018ac;
        case 0x3018b0u: goto label_3018b0;
        case 0x3018b4u: goto label_3018b4;
        case 0x3018b8u: goto label_3018b8;
        case 0x3018bcu: goto label_3018bc;
        case 0x3018c0u: goto label_3018c0;
        case 0x3018c4u: goto label_3018c4;
        case 0x3018c8u: goto label_3018c8;
        case 0x3018ccu: goto label_3018cc;
        case 0x3018d0u: goto label_3018d0;
        case 0x3018d4u: goto label_3018d4;
        case 0x3018d8u: goto label_3018d8;
        case 0x3018dcu: goto label_3018dc;
        case 0x3018e0u: goto label_3018e0;
        case 0x3018e4u: goto label_3018e4;
        case 0x3018e8u: goto label_3018e8;
        case 0x3018ecu: goto label_3018ec;
        case 0x3018f0u: goto label_3018f0;
        case 0x3018f4u: goto label_3018f4;
        case 0x3018f8u: goto label_3018f8;
        case 0x3018fcu: goto label_3018fc;
        case 0x301900u: goto label_301900;
        case 0x301904u: goto label_301904;
        case 0x301908u: goto label_301908;
        case 0x30190cu: goto label_30190c;
        case 0x301910u: goto label_301910;
        case 0x301914u: goto label_301914;
        case 0x301918u: goto label_301918;
        case 0x30191cu: goto label_30191c;
        case 0x301920u: goto label_301920;
        case 0x301924u: goto label_301924;
        case 0x301928u: goto label_301928;
        case 0x30192cu: goto label_30192c;
        case 0x301930u: goto label_301930;
        case 0x301934u: goto label_301934;
        case 0x301938u: goto label_301938;
        case 0x30193cu: goto label_30193c;
        case 0x301940u: goto label_301940;
        case 0x301944u: goto label_301944;
        case 0x301948u: goto label_301948;
        case 0x30194cu: goto label_30194c;
        case 0x301950u: goto label_301950;
        case 0x301954u: goto label_301954;
        case 0x301958u: goto label_301958;
        case 0x30195cu: goto label_30195c;
        case 0x301960u: goto label_301960;
        case 0x301964u: goto label_301964;
        case 0x301968u: goto label_301968;
        case 0x30196cu: goto label_30196c;
        case 0x301970u: goto label_301970;
        case 0x301974u: goto label_301974;
        case 0x301978u: goto label_301978;
        case 0x30197cu: goto label_30197c;
        case 0x301980u: goto label_301980;
        case 0x301984u: goto label_301984;
        case 0x301988u: goto label_301988;
        case 0x30198cu: goto label_30198c;
        case 0x301990u: goto label_301990;
        case 0x301994u: goto label_301994;
        case 0x301998u: goto label_301998;
        case 0x30199cu: goto label_30199c;
        case 0x3019a0u: goto label_3019a0;
        case 0x3019a4u: goto label_3019a4;
        case 0x3019a8u: goto label_3019a8;
        case 0x3019acu: goto label_3019ac;
        case 0x3019b0u: goto label_3019b0;
        case 0x3019b4u: goto label_3019b4;
        case 0x3019b8u: goto label_3019b8;
        case 0x3019bcu: goto label_3019bc;
        case 0x3019c0u: goto label_3019c0;
        case 0x3019c4u: goto label_3019c4;
        case 0x3019c8u: goto label_3019c8;
        case 0x3019ccu: goto label_3019cc;
        case 0x3019d0u: goto label_3019d0;
        case 0x3019d4u: goto label_3019d4;
        case 0x3019d8u: goto label_3019d8;
        case 0x3019dcu: goto label_3019dc;
        case 0x3019e0u: goto label_3019e0;
        case 0x3019e4u: goto label_3019e4;
        case 0x3019e8u: goto label_3019e8;
        case 0x3019ecu: goto label_3019ec;
        case 0x3019f0u: goto label_3019f0;
        case 0x3019f4u: goto label_3019f4;
        case 0x3019f8u: goto label_3019f8;
        case 0x3019fcu: goto label_3019fc;
        case 0x301a00u: goto label_301a00;
        case 0x301a04u: goto label_301a04;
        case 0x301a08u: goto label_301a08;
        case 0x301a0cu: goto label_301a0c;
        case 0x301a10u: goto label_301a10;
        case 0x301a14u: goto label_301a14;
        case 0x301a18u: goto label_301a18;
        case 0x301a1cu: goto label_301a1c;
        case 0x301a20u: goto label_301a20;
        case 0x301a24u: goto label_301a24;
        case 0x301a28u: goto label_301a28;
        case 0x301a2cu: goto label_301a2c;
        case 0x301a30u: goto label_301a30;
        case 0x301a34u: goto label_301a34;
        case 0x301a38u: goto label_301a38;
        case 0x301a3cu: goto label_301a3c;
        case 0x301a40u: goto label_301a40;
        case 0x301a44u: goto label_301a44;
        case 0x301a48u: goto label_301a48;
        case 0x301a4cu: goto label_301a4c;
        case 0x301a50u: goto label_301a50;
        case 0x301a54u: goto label_301a54;
        case 0x301a58u: goto label_301a58;
        case 0x301a5cu: goto label_301a5c;
        case 0x301a60u: goto label_301a60;
        case 0x301a64u: goto label_301a64;
        case 0x301a68u: goto label_301a68;
        case 0x301a6cu: goto label_301a6c;
        case 0x301a70u: goto label_301a70;
        case 0x301a74u: goto label_301a74;
        case 0x301a78u: goto label_301a78;
        case 0x301a7cu: goto label_301a7c;
        case 0x301a80u: goto label_301a80;
        case 0x301a84u: goto label_301a84;
        case 0x301a88u: goto label_301a88;
        case 0x301a8cu: goto label_301a8c;
        case 0x301a90u: goto label_301a90;
        case 0x301a94u: goto label_301a94;
        case 0x301a98u: goto label_301a98;
        case 0x301a9cu: goto label_301a9c;
        case 0x301aa0u: goto label_301aa0;
        case 0x301aa4u: goto label_301aa4;
        case 0x301aa8u: goto label_301aa8;
        case 0x301aacu: goto label_301aac;
        case 0x301ab0u: goto label_301ab0;
        case 0x301ab4u: goto label_301ab4;
        case 0x301ab8u: goto label_301ab8;
        case 0x301abcu: goto label_301abc;
        case 0x301ac0u: goto label_301ac0;
        case 0x301ac4u: goto label_301ac4;
        case 0x301ac8u: goto label_301ac8;
        case 0x301accu: goto label_301acc;
        case 0x301ad0u: goto label_301ad0;
        case 0x301ad4u: goto label_301ad4;
        case 0x301ad8u: goto label_301ad8;
        case 0x301adcu: goto label_301adc;
        case 0x301ae0u: goto label_301ae0;
        case 0x301ae4u: goto label_301ae4;
        case 0x301ae8u: goto label_301ae8;
        case 0x301aecu: goto label_301aec;
        case 0x301af0u: goto label_301af0;
        case 0x301af4u: goto label_301af4;
        case 0x301af8u: goto label_301af8;
        case 0x301afcu: goto label_301afc;
        case 0x301b00u: goto label_301b00;
        case 0x301b04u: goto label_301b04;
        case 0x301b08u: goto label_301b08;
        case 0x301b0cu: goto label_301b0c;
        case 0x301b10u: goto label_301b10;
        case 0x301b14u: goto label_301b14;
        case 0x301b18u: goto label_301b18;
        case 0x301b1cu: goto label_301b1c;
        case 0x301b20u: goto label_301b20;
        case 0x301b24u: goto label_301b24;
        case 0x301b28u: goto label_301b28;
        case 0x301b2cu: goto label_301b2c;
        case 0x301b30u: goto label_301b30;
        case 0x301b34u: goto label_301b34;
        case 0x301b38u: goto label_301b38;
        case 0x301b3cu: goto label_301b3c;
        case 0x301b40u: goto label_301b40;
        case 0x301b44u: goto label_301b44;
        case 0x301b48u: goto label_301b48;
        case 0x301b4cu: goto label_301b4c;
        case 0x301b50u: goto label_301b50;
        case 0x301b54u: goto label_301b54;
        case 0x301b58u: goto label_301b58;
        case 0x301b5cu: goto label_301b5c;
        case 0x301b60u: goto label_301b60;
        case 0x301b64u: goto label_301b64;
        case 0x301b68u: goto label_301b68;
        case 0x301b6cu: goto label_301b6c;
        case 0x301b70u: goto label_301b70;
        case 0x301b74u: goto label_301b74;
        case 0x301b78u: goto label_301b78;
        case 0x301b7cu: goto label_301b7c;
        case 0x301b80u: goto label_301b80;
        case 0x301b84u: goto label_301b84;
        case 0x301b88u: goto label_301b88;
        case 0x301b8cu: goto label_301b8c;
        case 0x301b90u: goto label_301b90;
        case 0x301b94u: goto label_301b94;
        case 0x301b98u: goto label_301b98;
        case 0x301b9cu: goto label_301b9c;
        case 0x301ba0u: goto label_301ba0;
        case 0x301ba4u: goto label_301ba4;
        case 0x301ba8u: goto label_301ba8;
        case 0x301bacu: goto label_301bac;
        case 0x301bb0u: goto label_301bb0;
        case 0x301bb4u: goto label_301bb4;
        case 0x301bb8u: goto label_301bb8;
        case 0x301bbcu: goto label_301bbc;
        case 0x301bc0u: goto label_301bc0;
        case 0x301bc4u: goto label_301bc4;
        case 0x301bc8u: goto label_301bc8;
        case 0x301bccu: goto label_301bcc;
        case 0x301bd0u: goto label_301bd0;
        case 0x301bd4u: goto label_301bd4;
        case 0x301bd8u: goto label_301bd8;
        case 0x301bdcu: goto label_301bdc;
        case 0x301be0u: goto label_301be0;
        case 0x301be4u: goto label_301be4;
        case 0x301be8u: goto label_301be8;
        case 0x301becu: goto label_301bec;
        case 0x301bf0u: goto label_301bf0;
        case 0x301bf4u: goto label_301bf4;
        case 0x301bf8u: goto label_301bf8;
        case 0x301bfcu: goto label_301bfc;
        case 0x301c00u: goto label_301c00;
        case 0x301c04u: goto label_301c04;
        case 0x301c08u: goto label_301c08;
        case 0x301c0cu: goto label_301c0c;
        case 0x301c10u: goto label_301c10;
        case 0x301c14u: goto label_301c14;
        case 0x301c18u: goto label_301c18;
        case 0x301c1cu: goto label_301c1c;
        case 0x301c20u: goto label_301c20;
        case 0x301c24u: goto label_301c24;
        case 0x301c28u: goto label_301c28;
        case 0x301c2cu: goto label_301c2c;
        case 0x301c30u: goto label_301c30;
        case 0x301c34u: goto label_301c34;
        case 0x301c38u: goto label_301c38;
        case 0x301c3cu: goto label_301c3c;
        case 0x301c40u: goto label_301c40;
        case 0x301c44u: goto label_301c44;
        case 0x301c48u: goto label_301c48;
        case 0x301c4cu: goto label_301c4c;
        case 0x301c50u: goto label_301c50;
        case 0x301c54u: goto label_301c54;
        case 0x301c58u: goto label_301c58;
        case 0x301c5cu: goto label_301c5c;
        case 0x301c60u: goto label_301c60;
        case 0x301c64u: goto label_301c64;
        case 0x301c68u: goto label_301c68;
        case 0x301c6cu: goto label_301c6c;
        case 0x301c70u: goto label_301c70;
        case 0x301c74u: goto label_301c74;
        case 0x301c78u: goto label_301c78;
        case 0x301c7cu: goto label_301c7c;
        case 0x301c80u: goto label_301c80;
        case 0x301c84u: goto label_301c84;
        case 0x301c88u: goto label_301c88;
        case 0x301c8cu: goto label_301c8c;
        case 0x301c90u: goto label_301c90;
        case 0x301c94u: goto label_301c94;
        case 0x301c98u: goto label_301c98;
        case 0x301c9cu: goto label_301c9c;
        case 0x301ca0u: goto label_301ca0;
        case 0x301ca4u: goto label_301ca4;
        case 0x301ca8u: goto label_301ca8;
        case 0x301cacu: goto label_301cac;
        case 0x301cb0u: goto label_301cb0;
        case 0x301cb4u: goto label_301cb4;
        case 0x301cb8u: goto label_301cb8;
        case 0x301cbcu: goto label_301cbc;
        case 0x301cc0u: goto label_301cc0;
        case 0x301cc4u: goto label_301cc4;
        case 0x301cc8u: goto label_301cc8;
        case 0x301cccu: goto label_301ccc;
        case 0x301cd0u: goto label_301cd0;
        case 0x301cd4u: goto label_301cd4;
        case 0x301cd8u: goto label_301cd8;
        case 0x301cdcu: goto label_301cdc;
        case 0x301ce0u: goto label_301ce0;
        case 0x301ce4u: goto label_301ce4;
        case 0x301ce8u: goto label_301ce8;
        case 0x301cecu: goto label_301cec;
        case 0x301cf0u: goto label_301cf0;
        case 0x301cf4u: goto label_301cf4;
        case 0x301cf8u: goto label_301cf8;
        case 0x301cfcu: goto label_301cfc;
        case 0x301d00u: goto label_301d00;
        case 0x301d04u: goto label_301d04;
        case 0x301d08u: goto label_301d08;
        case 0x301d0cu: goto label_301d0c;
        case 0x301d10u: goto label_301d10;
        case 0x301d14u: goto label_301d14;
        case 0x301d18u: goto label_301d18;
        case 0x301d1cu: goto label_301d1c;
        case 0x301d20u: goto label_301d20;
        case 0x301d24u: goto label_301d24;
        case 0x301d28u: goto label_301d28;
        case 0x301d2cu: goto label_301d2c;
        case 0x301d30u: goto label_301d30;
        case 0x301d34u: goto label_301d34;
        case 0x301d38u: goto label_301d38;
        case 0x301d3cu: goto label_301d3c;
        case 0x301d40u: goto label_301d40;
        case 0x301d44u: goto label_301d44;
        case 0x301d48u: goto label_301d48;
        case 0x301d4cu: goto label_301d4c;
        case 0x301d50u: goto label_301d50;
        case 0x301d54u: goto label_301d54;
        case 0x301d58u: goto label_301d58;
        case 0x301d5cu: goto label_301d5c;
        case 0x301d60u: goto label_301d60;
        case 0x301d64u: goto label_301d64;
        case 0x301d68u: goto label_301d68;
        case 0x301d6cu: goto label_301d6c;
        case 0x301d70u: goto label_301d70;
        case 0x301d74u: goto label_301d74;
        case 0x301d78u: goto label_301d78;
        case 0x301d7cu: goto label_301d7c;
        case 0x301d80u: goto label_301d80;
        case 0x301d84u: goto label_301d84;
        case 0x301d88u: goto label_301d88;
        case 0x301d8cu: goto label_301d8c;
        case 0x301d90u: goto label_301d90;
        case 0x301d94u: goto label_301d94;
        case 0x301d98u: goto label_301d98;
        case 0x301d9cu: goto label_301d9c;
        case 0x301da0u: goto label_301da0;
        case 0x301da4u: goto label_301da4;
        case 0x301da8u: goto label_301da8;
        case 0x301dacu: goto label_301dac;
        case 0x301db0u: goto label_301db0;
        case 0x301db4u: goto label_301db4;
        case 0x301db8u: goto label_301db8;
        case 0x301dbcu: goto label_301dbc;
        case 0x301dc0u: goto label_301dc0;
        case 0x301dc4u: goto label_301dc4;
        case 0x301dc8u: goto label_301dc8;
        case 0x301dccu: goto label_301dcc;
        case 0x301dd0u: goto label_301dd0;
        case 0x301dd4u: goto label_301dd4;
        case 0x301dd8u: goto label_301dd8;
        case 0x301ddcu: goto label_301ddc;
        case 0x301de0u: goto label_301de0;
        case 0x301de4u: goto label_301de4;
        case 0x301de8u: goto label_301de8;
        case 0x301decu: goto label_301dec;
        case 0x301df0u: goto label_301df0;
        case 0x301df4u: goto label_301df4;
        case 0x301df8u: goto label_301df8;
        case 0x301dfcu: goto label_301dfc;
        case 0x301e00u: goto label_301e00;
        case 0x301e04u: goto label_301e04;
        case 0x301e08u: goto label_301e08;
        case 0x301e0cu: goto label_301e0c;
        case 0x301e10u: goto label_301e10;
        case 0x301e14u: goto label_301e14;
        case 0x301e18u: goto label_301e18;
        case 0x301e1cu: goto label_301e1c;
        case 0x301e20u: goto label_301e20;
        case 0x301e24u: goto label_301e24;
        case 0x301e28u: goto label_301e28;
        case 0x301e2cu: goto label_301e2c;
        case 0x301e30u: goto label_301e30;
        case 0x301e34u: goto label_301e34;
        case 0x301e38u: goto label_301e38;
        case 0x301e3cu: goto label_301e3c;
        case 0x301e40u: goto label_301e40;
        case 0x301e44u: goto label_301e44;
        case 0x301e48u: goto label_301e48;
        case 0x301e4cu: goto label_301e4c;
        case 0x301e50u: goto label_301e50;
        case 0x301e54u: goto label_301e54;
        case 0x301e58u: goto label_301e58;
        case 0x301e5cu: goto label_301e5c;
        case 0x301e60u: goto label_301e60;
        case 0x301e64u: goto label_301e64;
        case 0x301e68u: goto label_301e68;
        case 0x301e6cu: goto label_301e6c;
        case 0x301e70u: goto label_301e70;
        case 0x301e74u: goto label_301e74;
        case 0x301e78u: goto label_301e78;
        case 0x301e7cu: goto label_301e7c;
        case 0x301e80u: goto label_301e80;
        case 0x301e84u: goto label_301e84;
        case 0x301e88u: goto label_301e88;
        case 0x301e8cu: goto label_301e8c;
        case 0x301e90u: goto label_301e90;
        case 0x301e94u: goto label_301e94;
        case 0x301e98u: goto label_301e98;
        case 0x301e9cu: goto label_301e9c;
        case 0x301ea0u: goto label_301ea0;
        case 0x301ea4u: goto label_301ea4;
        case 0x301ea8u: goto label_301ea8;
        case 0x301eacu: goto label_301eac;
        case 0x301eb0u: goto label_301eb0;
        case 0x301eb4u: goto label_301eb4;
        case 0x301eb8u: goto label_301eb8;
        case 0x301ebcu: goto label_301ebc;
        case 0x301ec0u: goto label_301ec0;
        case 0x301ec4u: goto label_301ec4;
        case 0x301ec8u: goto label_301ec8;
        case 0x301eccu: goto label_301ecc;
        case 0x301ed0u: goto label_301ed0;
        case 0x301ed4u: goto label_301ed4;
        case 0x301ed8u: goto label_301ed8;
        case 0x301edcu: goto label_301edc;
        case 0x301ee0u: goto label_301ee0;
        case 0x301ee4u: goto label_301ee4;
        case 0x301ee8u: goto label_301ee8;
        case 0x301eecu: goto label_301eec;
        case 0x301ef0u: goto label_301ef0;
        case 0x301ef4u: goto label_301ef4;
        case 0x301ef8u: goto label_301ef8;
        case 0x301efcu: goto label_301efc;
        case 0x301f00u: goto label_301f00;
        case 0x301f04u: goto label_301f04;
        case 0x301f08u: goto label_301f08;
        case 0x301f0cu: goto label_301f0c;
        case 0x301f10u: goto label_301f10;
        case 0x301f14u: goto label_301f14;
        case 0x301f18u: goto label_301f18;
        case 0x301f1cu: goto label_301f1c;
        case 0x301f20u: goto label_301f20;
        case 0x301f24u: goto label_301f24;
        case 0x301f28u: goto label_301f28;
        case 0x301f2cu: goto label_301f2c;
        case 0x301f30u: goto label_301f30;
        case 0x301f34u: goto label_301f34;
        case 0x301f38u: goto label_301f38;
        case 0x301f3cu: goto label_301f3c;
        case 0x301f40u: goto label_301f40;
        case 0x301f44u: goto label_301f44;
        case 0x301f48u: goto label_301f48;
        case 0x301f4cu: goto label_301f4c;
        case 0x301f50u: goto label_301f50;
        case 0x301f54u: goto label_301f54;
        case 0x301f58u: goto label_301f58;
        case 0x301f5cu: goto label_301f5c;
        case 0x301f60u: goto label_301f60;
        case 0x301f64u: goto label_301f64;
        case 0x301f68u: goto label_301f68;
        case 0x301f6cu: goto label_301f6c;
        case 0x301f70u: goto label_301f70;
        case 0x301f74u: goto label_301f74;
        case 0x301f78u: goto label_301f78;
        case 0x301f7cu: goto label_301f7c;
        case 0x301f80u: goto label_301f80;
        case 0x301f84u: goto label_301f84;
        case 0x301f88u: goto label_301f88;
        case 0x301f8cu: goto label_301f8c;
        case 0x301f90u: goto label_301f90;
        case 0x301f94u: goto label_301f94;
        case 0x301f98u: goto label_301f98;
        case 0x301f9cu: goto label_301f9c;
        case 0x301fa0u: goto label_301fa0;
        case 0x301fa4u: goto label_301fa4;
        case 0x301fa8u: goto label_301fa8;
        case 0x301facu: goto label_301fac;
        case 0x301fb0u: goto label_301fb0;
        case 0x301fb4u: goto label_301fb4;
        case 0x301fb8u: goto label_301fb8;
        case 0x301fbcu: goto label_301fbc;
        case 0x301fc0u: goto label_301fc0;
        case 0x301fc4u: goto label_301fc4;
        case 0x301fc8u: goto label_301fc8;
        case 0x301fccu: goto label_301fcc;
        case 0x301fd0u: goto label_301fd0;
        case 0x301fd4u: goto label_301fd4;
        case 0x301fd8u: goto label_301fd8;
        case 0x301fdcu: goto label_301fdc;
        case 0x301fe0u: goto label_301fe0;
        case 0x301fe4u: goto label_301fe4;
        case 0x301fe8u: goto label_301fe8;
        case 0x301fecu: goto label_301fec;
        case 0x301ff0u: goto label_301ff0;
        case 0x301ff4u: goto label_301ff4;
        case 0x301ff8u: goto label_301ff8;
        case 0x301ffcu: goto label_301ffc;
        case 0x302000u: goto label_302000;
        case 0x302004u: goto label_302004;
        case 0x302008u: goto label_302008;
        case 0x30200cu: goto label_30200c;
        case 0x302010u: goto label_302010;
        case 0x302014u: goto label_302014;
        case 0x302018u: goto label_302018;
        case 0x30201cu: goto label_30201c;
        case 0x302020u: goto label_302020;
        case 0x302024u: goto label_302024;
        case 0x302028u: goto label_302028;
        case 0x30202cu: goto label_30202c;
        case 0x302030u: goto label_302030;
        case 0x302034u: goto label_302034;
        case 0x302038u: goto label_302038;
        case 0x30203cu: goto label_30203c;
        case 0x302040u: goto label_302040;
        case 0x302044u: goto label_302044;
        case 0x302048u: goto label_302048;
        case 0x30204cu: goto label_30204c;
        case 0x302050u: goto label_302050;
        case 0x302054u: goto label_302054;
        case 0x302058u: goto label_302058;
        case 0x30205cu: goto label_30205c;
        case 0x302060u: goto label_302060;
        case 0x302064u: goto label_302064;
        case 0x302068u: goto label_302068;
        case 0x30206cu: goto label_30206c;
        case 0x302070u: goto label_302070;
        case 0x302074u: goto label_302074;
        case 0x302078u: goto label_302078;
        case 0x30207cu: goto label_30207c;
        case 0x302080u: goto label_302080;
        case 0x302084u: goto label_302084;
        case 0x302088u: goto label_302088;
        case 0x30208cu: goto label_30208c;
        case 0x302090u: goto label_302090;
        case 0x302094u: goto label_302094;
        case 0x302098u: goto label_302098;
        case 0x30209cu: goto label_30209c;
        case 0x3020a0u: goto label_3020a0;
        case 0x3020a4u: goto label_3020a4;
        case 0x3020a8u: goto label_3020a8;
        case 0x3020acu: goto label_3020ac;
        case 0x3020b0u: goto label_3020b0;
        case 0x3020b4u: goto label_3020b4;
        case 0x3020b8u: goto label_3020b8;
        case 0x3020bcu: goto label_3020bc;
        case 0x3020c0u: goto label_3020c0;
        case 0x3020c4u: goto label_3020c4;
        case 0x3020c8u: goto label_3020c8;
        case 0x3020ccu: goto label_3020cc;
        case 0x3020d0u: goto label_3020d0;
        case 0x3020d4u: goto label_3020d4;
        case 0x3020d8u: goto label_3020d8;
        case 0x3020dcu: goto label_3020dc;
        case 0x3020e0u: goto label_3020e0;
        case 0x3020e4u: goto label_3020e4;
        case 0x3020e8u: goto label_3020e8;
        case 0x3020ecu: goto label_3020ec;
        case 0x3020f0u: goto label_3020f0;
        case 0x3020f4u: goto label_3020f4;
        case 0x3020f8u: goto label_3020f8;
        case 0x3020fcu: goto label_3020fc;
        case 0x302100u: goto label_302100;
        case 0x302104u: goto label_302104;
        case 0x302108u: goto label_302108;
        case 0x30210cu: goto label_30210c;
        case 0x302110u: goto label_302110;
        case 0x302114u: goto label_302114;
        case 0x302118u: goto label_302118;
        case 0x30211cu: goto label_30211c;
        case 0x302120u: goto label_302120;
        case 0x302124u: goto label_302124;
        case 0x302128u: goto label_302128;
        case 0x30212cu: goto label_30212c;
        case 0x302130u: goto label_302130;
        case 0x302134u: goto label_302134;
        case 0x302138u: goto label_302138;
        case 0x30213cu: goto label_30213c;
        case 0x302140u: goto label_302140;
        case 0x302144u: goto label_302144;
        case 0x302148u: goto label_302148;
        case 0x30214cu: goto label_30214c;
        case 0x302150u: goto label_302150;
        case 0x302154u: goto label_302154;
        case 0x302158u: goto label_302158;
        case 0x30215cu: goto label_30215c;
        case 0x302160u: goto label_302160;
        case 0x302164u: goto label_302164;
        case 0x302168u: goto label_302168;
        case 0x30216cu: goto label_30216c;
        case 0x302170u: goto label_302170;
        case 0x302174u: goto label_302174;
        case 0x302178u: goto label_302178;
        case 0x30217cu: goto label_30217c;
        case 0x302180u: goto label_302180;
        case 0x302184u: goto label_302184;
        case 0x302188u: goto label_302188;
        case 0x30218cu: goto label_30218c;
        default: break;
    }

    ctx->pc = 0x301870u;

label_301870:
    // 0x301870: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x301870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_301874:
    // 0x301874: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x301874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_301878:
    // 0x301878: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x301878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_30187c:
    // 0x30187c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x30187cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_301880:
    // 0x301880: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x301880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_301884:
    // 0x301884: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x301884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_301888:
    // 0x301888: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x301888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_30188c:
    // 0x30188c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30188cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_301890:
    // 0x301890: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x301890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_301894:
    // 0x301894: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x301894u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_301898:
    // 0x301898: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x301898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_30189c:
    // 0x30189c: 0x27a400cf  addiu       $a0, $sp, 0xCF
    ctx->pc = 0x30189cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 207));
label_3018a0:
    // 0x3018a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3018a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3018a4:
    // 0x3018a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3018a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_3018a8:
    // 0x3018a8: 0x8ca2003c  lw          $v0, 0x3C($a1)
    ctx->pc = 0x3018a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_3018ac:
    // 0x3018ac: 0x8cb3004c  lw          $s3, 0x4C($a1)
    ctx->pc = 0x3018acu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
label_3018b0:
    // 0x3018b0: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x3018b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_3018b4:
    // 0x3018b4: 0xc0c935c  jal         func_324D70
label_3018b8:
    if (ctx->pc == 0x3018B8u) {
        ctx->pc = 0x3018B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3018B4u;
        // 0x3018b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3018BCu;
        goto label_3018bc;
    }
    ctx->pc = 0x3018B4u;
    SET_GPR_U32(ctx, 31, 0x3018BCu);
    ctx->pc = 0x3018B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3018B4u;
    // 0x3018b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x3018B4u, 0x3018BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3018BCu;
label_3018bc:
    // 0x3018bc: 0xc0bcbe4  jal         func_2F2F90
label_3018c0:
    if (ctx->pc == 0x3018C0u) {
        ctx->pc = 0x3018C4u;
        goto label_3018c4;
    }
    ctx->pc = 0x3018BCu;
    SET_GPR_U32(ctx, 31, 0x3018C4u);
    ctx->pc = 0x2F2F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F90u, 0x3018BCu, 0x3018C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3018C4u;
label_3018c4:
    // 0x3018c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3018c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3018c8:
    // 0x3018c8: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
label_3018cc:
    if (ctx->pc == 0x3018CCu) {
        ctx->pc = 0x3018D0u;
        goto label_3018d0;
    }
    ctx->pc = 0x3018C8u;
    {
        const bool branch_taken_0x3018c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3018c8) {
            ctx->pc = 0x301900u;
            goto label_301900;
        }
    }
    ctx->pc = 0x3018D0u;
label_3018d0:
    // 0x3018d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3018d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3018d4:
    // 0x3018d4: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
label_3018d8:
    if (ctx->pc == 0x3018D8u) {
        ctx->pc = 0x3018DCu;
        goto label_3018dc;
    }
    ctx->pc = 0x3018D4u;
    {
        const bool branch_taken_0x3018d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3018d4) {
            ctx->pc = 0x301900u;
            goto label_301900;
        }
    }
    ctx->pc = 0x3018DCu;
label_3018dc:
    // 0x3018dc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3018dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3018e0:
    // 0x3018e0: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
label_3018e4:
    if (ctx->pc == 0x3018E4u) {
        ctx->pc = 0x3018E8u;
        goto label_3018e8;
    }
    ctx->pc = 0x3018E0u;
    {
        const bool branch_taken_0x3018e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3018e0) {
            ctx->pc = 0x3018F8u;
            goto label_3018f8;
        }
    }
    ctx->pc = 0x3018E8u;
label_3018e8:
    // 0x3018e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3018ec:
    if (ctx->pc == 0x3018ECu) {
        ctx->pc = 0x3018F0u;
        goto label_3018f0;
    }
    ctx->pc = 0x3018E8u;
    {
        const bool branch_taken_0x3018e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3018e8) {
            ctx->pc = 0x3018F8u;
            goto label_3018f8;
        }
    }
    ctx->pc = 0x3018F0u;
label_3018f0:
    // 0x3018f0: 0x10000005  b           . + 4 + (0x5 << 2)
label_3018f4:
    if (ctx->pc == 0x3018F4u) {
        ctx->pc = 0x3018F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3018F0u;
        // 0x3018f4: 0x93a600cf  lbu         $a2, 0xCF($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3018F8u;
        goto label_3018f8;
    }
    ctx->pc = 0x3018F0u;
    {
        const bool branch_taken_0x3018f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3018F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3018F0u;
        // 0x3018f4: 0x93a600cf  lbu         $a2, 0xCF($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3018f0) {
            ctx->pc = 0x301908u;
            goto label_301908;
        }
    }
    ctx->pc = 0x3018F8u;
label_3018f8:
    // 0x3018f8: 0x10000002  b           . + 4 + (0x2 << 2)
label_3018fc:
    if (ctx->pc == 0x3018FCu) {
        ctx->pc = 0x3018FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3018F8u;
        // 0x3018fc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301900u;
        goto label_301900;
    }
    ctx->pc = 0x3018F8u;
    {
        const bool branch_taken_0x3018f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3018FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3018F8u;
        // 0x3018fc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3018f8) {
            ctx->pc = 0x301904u;
            goto label_301904;
        }
    }
    ctx->pc = 0x301900u;
label_301900:
    // 0x301900: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x301900u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_301904:
    // 0x301904: 0x93a600cf  lbu         $a2, 0xCF($sp)
    ctx->pc = 0x301904u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
label_301908:
    // 0x301908: 0x27a400c8  addiu       $a0, $sp, 0xC8
    ctx->pc = 0x301908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
label_30190c:
    // 0x30190c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x30190cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_301910:
    // 0x301910: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x301910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_301914:
    // 0x301914: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x301914u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_301918:
    // 0x301918: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x301918u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_30191c:
    // 0x30191c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x30191cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_301920:
    // 0x301920: 0xc0c2724  jal         func_309C90
label_301924:
    if (ctx->pc == 0x301924u) {
        ctx->pc = 0x301924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301920u;
        // 0x301924: 0x2450004c  addiu       $s0, $v0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301928u;
        goto label_301928;
    }
    ctx->pc = 0x301920u;
    SET_GPR_U32(ctx, 31, 0x301928u);
    ctx->pc = 0x301924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301920u;
    // 0x301924: 0x2450004c  addiu       $s0, $v0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C90u, 0x301920u, 0x301928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301928u;
label_301928:
    // 0x301928: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x301928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_30192c:
    // 0x30192c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x30192cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_301930:
    // 0x301930: 0xc0c2718  jal         func_309C60
label_301934:
    if (ctx->pc == 0x301934u) {
        ctx->pc = 0x301934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301930u;
        // 0x301934: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301938u;
        goto label_301938;
    }
    ctx->pc = 0x301930u;
    SET_GPR_U32(ctx, 31, 0x301938u);
    ctx->pc = 0x301934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301930u;
    // 0x301934: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C60u, 0x301930u, 0x301938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301938u;
label_301938:
    // 0x301938: 0x27a400c4  addiu       $a0, $sp, 0xC4
    ctx->pc = 0x301938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
label_30193c:
    // 0x30193c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x30193cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_301940:
    // 0x301940: 0xc0c2718  jal         func_309C60
label_301944:
    if (ctx->pc == 0x301944u) {
        ctx->pc = 0x301944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301940u;
        // 0x301944: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301948u;
        goto label_301948;
    }
    ctx->pc = 0x301940u;
    SET_GPR_U32(ctx, 31, 0x301948u);
    ctx->pc = 0x301944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301940u;
    // 0x301944: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C60u, 0x301940u, 0x301948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301948u;
label_301948:
    // 0x301948: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x301948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_30194c:
    // 0x30194c: 0x27a400bc  addiu       $a0, $sp, 0xBC
    ctx->pc = 0x30194cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
label_301950:
    // 0x301950: 0x8fa500c4  lw          $a1, 0xC4($sp)
    ctx->pc = 0x301950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_301954:
    // 0x301954: 0x38430003  xori        $v1, $v0, 0x3
    ctx->pc = 0x301954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_301958:
    // 0x301958: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x301958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
label_30195c:
    // 0x30195c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x30195cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301960:
    // 0x301960: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x301960u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301964:
    // 0x301964: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x301964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_301968:
    // 0x301968: 0x38a20003  xori        $v0, $a1, 0x3
    ctx->pc = 0x301968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)3);
label_30196c:
    // 0x30196c: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x30196cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
label_301970:
    // 0x301970: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x301970u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301974:
    // 0x301974: 0x38a20005  xori        $v0, $a1, 0x5
    ctx->pc = 0x301974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)5);
label_301978:
    // 0x301978: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x301978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_30197c:
    // 0x30197c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x30197cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_301980:
    // 0x301980: 0xc0bcc84  jal         func_2F3210
label_301984:
    if (ctx->pc == 0x301984u) {
        ctx->pc = 0x301984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301980u;
        // 0x301984: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301988u;
        goto label_301988;
    }
    ctx->pc = 0x301980u;
    SET_GPR_U32(ctx, 31, 0x301988u);
    ctx->pc = 0x301984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301980u;
    // 0x301984: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x301980u, 0x301988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301988u;
label_301988:
    // 0x301988: 0x16c001c7  bnez        $s6, . + 4 + (0x1C7 << 2)
label_30198c:
    if (ctx->pc == 0x30198Cu) {
        ctx->pc = 0x30198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301988u;
        // 0x30198c: 0x305700ff  andi        $s7, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x301990u;
        goto label_301990;
    }
    ctx->pc = 0x301988u;
    {
        const bool branch_taken_0x301988 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x30198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301988u;
        // 0x30198c: 0x305700ff  andi        $s7, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x301988) {
            ctx->pc = 0x3020A8u;
            goto label_3020a8;
        }
    }
    ctx->pc = 0x301990u;
label_301990:
    // 0x301990: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x301990u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_301994:
    // 0x301994: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x301994u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_301998:
    // 0x301998: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x301998u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30199c:
    // 0x30199c: 0xc0c4994  jal         func_312650
label_3019a0:
    if (ctx->pc == 0x3019A0u) {
        ctx->pc = 0x3019A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30199Cu;
        // 0x3019a0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3019A4u;
        goto label_3019a4;
    }
    ctx->pc = 0x30199Cu;
    SET_GPR_U32(ctx, 31, 0x3019A4u);
    ctx->pc = 0x3019A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30199Cu;
    // 0x3019a0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x30199Cu, 0x3019A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3019A4u;
label_3019a4:
    // 0x3019a4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x3019a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3019a8:
    // 0x3019a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3019a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3019ac:
    // 0x3019ac: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x3019acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3019b0:
    // 0x3019b0: 0x9046004b  lbu         $a2, 0x4B($v0)
    ctx->pc = 0x3019b0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 75)));
label_3019b4:
    // 0x3019b4: 0xc0be10c  jal         func_2F8430
label_3019b8:
    if (ctx->pc == 0x3019B8u) {
        ctx->pc = 0x3019B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3019B4u;
        // 0x3019b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3019BCu;
        goto label_3019bc;
    }
    ctx->pc = 0x3019B4u;
    SET_GPR_U32(ctx, 31, 0x3019BCu);
    ctx->pc = 0x3019B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3019B4u;
    // 0x3019b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3019B4u, 0x3019BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3019BCu;
label_3019bc:
    // 0x3019bc: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x3019bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
label_3019c0:
    // 0x3019c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3019c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3019c4:
    // 0x3019c4: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x3019c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
label_3019c8:
    // 0x3019c8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3019c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3019cc:
    // 0x3019cc: 0xc0be10c  jal         func_2F8430
label_3019d0:
    if (ctx->pc == 0x3019D0u) {
        ctx->pc = 0x3019D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3019CCu;
        // 0x3019d0: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3019D4u;
        goto label_3019d4;
    }
    ctx->pc = 0x3019CCu;
    SET_GPR_U32(ctx, 31, 0x3019D4u);
    ctx->pc = 0x3019D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3019CCu;
    // 0x3019d0: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3019CCu, 0x3019D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3019D4u;
label_3019d4:
    // 0x3019d4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3019d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3019d8:
    // 0x3019d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3019d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3019dc:
    // 0x3019dc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3019dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3019e0:
    // 0x3019e0: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x3019e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
label_3019e4:
    // 0x3019e4: 0xc0be10c  jal         func_2F8430
label_3019e8:
    if (ctx->pc == 0x3019E8u) {
        ctx->pc = 0x3019E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3019E4u;
        // 0x3019e8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3019ECu;
        goto label_3019ec;
    }
    ctx->pc = 0x3019E4u;
    SET_GPR_U32(ctx, 31, 0x3019ECu);
    ctx->pc = 0x3019E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3019E4u;
    // 0x3019e8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3019E4u, 0x3019ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3019ECu;
label_3019ec:
    // 0x3019ec: 0x93a200cf  lbu         $v0, 0xCF($sp)
    ctx->pc = 0x3019ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
label_3019f0:
    // 0x3019f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3019f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3019f4:
    // 0x3019f4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3019f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3019f8:
    // 0x3019f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3019f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3019fc:
    // 0x3019fc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x3019fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_301a00:
    // 0x301a00: 0x8c4200c0  lw          $v0, 0xC0($v0)
    ctx->pc = 0x301a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_301a04:
    // 0x301a04: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x301a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_301a08:
    // 0x301a08: 0xc0be10c  jal         func_2F8430
label_301a0c:
    if (ctx->pc == 0x301A0Cu) {
        ctx->pc = 0x301A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301A08u;
        // 0x301a0c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x301A10u;
        goto label_301a10;
    }
    ctx->pc = 0x301A08u;
    SET_GPR_U32(ctx, 31, 0x301A10u);
    ctx->pc = 0x301A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301A08u;
    // 0x301a0c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301A08u, 0x301A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301A10u;
label_301a10:
    // 0x301a10: 0x93a200cf  lbu         $v0, 0xCF($sp)
    ctx->pc = 0x301a10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
label_301a14:
    // 0x301a14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301a18:
    // 0x301a18: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x301a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_301a1c:
    // 0x301a1c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x301a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_301a20:
    // 0x301a20: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x301a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_301a24:
    // 0x301a24: 0x8c4200c0  lw          $v0, 0xC0($v0)
    ctx->pc = 0x301a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_301a28:
    // 0x301a28: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x301a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_301a2c:
    // 0x301a2c: 0xc0be10c  jal         func_2F8430
label_301a30:
    if (ctx->pc == 0x301A30u) {
        ctx->pc = 0x301A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301A2Cu;
        // 0x301a30: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x301A34u;
        goto label_301a34;
    }
    ctx->pc = 0x301A2Cu;
    SET_GPR_U32(ctx, 31, 0x301A34u);
    ctx->pc = 0x301A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301A2Cu;
    // 0x301a30: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301A2Cu, 0x301A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301A34u;
label_301a34:
    // 0x301a34: 0x93a200cf  lbu         $v0, 0xCF($sp)
    ctx->pc = 0x301a34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
label_301a38:
    // 0x301a38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301a3c:
    // 0x301a3c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x301a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_301a40:
    // 0x301a40: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x301a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_301a44:
    // 0x301a44: 0x8c4600b8  lw          $a2, 0xB8($v0)
    ctx->pc = 0x301a44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 184)));
label_301a48:
    // 0x301a48: 0xc0be10c  jal         func_2F8430
label_301a4c:
    if (ctx->pc == 0x301A4Cu) {
        ctx->pc = 0x301A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301A48u;
        // 0x301a4c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301A50u;
        goto label_301a50;
    }
    ctx->pc = 0x301A48u;
    SET_GPR_U32(ctx, 31, 0x301A50u);
    ctx->pc = 0x301A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301A48u;
    // 0x301a4c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301A48u, 0x301A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301A50u;
label_301a50:
    // 0x301a50: 0x93a200cf  lbu         $v0, 0xCF($sp)
    ctx->pc = 0x301a50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
label_301a54:
    // 0x301a54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301a58:
    // 0x301a58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x301a58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_301a5c:
    // 0x301a5c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x301a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_301a60:
    // 0x301a60: 0x8c4600b8  lw          $a2, 0xB8($v0)
    ctx->pc = 0x301a60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 184)));
label_301a64:
    // 0x301a64: 0xc0be10c  jal         func_2F8430
label_301a68:
    if (ctx->pc == 0x301A68u) {
        ctx->pc = 0x301A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301A64u;
        // 0x301a68: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301A6Cu;
        goto label_301a6c;
    }
    ctx->pc = 0x301A64u;
    SET_GPR_U32(ctx, 31, 0x301A6Cu);
    ctx->pc = 0x301A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301A64u;
    // 0x301a68: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301A64u, 0x301A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301A6Cu;
label_301a6c:
    // 0x301a6c: 0x8fa300b8  lw          $v1, 0xB8($sp)
    ctx->pc = 0x301a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_301a70:
    // 0x301a70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301a74:
    // 0x301a74: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x301a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_301a78:
    // 0x301a78: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x301a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_301a7c:
    // 0x301a7c: 0xc0be10c  jal         func_2F8430
label_301a80:
    if (ctx->pc == 0x301A80u) {
        ctx->pc = 0x301A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301A7Cu;
        // 0x301a80: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301A84u;
        goto label_301a84;
    }
    ctx->pc = 0x301A7Cu;
    SET_GPR_U32(ctx, 31, 0x301A84u);
    ctx->pc = 0x301A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301A7Cu;
    // 0x301a80: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301A7Cu, 0x301A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301A84u;
label_301a84:
    // 0x301a84: 0x93a200cf  lbu         $v0, 0xCF($sp)
    ctx->pc = 0x301a84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
label_301a88:
    // 0x301a88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301a8c:
    // 0x301a8c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x301a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_301a90:
    // 0x301a90: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x301a90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_301a94:
    // 0x301a94: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x301a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_301a98:
    // 0x301a98: 0x8c4208c4  lw          $v0, 0x8C4($v0)
    ctx->pc = 0x301a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2244)));
label_301a9c:
    // 0x301a9c: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x301a9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_301aa0:
    // 0x301aa0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x301aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_301aa4:
    // 0x301aa4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x301aa4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301aa8:
    // 0x301aa8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x301aa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301aac:
    // 0x301aac: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x301aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_301ab0:
    // 0x301ab0: 0xc0be10c  jal         func_2F8430
label_301ab4:
    if (ctx->pc == 0x301AB4u) {
        ctx->pc = 0x301AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301AB0u;
        // 0x301ab4: 0x2c23024  and         $a2, $s6, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301AB8u;
        goto label_301ab8;
    }
    ctx->pc = 0x301AB0u;
    SET_GPR_U32(ctx, 31, 0x301AB8u);
    ctx->pc = 0x301AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301AB0u;
    // 0x301ab4: 0x2c23024  and         $a2, $s6, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301AB0u, 0x301AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301AB8u;
label_301ab8:
    // 0x301ab8: 0x93a200cf  lbu         $v0, 0xCF($sp)
    ctx->pc = 0x301ab8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
label_301abc:
    // 0x301abc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301ac0:
    // 0x301ac0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x301ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_301ac4:
    // 0x301ac4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x301ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_301ac8:
    // 0x301ac8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x301ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_301acc:
    // 0x301acc: 0x8c4208c4  lw          $v0, 0x8C4($v0)
    ctx->pc = 0x301accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2244)));
label_301ad0:
    // 0x301ad0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x301ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_301ad4:
    // 0x301ad4: 0xc0be10c  jal         func_2F8430
label_301ad8:
    if (ctx->pc == 0x301AD8u) {
        ctx->pc = 0x301AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301AD4u;
        // 0x301ad8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x301ADCu;
        goto label_301adc;
    }
    ctx->pc = 0x301AD4u;
    SET_GPR_U32(ctx, 31, 0x301ADCu);
    ctx->pc = 0x301AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301AD4u;
    // 0x301ad8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301AD4u, 0x301ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301ADCu;
label_301adc:
    // 0x301adc: 0x93a200cf  lbu         $v0, 0xCF($sp)
    ctx->pc = 0x301adcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
label_301ae0:
    // 0x301ae0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301ae4:
    // 0x301ae4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x301ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_301ae8:
    // 0x301ae8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x301ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_301aec:
    // 0x301aec: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x301aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_301af0:
    // 0x301af0: 0x8c4208c4  lw          $v0, 0x8C4($v0)
    ctx->pc = 0x301af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2244)));
label_301af4:
    // 0x301af4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x301af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_301af8:
    // 0x301af8: 0xc0be10c  jal         func_2F8430
label_301afc:
    if (ctx->pc == 0x301AFCu) {
        ctx->pc = 0x301AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301AF8u;
        // 0x301afc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B00u;
        goto label_301b00;
    }
    ctx->pc = 0x301AF8u;
    SET_GPR_U32(ctx, 31, 0x301B00u);
    ctx->pc = 0x301AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301AF8u;
    // 0x301afc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301AF8u, 0x301B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301B00u;
label_301b00:
    // 0x301b00: 0x1e102b  sltu        $v0, $zero, $fp
    ctx->pc = 0x301b00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_301b04:
    // 0x301b04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301b08:
    // 0x301b08: 0x38560001  xori        $s6, $v0, 0x1
    ctx->pc = 0x301b08u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_301b0c:
    // 0x301b0c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x301b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_301b10:
    // 0x301b10: 0xc0be10c  jal         func_2F8430
label_301b14:
    if (ctx->pc == 0x301B14u) {
        ctx->pc = 0x301B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B10u;
        // 0x301b14: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B18u;
        goto label_301b18;
    }
    ctx->pc = 0x301B10u;
    SET_GPR_U32(ctx, 31, 0x301B18u);
    ctx->pc = 0x301B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301B10u;
    // 0x301b14: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301B10u, 0x301B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301B18u;
label_301b18:
    // 0x301b18: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x301b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
label_301b1c:
    // 0x301b1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301b20:
    // 0x301b20: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301b20u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301b24:
    // 0x301b24: 0xc0be10c  jal         func_2F8430
label_301b28:
    if (ctx->pc == 0x301B28u) {
        ctx->pc = 0x301B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B24u;
        // 0x301b28: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B2Cu;
        goto label_301b2c;
    }
    ctx->pc = 0x301B24u;
    SET_GPR_U32(ctx, 31, 0x301B2Cu);
    ctx->pc = 0x301B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301B24u;
    // 0x301b28: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301B24u, 0x301B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301B2Cu;
label_301b2c:
    // 0x301b2c: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x301b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
label_301b30:
    // 0x301b30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301b34:
    // 0x301b34: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301b34u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301b38:
    // 0x301b38: 0xc0be10c  jal         func_2F8430
label_301b3c:
    if (ctx->pc == 0x301B3Cu) {
        ctx->pc = 0x301B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B38u;
        // 0x301b3c: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B40u;
        goto label_301b40;
    }
    ctx->pc = 0x301B38u;
    SET_GPR_U32(ctx, 31, 0x301B40u);
    ctx->pc = 0x301B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301B38u;
    // 0x301b3c: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301B38u, 0x301B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301B40u;
label_301b40:
    // 0x301b40: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x301b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
label_301b44:
    // 0x301b44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301b48:
    // 0x301b48: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301b48u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301b4c:
    // 0x301b4c: 0xc0be10c  jal         func_2F8430
label_301b50:
    if (ctx->pc == 0x301B50u) {
        ctx->pc = 0x301B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B4Cu;
        // 0x301b50: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B54u;
        goto label_301b54;
    }
    ctx->pc = 0x301B4Cu;
    SET_GPR_U32(ctx, 31, 0x301B54u);
    ctx->pc = 0x301B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301B4Cu;
    // 0x301b50: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301B4Cu, 0x301B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301B54u;
label_301b54:
    // 0x301b54: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x301b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_301b58:
    // 0x301b58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301b5c:
    // 0x301b5c: 0xc0be10c  jal         func_2F8430
label_301b60:
    if (ctx->pc == 0x301B60u) {
        ctx->pc = 0x301B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B5Cu;
        // 0x301b60: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B64u;
        goto label_301b64;
    }
    ctx->pc = 0x301B5Cu;
    SET_GPR_U32(ctx, 31, 0x301B64u);
    ctx->pc = 0x301B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301B5Cu;
    // 0x301b60: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301B5Cu, 0x301B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301B64u;
label_301b64:
    // 0x301b64: 0x3aa20003  xori        $v0, $s5, 0x3
    ctx->pc = 0x301b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)3);
label_301b68:
    // 0x301b68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301b6c:
    // 0x301b6c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301b6cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301b70:
    // 0x301b70: 0xc0be10c  jal         func_2F8430
label_301b74:
    if (ctx->pc == 0x301B74u) {
        ctx->pc = 0x301B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B70u;
        // 0x301b74: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B78u;
        goto label_301b78;
    }
    ctx->pc = 0x301B70u;
    SET_GPR_U32(ctx, 31, 0x301B78u);
    ctx->pc = 0x301B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301B70u;
    // 0x301b74: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301B70u, 0x301B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301B78u;
label_301b78:
    // 0x301b78: 0x93a500cf  lbu         $a1, 0xCF($sp)
    ctx->pc = 0x301b78u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
label_301b7c:
    // 0x301b7c: 0xc0bffdc  jal         func_2FFF70
label_301b80:
    if (ctx->pc == 0x301B80u) {
        ctx->pc = 0x301B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B7Cu;
        // 0x301b80: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B84u;
        goto label_301b84;
    }
    ctx->pc = 0x301B7Cu;
    SET_GPR_U32(ctx, 31, 0x301B84u);
    ctx->pc = 0x301B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301B7Cu;
    // 0x301b80: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FFF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FFF70u, 0x301B7Cu, 0x301B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301B84u;
label_301b84:
    // 0x301b84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x301b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301b88:
    // 0x301b88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301b8c:
    // 0x301b8c: 0xc0be10c  jal         func_2F8430
label_301b90:
    if (ctx->pc == 0x301B90u) {
        ctx->pc = 0x301B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301B8Cu;
        // 0x301b90: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301B94u;
        goto label_301b94;
    }
    ctx->pc = 0x301B8Cu;
    SET_GPR_U32(ctx, 31, 0x301B94u);
    ctx->pc = 0x301B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301B8Cu;
    // 0x301b90: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301B8Cu, 0x301B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301B94u;
label_301b94:
    // 0x301b94: 0x3aa20004  xori        $v0, $s5, 0x4
    ctx->pc = 0x301b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)4);
label_301b98:
    // 0x301b98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301b9c:
    // 0x301b9c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301b9cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301ba0:
    // 0x301ba0: 0xc0be10c  jal         func_2F8430
label_301ba4:
    if (ctx->pc == 0x301BA4u) {
        ctx->pc = 0x301BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301BA0u;
        // 0x301ba4: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301BA8u;
        goto label_301ba8;
    }
    ctx->pc = 0x301BA0u;
    SET_GPR_U32(ctx, 31, 0x301BA8u);
    ctx->pc = 0x301BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301BA0u;
    // 0x301ba4: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301BA0u, 0x301BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301BA8u;
label_301ba8:
    // 0x301ba8: 0x3aa20005  xori        $v0, $s5, 0x5
    ctx->pc = 0x301ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)5);
label_301bac:
    // 0x301bac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301bb0:
    // 0x301bb0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301bb0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301bb4:
    // 0x301bb4: 0xc0be10c  jal         func_2F8430
label_301bb8:
    if (ctx->pc == 0x301BB8u) {
        ctx->pc = 0x301BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301BB4u;
        // 0x301bb8: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301BBCu;
        goto label_301bbc;
    }
    ctx->pc = 0x301BB4u;
    SET_GPR_U32(ctx, 31, 0x301BBCu);
    ctx->pc = 0x301BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301BB4u;
    // 0x301bb8: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301BB4u, 0x301BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301BBCu;
label_301bbc:
    // 0x301bbc: 0x16102b  sltu        $v0, $zero, $s6
    ctx->pc = 0x301bbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_301bc0:
    // 0x301bc0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x301bc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_301bc4:
    // 0x301bc4: 0x10c0001c  beqz        $a2, . + 4 + (0x1C << 2)
label_301bc8:
    if (ctx->pc == 0x301BC8u) {
        ctx->pc = 0x301BCCu;
        goto label_301bcc;
    }
    ctx->pc = 0x301BC4u;
    {
        const bool branch_taken_0x301bc4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x301bc4) {
            ctx->pc = 0x301C38u;
            goto label_301c38;
        }
    }
    ctx->pc = 0x301BCCu;
label_301bcc:
    // 0x301bcc: 0x92030028  lbu         $v1, 0x28($s0)
    ctx->pc = 0x301bccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
label_301bd0:
    // 0x301bd0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x301bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_301bd4:
    // 0x301bd4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_301bd8:
    if (ctx->pc == 0x301BD8u) {
        ctx->pc = 0x301BDCu;
        goto label_301bdc;
    }
    ctx->pc = 0x301BD4u;
    {
        const bool branch_taken_0x301bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x301bd4) {
            ctx->pc = 0x301BFCu;
            goto label_301bfc;
        }
    }
    ctx->pc = 0x301BDCu;
label_301bdc:
    // 0x301bdc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x301bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_301be0:
    // 0x301be0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_301be4:
    if (ctx->pc == 0x301BE4u) {
        ctx->pc = 0x301BE8u;
        goto label_301be8;
    }
    ctx->pc = 0x301BE0u;
    {
        const bool branch_taken_0x301be0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x301be0) {
            ctx->pc = 0x301BFCu;
            goto label_301bfc;
        }
    }
    ctx->pc = 0x301BE8u;
label_301be8:
    // 0x301be8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x301be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_301bec:
    // 0x301bec: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_301bf0:
    if (ctx->pc == 0x301BF0u) {
        ctx->pc = 0x301BF4u;
        goto label_301bf4;
    }
    ctx->pc = 0x301BECu;
    {
        const bool branch_taken_0x301bec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x301bec) {
            ctx->pc = 0x301BFCu;
            goto label_301bfc;
        }
    }
    ctx->pc = 0x301BF4u;
label_301bf4:
    // 0x301bf4: 0x1000000f  b           . + 4 + (0xF << 2)
label_301bf8:
    if (ctx->pc == 0x301BF8u) {
        ctx->pc = 0x301BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301BF4u;
        // 0x301bf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301BFCu;
        goto label_301bfc;
    }
    ctx->pc = 0x301BF4u;
    {
        const bool branch_taken_0x301bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301BF4u;
        // 0x301bf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301bf4) {
            ctx->pc = 0x301C34u;
            goto label_301c34;
        }
    }
    ctx->pc = 0x301BFCu;
label_301bfc:
    // 0x301bfc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x301bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_301c00:
    // 0x301c00: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
label_301c04:
    if (ctx->pc == 0x301C04u) {
        ctx->pc = 0x301C08u;
        goto label_301c08;
    }
    ctx->pc = 0x301C00u;
    {
        const bool branch_taken_0x301c00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x301c00) {
            ctx->pc = 0x301C28u;
            goto label_301c28;
        }
    }
    ctx->pc = 0x301C08u;
label_301c08:
    // 0x301c08: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x301c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_301c0c:
    // 0x301c0c: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
label_301c10:
    if (ctx->pc == 0x301C10u) {
        ctx->pc = 0x301C14u;
        goto label_301c14;
    }
    ctx->pc = 0x301C0Cu;
    {
        const bool branch_taken_0x301c0c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x301c0c) {
            ctx->pc = 0x301C28u;
            goto label_301c28;
        }
    }
    ctx->pc = 0x301C14u;
label_301c14:
    // 0x301c14: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x301c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_301c18:
    // 0x301c18: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
label_301c1c:
    if (ctx->pc == 0x301C1Cu) {
        ctx->pc = 0x301C20u;
        goto label_301c20;
    }
    ctx->pc = 0x301C18u;
    {
        const bool branch_taken_0x301c18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x301c18) {
            ctx->pc = 0x301C28u;
            goto label_301c28;
        }
    }
    ctx->pc = 0x301C20u;
label_301c20:
    // 0x301c20: 0x10000003  b           . + 4 + (0x3 << 2)
label_301c24:
    if (ctx->pc == 0x301C24u) {
        ctx->pc = 0x301C28u;
        goto label_301c28;
    }
    ctx->pc = 0x301C20u;
    {
        const bool branch_taken_0x301c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x301c20) {
            ctx->pc = 0x301C30u;
            goto label_301c30;
        }
    }
    ctx->pc = 0x301C28u;
label_301c28:
    // 0x301c28: 0x10000002  b           . + 4 + (0x2 << 2)
label_301c2c:
    if (ctx->pc == 0x301C2Cu) {
        ctx->pc = 0x301C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C28u;
        // 0x301c2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301C30u;
        goto label_301c30;
    }
    ctx->pc = 0x301C28u;
    {
        const bool branch_taken_0x301c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C28u;
        // 0x301c2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301c28) {
            ctx->pc = 0x301C34u;
            goto label_301c34;
        }
    }
    ctx->pc = 0x301C30u;
label_301c30:
    // 0x301c30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x301c30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_301c34:
    // 0x301c34: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x301c34u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_301c38:
    // 0x301c38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301c3c:
    // 0x301c3c: 0xc0be10c  jal         func_2F8430
label_301c40:
    if (ctx->pc == 0x301C40u) {
        ctx->pc = 0x301C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C3Cu;
        // 0x301c40: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301C44u;
        goto label_301c44;
    }
    ctx->pc = 0x301C3Cu;
    SET_GPR_U32(ctx, 31, 0x301C44u);
    ctx->pc = 0x301C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301C3Cu;
    // 0x301c40: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301C3Cu, 0x301C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301C44u;
label_301c44:
    // 0x301c44: 0x92030028  lbu         $v1, 0x28($s0)
    ctx->pc = 0x301c44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
label_301c48:
    // 0x301c48: 0x92020029  lbu         $v0, 0x29($s0)
    ctx->pc = 0x301c48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
label_301c4c:
    // 0x301c4c: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x301c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_301c50:
    // 0x301c50: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x301c50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_301c54:
    // 0x301c54: 0x1040013b  beqz        $v0, . + 4 + (0x13B << 2)
label_301c58:
    if (ctx->pc == 0x301C58u) {
        ctx->pc = 0x301C5Cu;
        goto label_301c5c;
    }
    ctx->pc = 0x301C54u;
    {
        const bool branch_taken_0x301c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x301c54) {
            ctx->pc = 0x302144u;
            goto label_302144;
        }
    }
    ctx->pc = 0x301C5Cu;
label_301c5c:
    // 0x301c5c: 0x10000139  b           . + 4 + (0x139 << 2)
label_301c60:
    if (ctx->pc == 0x301C60u) {
        ctx->pc = 0x301C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C5Cu;
        // 0x301c60: 0x3102b  sltu        $v0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x301C64u;
        goto label_301c64;
    }
    ctx->pc = 0x301C5Cu;
    {
        const bool branch_taken_0x301c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C5Cu;
        // 0x301c60: 0x3102b  sltu        $v0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x301c5c) {
            ctx->pc = 0x302144u;
            goto label_302144;
        }
    }
    ctx->pc = 0x301C64u;
label_301c64:
    // 0x301c64: 0x10200041  beqz        $at, . + 4 + (0x41 << 2)
label_301c68:
    if (ctx->pc == 0x301C68u) {
        ctx->pc = 0x301C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C64u;
        // 0x301c68: 0x306400ff  andi        $a0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x301C6Cu;
        goto label_301c6c;
    }
    ctx->pc = 0x301C64u;
    {
        const bool branch_taken_0x301c64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x301C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301C64u;
        // 0x301c68: 0x306400ff  andi        $a0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x301c64) {
            ctx->pc = 0x301D6Cu;
            goto label_301d6c;
        }
    }
    ctx->pc = 0x301C6Cu;
label_301c6c:
    // 0x301c6c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x301c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_301c70:
    // 0x301c70: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x301c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_301c74:
    // 0x301c74: 0x246325f0  addiu       $v1, $v1, 0x25F0
    ctx->pc = 0x301c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9712));
label_301c78:
    // 0x301c78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x301c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_301c7c:
    // 0x301c7c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x301c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_301c80:
    // 0x301c80: 0x400008  jr          $v0
label_301c84:
    if (ctx->pc == 0x301C84u) {
        ctx->pc = 0x301C88u;
        goto label_301c88;
    }
    ctx->pc = 0x301C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301C80u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x301C88u;
label_301c88:
    // 0x301c88: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x301c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_301c8c:
    // 0x301c8c: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
label_301c90:
    if (ctx->pc == 0x301C90u) {
        ctx->pc = 0x301C94u;
        goto label_301c94;
    }
    ctx->pc = 0x301C8Cu;
    {
        const bool branch_taken_0x301c8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x301c8c) {
            ctx->pc = 0x301CD8u;
            goto label_301cd8;
        }
    }
    ctx->pc = 0x301C94u;
label_301c94:
    // 0x301c94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x301c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_301c98:
    // 0x301c98: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
label_301c9c:
    if (ctx->pc == 0x301C9Cu) {
        ctx->pc = 0x301CA0u;
        goto label_301ca0;
    }
    ctx->pc = 0x301C98u;
    {
        const bool branch_taken_0x301c98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x301c98) {
            ctx->pc = 0x301CD8u;
            goto label_301cd8;
        }
    }
    ctx->pc = 0x301CA0u;
label_301ca0:
    // 0x301ca0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x301ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_301ca4:
    // 0x301ca4: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
label_301ca8:
    if (ctx->pc == 0x301CA8u) {
        ctx->pc = 0x301CACu;
        goto label_301cac;
    }
    ctx->pc = 0x301CA4u;
    {
        const bool branch_taken_0x301ca4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x301ca4) {
            ctx->pc = 0x301CD8u;
            goto label_301cd8;
        }
    }
    ctx->pc = 0x301CACu;
label_301cac:
    // 0x301cac: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x301cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_301cb0:
    // 0x301cb0: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
label_301cb4:
    if (ctx->pc == 0x301CB4u) {
        ctx->pc = 0x301CB8u;
        goto label_301cb8;
    }
    ctx->pc = 0x301CB0u;
    {
        const bool branch_taken_0x301cb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x301cb0) {
            ctx->pc = 0x301CD8u;
            goto label_301cd8;
        }
    }
    ctx->pc = 0x301CB8u;
label_301cb8:
    // 0x301cb8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x301cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_301cbc:
    // 0x301cbc: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
label_301cc0:
    if (ctx->pc == 0x301CC0u) {
        ctx->pc = 0x301CC4u;
        goto label_301cc4;
    }
    ctx->pc = 0x301CBCu;
    {
        const bool branch_taken_0x301cbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x301cbc) {
            ctx->pc = 0x301CD8u;
            goto label_301cd8;
        }
    }
    ctx->pc = 0x301CC4u;
label_301cc4:
    // 0x301cc4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x301cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_301cc8:
    // 0x301cc8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_301ccc:
    if (ctx->pc == 0x301CCCu) {
        ctx->pc = 0x301CD0u;
        goto label_301cd0;
    }
    ctx->pc = 0x301CC8u;
    {
        const bool branch_taken_0x301cc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x301cc8) {
            ctx->pc = 0x301CD8u;
            goto label_301cd8;
        }
    }
    ctx->pc = 0x301CD0u;
label_301cd0:
    // 0x301cd0: 0x10000027  b           . + 4 + (0x27 << 2)
label_301cd4:
    if (ctx->pc == 0x301CD4u) {
        ctx->pc = 0x301CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301CD0u;
        // 0x301cd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301CD8u;
        goto label_301cd8;
    }
    ctx->pc = 0x301CD0u;
    {
        const bool branch_taken_0x301cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301CD0u;
        // 0x301cd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301cd0) {
            ctx->pc = 0x301D70u;
            goto label_301d70;
        }
    }
    ctx->pc = 0x301CD8u;
label_301cd8:
    // 0x301cd8: 0x10000025  b           . + 4 + (0x25 << 2)
label_301cdc:
    if (ctx->pc == 0x301CDCu) {
        ctx->pc = 0x301CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301CD8u;
        // 0x301cdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301CE0u;
        goto label_301ce0;
    }
    ctx->pc = 0x301CD8u;
    {
        const bool branch_taken_0x301cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301CD8u;
        // 0x301cdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301cd8) {
            ctx->pc = 0x301D70u;
            goto label_301d70;
        }
    }
    ctx->pc = 0x301CE0u;
label_301ce0:
    // 0x301ce0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x301ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_301ce4:
    // 0x301ce4: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
label_301ce8:
    if (ctx->pc == 0x301CE8u) {
        ctx->pc = 0x301CECu;
        goto label_301cec;
    }
    ctx->pc = 0x301CE4u;
    {
        const bool branch_taken_0x301ce4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x301ce4) {
            ctx->pc = 0x301D30u;
            goto label_301d30;
        }
    }
    ctx->pc = 0x301CECu;
label_301cec:
    // 0x301cec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x301cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_301cf0:
    // 0x301cf0: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
label_301cf4:
    if (ctx->pc == 0x301CF4u) {
        ctx->pc = 0x301CF8u;
        goto label_301cf8;
    }
    ctx->pc = 0x301CF0u;
    {
        const bool branch_taken_0x301cf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x301cf0) {
            ctx->pc = 0x301D30u;
            goto label_301d30;
        }
    }
    ctx->pc = 0x301CF8u;
label_301cf8:
    // 0x301cf8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x301cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_301cfc:
    // 0x301cfc: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
label_301d00:
    if (ctx->pc == 0x301D00u) {
        ctx->pc = 0x301D04u;
        goto label_301d04;
    }
    ctx->pc = 0x301CFCu;
    {
        const bool branch_taken_0x301cfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x301cfc) {
            ctx->pc = 0x301D30u;
            goto label_301d30;
        }
    }
    ctx->pc = 0x301D04u;
label_301d04:
    // 0x301d04: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x301d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_301d08:
    // 0x301d08: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
label_301d0c:
    if (ctx->pc == 0x301D0Cu) {
        ctx->pc = 0x301D10u;
        goto label_301d10;
    }
    ctx->pc = 0x301D08u;
    {
        const bool branch_taken_0x301d08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x301d08) {
            ctx->pc = 0x301D30u;
            goto label_301d30;
        }
    }
    ctx->pc = 0x301D10u;
label_301d10:
    // 0x301d10: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x301d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_301d14:
    // 0x301d14: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
label_301d18:
    if (ctx->pc == 0x301D18u) {
        ctx->pc = 0x301D1Cu;
        goto label_301d1c;
    }
    ctx->pc = 0x301D14u;
    {
        const bool branch_taken_0x301d14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x301d14) {
            ctx->pc = 0x301D30u;
            goto label_301d30;
        }
    }
    ctx->pc = 0x301D1Cu;
label_301d1c:
    // 0x301d1c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x301d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_301d20:
    // 0x301d20: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_301d24:
    if (ctx->pc == 0x301D24u) {
        ctx->pc = 0x301D28u;
        goto label_301d28;
    }
    ctx->pc = 0x301D20u;
    {
        const bool branch_taken_0x301d20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x301d20) {
            ctx->pc = 0x301D30u;
            goto label_301d30;
        }
    }
    ctx->pc = 0x301D28u;
label_301d28:
    // 0x301d28: 0x10000010  b           . + 4 + (0x10 << 2)
label_301d2c:
    if (ctx->pc == 0x301D2Cu) {
        ctx->pc = 0x301D30u;
        goto label_301d30;
    }
    ctx->pc = 0x301D28u;
    {
        const bool branch_taken_0x301d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x301d28) {
            ctx->pc = 0x301D6Cu;
            goto label_301d6c;
        }
    }
    ctx->pc = 0x301D30u;
label_301d30:
    // 0x301d30: 0x1000000f  b           . + 4 + (0xF << 2)
label_301d34:
    if (ctx->pc == 0x301D34u) {
        ctx->pc = 0x301D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D30u;
        // 0x301d34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301D38u;
        goto label_301d38;
    }
    ctx->pc = 0x301D30u;
    {
        const bool branch_taken_0x301d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D30u;
        // 0x301d34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301d30) {
            ctx->pc = 0x301D70u;
            goto label_301d70;
        }
    }
    ctx->pc = 0x301D38u;
label_301d38:
    // 0x301d38: 0x2482fffd  addiu       $v0, $a0, -0x3
    ctx->pc = 0x301d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
label_301d3c:
    // 0x301d3c: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x301d3cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_301d40:
    // 0x301d40: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
label_301d44:
    if (ctx->pc == 0x301D44u) {
        ctx->pc = 0x301D48u;
        goto label_301d48;
    }
    ctx->pc = 0x301D40u;
    {
        const bool branch_taken_0x301d40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x301d40) {
            ctx->pc = 0x301D6Cu;
            goto label_301d6c;
        }
    }
    ctx->pc = 0x301D48u;
label_301d48:
    // 0x301d48: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x301d48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_301d4c:
    // 0x301d4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x301d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_301d50:
    // 0x301d50: 0x246325c0  addiu       $v1, $v1, 0x25C0
    ctx->pc = 0x301d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9664));
label_301d54:
    // 0x301d54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x301d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_301d58:
    // 0x301d58: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x301d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_301d5c:
    // 0x301d5c: 0x400008  jr          $v0
label_301d60:
    if (ctx->pc == 0x301D60u) {
        ctx->pc = 0x301D64u;
        goto label_301d64;
    }
    ctx->pc = 0x301D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x301D64u: goto label_301d64;
            case 0x301D6Cu: goto label_301d6c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x301D5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x301D64u;
label_301d64:
    // 0x301d64: 0x10000002  b           . + 4 + (0x2 << 2)
label_301d68:
    if (ctx->pc == 0x301D68u) {
        ctx->pc = 0x301D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D64u;
        // 0x301d68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301D6Cu;
        goto label_301d6c;
    }
    ctx->pc = 0x301D64u;
    {
        const bool branch_taken_0x301d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x301D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D64u;
        // 0x301d68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301d64) {
            ctx->pc = 0x301D70u;
            goto label_301d70;
        }
    }
    ctx->pc = 0x301D6Cu;
label_301d6c:
    // 0x301d6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x301d6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_301d70:
    // 0x301d70: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x301d70u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_301d74:
    // 0x301d74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301d78:
    // 0x301d78: 0xc0be10c  jal         func_2F8430
label_301d7c:
    if (ctx->pc == 0x301D7Cu) {
        ctx->pc = 0x301D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301D78u;
        // 0x301d7c: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301D80u;
        goto label_301d80;
    }
    ctx->pc = 0x301D78u;
    SET_GPR_U32(ctx, 31, 0x301D80u);
    ctx->pc = 0x301D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301D78u;
    // 0x301d7c: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301D78u, 0x301D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301D80u;
label_301d80:
    // 0x301d80: 0x3a430004  xori        $v1, $s2, 0x4
    ctx->pc = 0x301d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)4);
label_301d84:
    // 0x301d84: 0x3a420008  xori        $v0, $s2, 0x8
    ctx->pc = 0x301d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)8);
label_301d88:
    // 0x301d88: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x301d88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301d8c:
    // 0x301d8c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x301d8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301d90:
    // 0x301d90: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x301d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_301d94:
    // 0x301d94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301d98:
    // 0x301d98: 0x3a42000b  xori        $v0, $s2, 0xB
    ctx->pc = 0x301d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)11);
label_301d9c:
    // 0x301d9c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x301d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_301da0:
    // 0x301da0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x301da0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301da4:
    // 0x301da4: 0xc0be10c  jal         func_2F8430
label_301da8:
    if (ctx->pc == 0x301DA8u) {
        ctx->pc = 0x301DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301DA4u;
        // 0x301da8: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301DACu;
        goto label_301dac;
    }
    ctx->pc = 0x301DA4u;
    SET_GPR_U32(ctx, 31, 0x301DACu);
    ctx->pc = 0x301DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301DA4u;
    // 0x301da8: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301DA4u, 0x301DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301DACu;
label_301dac:
    // 0x301dac: 0x3a430003  xori        $v1, $s2, 0x3
    ctx->pc = 0x301dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
label_301db0:
    // 0x301db0: 0x3a420007  xori        $v0, $s2, 0x7
    ctx->pc = 0x301db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)7);
label_301db4:
    // 0x301db4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x301db4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301db8:
    // 0x301db8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x301db8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301dbc:
    // 0x301dbc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x301dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_301dc0:
    // 0x301dc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301dc4:
    // 0x301dc4: 0x3a42000a  xori        $v0, $s2, 0xA
    ctx->pc = 0x301dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)10);
label_301dc8:
    // 0x301dc8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x301dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_301dcc:
    // 0x301dcc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x301dccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301dd0:
    // 0x301dd0: 0xc0be10c  jal         func_2F8430
label_301dd4:
    if (ctx->pc == 0x301DD4u) {
        ctx->pc = 0x301DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301DD0u;
        // 0x301dd4: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301DD8u;
        goto label_301dd8;
    }
    ctx->pc = 0x301DD0u;
    SET_GPR_U32(ctx, 31, 0x301DD8u);
    ctx->pc = 0x301DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301DD0u;
    // 0x301dd4: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301DD0u, 0x301DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301DD8u;
label_301dd8:
    // 0x301dd8: 0x3a430009  xori        $v1, $s2, 0x9
    ctx->pc = 0x301dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)9);
label_301ddc:
    // 0x301ddc: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x301ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
label_301de0:
    // 0x301de0: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x301de0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301de4:
    // 0x301de4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x301de4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301de8:
    // 0x301de8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x301de8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_301dec:
    // 0x301dec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301df0:
    // 0x301df0: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x301df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
label_301df4:
    // 0x301df4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x301df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_301df8:
    // 0x301df8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x301df8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301dfc:
    // 0x301dfc: 0xc0be10c  jal         func_2F8430
label_301e00:
    if (ctx->pc == 0x301E00u) {
        ctx->pc = 0x301E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301DFCu;
        // 0x301e00: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E04u;
        goto label_301e04;
    }
    ctx->pc = 0x301DFCu;
    SET_GPR_U32(ctx, 31, 0x301E04u);
    ctx->pc = 0x301E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301DFCu;
    // 0x301e00: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301DFCu, 0x301E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301E04u;
label_301e04:
    // 0x301e04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301e08:
    // 0x301e08: 0xc0be0fc  jal         func_2F83F0
label_301e0c:
    if (ctx->pc == 0x301E0Cu) {
        ctx->pc = 0x301E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E08u;
        // 0x301e0c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E10u;
        goto label_301e10;
    }
    ctx->pc = 0x301E08u;
    SET_GPR_U32(ctx, 31, 0x301E10u);
    ctx->pc = 0x301E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301E08u;
    // 0x301e0c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x301E08u, 0x301E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301E10u;
label_301e10:
    // 0x301e10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x301e10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301e14:
    // 0x301e14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301e18:
    // 0x301e18: 0xc0be0fc  jal         func_2F83F0
label_301e1c:
    if (ctx->pc == 0x301E1Cu) {
        ctx->pc = 0x301E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E18u;
        // 0x301e1c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E20u;
        goto label_301e20;
    }
    ctx->pc = 0x301E18u;
    SET_GPR_U32(ctx, 31, 0x301E20u);
    ctx->pc = 0x301E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301E18u;
    // 0x301e1c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x301E18u, 0x301E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301E20u;
label_301e20:
    // 0x301e20: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x301e20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_301e24:
    // 0x301e24: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301e28:
    // 0x301e28: 0xc0be0fc  jal         func_2F83F0
label_301e2c:
    if (ctx->pc == 0x301E2Cu) {
        ctx->pc = 0x301E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E28u;
        // 0x301e2c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E30u;
        goto label_301e30;
    }
    ctx->pc = 0x301E28u;
    SET_GPR_U32(ctx, 31, 0x301E30u);
    ctx->pc = 0x301E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301E28u;
    // 0x301e2c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x301E28u, 0x301E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301E30u;
label_301e30:
    // 0x301e30: 0x513025  or          $a2, $v0, $s1
    ctx->pc = 0x301e30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
label_301e34:
    // 0x301e34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301e38:
    // 0x301e38: 0xc0be10c  jal         func_2F8430
label_301e3c:
    if (ctx->pc == 0x301E3Cu) {
        ctx->pc = 0x301E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E38u;
        // 0x301e3c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E40u;
        goto label_301e40;
    }
    ctx->pc = 0x301E38u;
    SET_GPR_U32(ctx, 31, 0x301E40u);
    ctx->pc = 0x301E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301E38u;
    // 0x301e3c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301E38u, 0x301E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301E40u;
label_301e40:
    // 0x301e40: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301e44:
    // 0x301e44: 0xc0be0fc  jal         func_2F83F0
label_301e48:
    if (ctx->pc == 0x301E48u) {
        ctx->pc = 0x301E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E44u;
        // 0x301e48: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E4Cu;
        goto label_301e4c;
    }
    ctx->pc = 0x301E44u;
    SET_GPR_U32(ctx, 31, 0x301E4Cu);
    ctx->pc = 0x301E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301E44u;
    // 0x301e48: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x301E44u, 0x301E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301E4Cu;
label_301e4c:
    // 0x301e4c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x301e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301e50:
    // 0x301e50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301e54:
    // 0x301e54: 0xc0be10c  jal         func_2F8430
label_301e58:
    if (ctx->pc == 0x301E58u) {
        ctx->pc = 0x301E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E54u;
        // 0x301e58: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E5Cu;
        goto label_301e5c;
    }
    ctx->pc = 0x301E54u;
    SET_GPR_U32(ctx, 31, 0x301E5Cu);
    ctx->pc = 0x301E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301E54u;
    // 0x301e58: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301E54u, 0x301E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301E5Cu;
label_301e5c:
    // 0x301e5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301e60:
    // 0x301e60: 0xc0be0fc  jal         func_2F83F0
label_301e64:
    if (ctx->pc == 0x301E64u) {
        ctx->pc = 0x301E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E60u;
        // 0x301e64: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E68u;
        goto label_301e68;
    }
    ctx->pc = 0x301E60u;
    SET_GPR_U32(ctx, 31, 0x301E68u);
    ctx->pc = 0x301E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301E60u;
    // 0x301e64: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x301E60u, 0x301E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301E68u;
label_301e68:
    // 0x301e68: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x301e68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301e6c:
    // 0x301e6c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301e70:
    // 0x301e70: 0xc0be10c  jal         func_2F8430
label_301e74:
    if (ctx->pc == 0x301E74u) {
        ctx->pc = 0x301E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E70u;
        // 0x301e74: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E78u;
        goto label_301e78;
    }
    ctx->pc = 0x301E70u;
    SET_GPR_U32(ctx, 31, 0x301E78u);
    ctx->pc = 0x301E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301E70u;
    // 0x301e74: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301E70u, 0x301E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301E78u;
label_301e78:
    // 0x301e78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301e7c:
    // 0x301e7c: 0xc0be0fc  jal         func_2F83F0
label_301e80:
    if (ctx->pc == 0x301E80u) {
        ctx->pc = 0x301E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E7Cu;
        // 0x301e80: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E84u;
        goto label_301e84;
    }
    ctx->pc = 0x301E7Cu;
    SET_GPR_U32(ctx, 31, 0x301E84u);
    ctx->pc = 0x301E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301E7Cu;
    // 0x301e80: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x301E7Cu, 0x301E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301E84u;
label_301e84:
    // 0x301e84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x301e84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301e88:
    // 0x301e88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301e8c:
    // 0x301e8c: 0xc0be10c  jal         func_2F8430
label_301e90:
    if (ctx->pc == 0x301E90u) {
        ctx->pc = 0x301E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E8Cu;
        // 0x301e90: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301E94u;
        goto label_301e94;
    }
    ctx->pc = 0x301E8Cu;
    SET_GPR_U32(ctx, 31, 0x301E94u);
    ctx->pc = 0x301E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301E8Cu;
    // 0x301e90: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301E8Cu, 0x301E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301E94u;
label_301e94:
    // 0x301e94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301e98:
    // 0x301e98: 0xc0be0fc  jal         func_2F83F0
label_301e9c:
    if (ctx->pc == 0x301E9Cu) {
        ctx->pc = 0x301E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301E98u;
        // 0x301e9c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301EA0u;
        goto label_301ea0;
    }
    ctx->pc = 0x301E98u;
    SET_GPR_U32(ctx, 31, 0x301EA0u);
    ctx->pc = 0x301E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301E98u;
    // 0x301e9c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x301E98u, 0x301EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301EA0u;
label_301ea0:
    // 0x301ea0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x301ea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_301ea4:
    // 0x301ea4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301ea8:
    // 0x301ea8: 0xc0be10c  jal         func_2F8430
label_301eac:
    if (ctx->pc == 0x301EACu) {
        ctx->pc = 0x301EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301EA8u;
        // 0x301eac: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301EB0u;
        goto label_301eb0;
    }
    ctx->pc = 0x301EA8u;
    SET_GPR_U32(ctx, 31, 0x301EB0u);
    ctx->pc = 0x301EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301EA8u;
    // 0x301eac: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301EA8u, 0x301EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301EB0u;
label_301eb0:
    // 0x301eb0: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x301eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_301eb4:
    // 0x301eb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301eb8:
    // 0x301eb8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x301eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_301ebc:
    // 0x301ebc: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x301ebcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
label_301ec0:
    // 0x301ec0: 0xc0be10c  jal         func_2F8430
label_301ec4:
    if (ctx->pc == 0x301EC4u) {
        ctx->pc = 0x301EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301EC0u;
        // 0x301ec4: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x301EC8u;
        goto label_301ec8;
    }
    ctx->pc = 0x301EC0u;
    SET_GPR_U32(ctx, 31, 0x301EC8u);
    ctx->pc = 0x301EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301EC0u;
    // 0x301ec4: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301EC0u, 0x301EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301EC8u;
label_301ec8:
    // 0x301ec8: 0x92030028  lbu         $v1, 0x28($s0)
    ctx->pc = 0x301ec8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
label_301ecc:
    // 0x301ecc: 0x92020029  lbu         $v0, 0x29($s0)
    ctx->pc = 0x301eccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
label_301ed0:
    // 0x301ed0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_301ed4:
    if (ctx->pc == 0x301ED4u) {
        ctx->pc = 0x301ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301ED0u;
        // 0x301ed4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301ED8u;
        goto label_301ed8;
    }
    ctx->pc = 0x301ED0u;
    {
        const bool branch_taken_0x301ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x301ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301ED0u;
        // 0x301ed4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301ed0) {
            ctx->pc = 0x301EE4u;
            goto label_301ee4;
        }
    }
    ctx->pc = 0x301ED8u;
label_301ed8:
    // 0x301ed8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_301edc:
    if (ctx->pc == 0x301EDCu) {
        ctx->pc = 0x301EE0u;
        goto label_301ee0;
    }
    ctx->pc = 0x301ED8u;
    {
        const bool branch_taken_0x301ed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x301ed8) {
            ctx->pc = 0x301EE4u;
            goto label_301ee4;
        }
    }
    ctx->pc = 0x301EE0u;
label_301ee0:
    // 0x301ee0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x301ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_301ee4:
    // 0x301ee4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301ee8:
    // 0x301ee8: 0xc0be10c  jal         func_2F8430
label_301eec:
    if (ctx->pc == 0x301EECu) {
        ctx->pc = 0x301EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301EE8u;
        // 0x301eec: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301EF0u;
        goto label_301ef0;
    }
    ctx->pc = 0x301EE8u;
    SET_GPR_U32(ctx, 31, 0x301EF0u);
    ctx->pc = 0x301EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301EE8u;
    // 0x301eec: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301EE8u, 0x301EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301EF0u;
label_301ef0:
    // 0x301ef0: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x301ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
label_301ef4:
    // 0x301ef4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301ef8:
    // 0x301ef8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301ef8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301efc:
    // 0x301efc: 0xc0be10c  jal         func_2F8430
label_301f00:
    if (ctx->pc == 0x301F00u) {
        ctx->pc = 0x301F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301EFCu;
        // 0x301f00: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301F04u;
        goto label_301f04;
    }
    ctx->pc = 0x301EFCu;
    SET_GPR_U32(ctx, 31, 0x301F04u);
    ctx->pc = 0x301F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301EFCu;
    // 0x301f00: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301EFCu, 0x301F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301F04u;
label_301f04:
    // 0x301f04: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x301f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
label_301f08:
    // 0x301f08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301f0c:
    // 0x301f0c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301f0cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301f10:
    // 0x301f10: 0xc0be10c  jal         func_2F8430
label_301f14:
    if (ctx->pc == 0x301F14u) {
        ctx->pc = 0x301F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F10u;
        // 0x301f14: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301F18u;
        goto label_301f18;
    }
    ctx->pc = 0x301F10u;
    SET_GPR_U32(ctx, 31, 0x301F18u);
    ctx->pc = 0x301F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301F10u;
    // 0x301f14: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301F10u, 0x301F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301F18u;
label_301f18:
    // 0x301f18: 0x3a420004  xori        $v0, $s2, 0x4
    ctx->pc = 0x301f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)4);
label_301f1c:
    // 0x301f1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301f20:
    // 0x301f20: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301f20u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301f24:
    // 0x301f24: 0xc0be10c  jal         func_2F8430
label_301f28:
    if (ctx->pc == 0x301F28u) {
        ctx->pc = 0x301F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F24u;
        // 0x301f28: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301F2Cu;
        goto label_301f2c;
    }
    ctx->pc = 0x301F24u;
    SET_GPR_U32(ctx, 31, 0x301F2Cu);
    ctx->pc = 0x301F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301F24u;
    // 0x301f28: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301F24u, 0x301F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301F2Cu;
label_301f2c:
    // 0x301f2c: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x301f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
label_301f30:
    // 0x301f30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301f34:
    // 0x301f34: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301f34u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301f38:
    // 0x301f38: 0xc0be10c  jal         func_2F8430
label_301f3c:
    if (ctx->pc == 0x301F3Cu) {
        ctx->pc = 0x301F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F38u;
        // 0x301f3c: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301F40u;
        goto label_301f40;
    }
    ctx->pc = 0x301F38u;
    SET_GPR_U32(ctx, 31, 0x301F40u);
    ctx->pc = 0x301F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301F38u;
    // 0x301f3c: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301F38u, 0x301F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301F40u;
label_301f40:
    // 0x301f40: 0x3a420007  xori        $v0, $s2, 0x7
    ctx->pc = 0x301f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)7);
label_301f44:
    // 0x301f44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301f48:
    // 0x301f48: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301f48u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301f4c:
    // 0x301f4c: 0xc0be10c  jal         func_2F8430
label_301f50:
    if (ctx->pc == 0x301F50u) {
        ctx->pc = 0x301F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F4Cu;
        // 0x301f50: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301F54u;
        goto label_301f54;
    }
    ctx->pc = 0x301F4Cu;
    SET_GPR_U32(ctx, 31, 0x301F54u);
    ctx->pc = 0x301F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301F4Cu;
    // 0x301f50: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301F4Cu, 0x301F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301F54u;
label_301f54:
    // 0x301f54: 0x3a420008  xori        $v0, $s2, 0x8
    ctx->pc = 0x301f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)8);
label_301f58:
    // 0x301f58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301f5c:
    // 0x301f5c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301f5cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301f60:
    // 0x301f60: 0xc0be10c  jal         func_2F8430
label_301f64:
    if (ctx->pc == 0x301F64u) {
        ctx->pc = 0x301F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F60u;
        // 0x301f64: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301F68u;
        goto label_301f68;
    }
    ctx->pc = 0x301F60u;
    SET_GPR_U32(ctx, 31, 0x301F68u);
    ctx->pc = 0x301F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301F60u;
    // 0x301f64: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301F60u, 0x301F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301F68u;
label_301f68:
    // 0x301f68: 0x3a42000b  xori        $v0, $s2, 0xB
    ctx->pc = 0x301f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)11);
label_301f6c:
    // 0x301f6c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301f70:
    // 0x301f70: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301f70u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301f74:
    // 0x301f74: 0xc0be10c  jal         func_2F8430
label_301f78:
    if (ctx->pc == 0x301F78u) {
        ctx->pc = 0x301F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F74u;
        // 0x301f78: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301F7Cu;
        goto label_301f7c;
    }
    ctx->pc = 0x301F74u;
    SET_GPR_U32(ctx, 31, 0x301F7Cu);
    ctx->pc = 0x301F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301F74u;
    // 0x301f78: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301F74u, 0x301F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301F7Cu;
label_301f7c:
    // 0x301f7c: 0x3a42000a  xori        $v0, $s2, 0xA
    ctx->pc = 0x301f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)10);
label_301f80:
    // 0x301f80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301f84:
    // 0x301f84: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301f84u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301f88:
    // 0x301f88: 0xc0be10c  jal         func_2F8430
label_301f8c:
    if (ctx->pc == 0x301F8Cu) {
        ctx->pc = 0x301F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F88u;
        // 0x301f8c: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301F90u;
        goto label_301f90;
    }
    ctx->pc = 0x301F88u;
    SET_GPR_U32(ctx, 31, 0x301F90u);
    ctx->pc = 0x301F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301F88u;
    // 0x301f8c: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301F88u, 0x301F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301F90u;
label_301f90:
    // 0x301f90: 0x3a420009  xori        $v0, $s2, 0x9
    ctx->pc = 0x301f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)9);
label_301f94:
    // 0x301f94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301f98:
    // 0x301f98: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301f98u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301f9c:
    // 0x301f9c: 0xc0be10c  jal         func_2F8430
label_301fa0:
    if (ctx->pc == 0x301FA0u) {
        ctx->pc = 0x301FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301F9Cu;
        // 0x301fa0: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301FA4u;
        goto label_301fa4;
    }
    ctx->pc = 0x301F9Cu;
    SET_GPR_U32(ctx, 31, 0x301FA4u);
    ctx->pc = 0x301FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301F9Cu;
    // 0x301fa0: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301F9Cu, 0x301FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301FA4u;
label_301fa4:
    // 0x301fa4: 0x92030029  lbu         $v1, 0x29($s0)
    ctx->pc = 0x301fa4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
label_301fa8:
    // 0x301fa8: 0x92020028  lbu         $v0, 0x28($s0)
    ctx->pc = 0x301fa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
label_301fac:
    // 0x301fac: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_301fb0:
    if (ctx->pc == 0x301FB0u) {
        ctx->pc = 0x301FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301FACu;
        // 0x301fb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301FB4u;
        goto label_301fb4;
    }
    ctx->pc = 0x301FACu;
    {
        const bool branch_taken_0x301fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x301FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301FACu;
        // 0x301fb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301fac) {
            ctx->pc = 0x301FC0u;
            goto label_301fc0;
        }
    }
    ctx->pc = 0x301FB4u;
label_301fb4:
    // 0x301fb4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_301fb8:
    if (ctx->pc == 0x301FB8u) {
        ctx->pc = 0x301FBCu;
        goto label_301fbc;
    }
    ctx->pc = 0x301FB4u;
    {
        const bool branch_taken_0x301fb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x301fb4) {
            ctx->pc = 0x301FC0u;
            goto label_301fc0;
        }
    }
    ctx->pc = 0x301FBCu;
label_301fbc:
    // 0x301fbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x301fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_301fc0:
    // 0x301fc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301fc4:
    // 0x301fc4: 0xc0be10c  jal         func_2F8430
label_301fc8:
    if (ctx->pc == 0x301FC8u) {
        ctx->pc = 0x301FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301FC4u;
        // 0x301fc8: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301FCCu;
        goto label_301fcc;
    }
    ctx->pc = 0x301FC4u;
    SET_GPR_U32(ctx, 31, 0x301FCCu);
    ctx->pc = 0x301FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301FC4u;
    // 0x301fc8: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301FC4u, 0x301FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301FCCu;
label_301fcc:
    // 0x301fcc: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x301fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
label_301fd0:
    // 0x301fd0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301fd4:
    // 0x301fd4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301fd4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301fd8:
    // 0x301fd8: 0xc0be10c  jal         func_2F8430
label_301fdc:
    if (ctx->pc == 0x301FDCu) {
        ctx->pc = 0x301FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301FD8u;
        // 0x301fdc: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301FE0u;
        goto label_301fe0;
    }
    ctx->pc = 0x301FD8u;
    SET_GPR_U32(ctx, 31, 0x301FE0u);
    ctx->pc = 0x301FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301FD8u;
    // 0x301fdc: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301FD8u, 0x301FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301FE0u;
label_301fe0:
    // 0x301fe0: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x301fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
label_301fe4:
    // 0x301fe4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301fe8:
    // 0x301fe8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301fe8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301fec:
    // 0x301fec: 0xc0be10c  jal         func_2F8430
label_301ff0:
    if (ctx->pc == 0x301FF0u) {
        ctx->pc = 0x301FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301FECu;
        // 0x301ff0: 0x24050037  addiu       $a1, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        ctx->pc = 0x301FF4u;
        goto label_301ff4;
    }
    ctx->pc = 0x301FECu;
    SET_GPR_U32(ctx, 31, 0x301FF4u);
    ctx->pc = 0x301FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301FECu;
    // 0x301ff0: 0x24050037  addiu       $a1, $zero, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301FECu, 0x301FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301FF4u;
label_301ff4:
    // 0x301ff4: 0x3a420004  xori        $v0, $s2, 0x4
    ctx->pc = 0x301ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)4);
label_301ff8:
    // 0x301ff8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x301ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_301ffc:
    // 0x301ffc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301ffcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_302000:
    // 0x302000: 0xc0be10c  jal         func_2F8430
label_302004:
    if (ctx->pc == 0x302004u) {
        ctx->pc = 0x302004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302000u;
        // 0x302004: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302008u;
        goto label_302008;
    }
    ctx->pc = 0x302000u;
    SET_GPR_U32(ctx, 31, 0x302008u);
    ctx->pc = 0x302004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302000u;
    // 0x302004: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302000u, 0x302008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302008u;
label_302008:
    // 0x302008: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x302008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
label_30200c:
    // 0x30200c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30200cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_302010:
    // 0x302010: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302010u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_302014:
    // 0x302014: 0xc0be10c  jal         func_2F8430
label_302018:
    if (ctx->pc == 0x302018u) {
        ctx->pc = 0x302018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302014u;
        // 0x302018: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30201Cu;
        goto label_30201c;
    }
    ctx->pc = 0x302014u;
    SET_GPR_U32(ctx, 31, 0x30201Cu);
    ctx->pc = 0x302018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302014u;
    // 0x302018: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302014u, 0x30201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30201Cu;
label_30201c:
    // 0x30201c: 0x3a420007  xori        $v0, $s2, 0x7
    ctx->pc = 0x30201cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)7);
label_302020:
    // 0x302020: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_302024:
    // 0x302024: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302024u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_302028:
    // 0x302028: 0xc0be10c  jal         func_2F8430
label_30202c:
    if (ctx->pc == 0x30202Cu) {
        ctx->pc = 0x30202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302028u;
        // 0x30202c: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302030u;
        goto label_302030;
    }
    ctx->pc = 0x302028u;
    SET_GPR_U32(ctx, 31, 0x302030u);
    ctx->pc = 0x30202Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302028u;
    // 0x30202c: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302028u, 0x302030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302030u;
label_302030:
    // 0x302030: 0x3a420008  xori        $v0, $s2, 0x8
    ctx->pc = 0x302030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)8);
label_302034:
    // 0x302034: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_302038:
    // 0x302038: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302038u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_30203c:
    // 0x30203c: 0xc0be10c  jal         func_2F8430
label_302040:
    if (ctx->pc == 0x302040u) {
        ctx->pc = 0x302040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30203Cu;
        // 0x302040: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302044u;
        goto label_302044;
    }
    ctx->pc = 0x30203Cu;
    SET_GPR_U32(ctx, 31, 0x302044u);
    ctx->pc = 0x302040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30203Cu;
    // 0x302040: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30203Cu, 0x302044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302044u;
label_302044:
    // 0x302044: 0x3a42000b  xori        $v0, $s2, 0xB
    ctx->pc = 0x302044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)11);
label_302048:
    // 0x302048: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_30204c:
    // 0x30204c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30204cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_302050:
    // 0x302050: 0xc0be10c  jal         func_2F8430
label_302054:
    if (ctx->pc == 0x302054u) {
        ctx->pc = 0x302054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302050u;
        // 0x302054: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302058u;
        goto label_302058;
    }
    ctx->pc = 0x302050u;
    SET_GPR_U32(ctx, 31, 0x302058u);
    ctx->pc = 0x302054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302050u;
    // 0x302054: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302050u, 0x302058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302058u;
label_302058:
    // 0x302058: 0x3a42000a  xori        $v0, $s2, 0xA
    ctx->pc = 0x302058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)10);
label_30205c:
    // 0x30205c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30205cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_302060:
    // 0x302060: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302060u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_302064:
    // 0x302064: 0xc0be10c  jal         func_2F8430
label_302068:
    if (ctx->pc == 0x302068u) {
        ctx->pc = 0x302068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302064u;
        // 0x302068: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30206Cu;
        goto label_30206c;
    }
    ctx->pc = 0x302064u;
    SET_GPR_U32(ctx, 31, 0x30206Cu);
    ctx->pc = 0x302068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302064u;
    // 0x302068: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302064u, 0x30206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30206Cu;
label_30206c:
    // 0x30206c: 0x3a420009  xori        $v0, $s2, 0x9
    ctx->pc = 0x30206cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)9);
label_302070:
    // 0x302070: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_302074:
    // 0x302074: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x302074u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_302078:
    // 0x302078: 0xc0be10c  jal         func_2F8430
label_30207c:
    if (ctx->pc == 0x30207Cu) {
        ctx->pc = 0x30207Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302078u;
        // 0x30207c: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302080u;
        goto label_302080;
    }
    ctx->pc = 0x302078u;
    SET_GPR_U32(ctx, 31, 0x302080u);
    ctx->pc = 0x30207Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302078u;
    // 0x30207c: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302078u, 0x302080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302080u;
label_302080:
    // 0x302080: 0x9262000f  lbu         $v0, 0xF($s3)
    ctx->pc = 0x302080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 15)));
label_302084:
    // 0x302084: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x302084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_302088:
    // 0x302088: 0x24050056  addiu       $a1, $zero, 0x56
    ctx->pc = 0x302088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
label_30208c:
    // 0x30208c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30208cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_302090:
    // 0x302090: 0xc0be10c  jal         func_2F8430
label_302094:
    if (ctx->pc == 0x302094u) {
        ctx->pc = 0x302094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302090u;
        // 0x302094: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x302098u;
        goto label_302098;
    }
    ctx->pc = 0x302090u;
    SET_GPR_U32(ctx, 31, 0x302098u);
    ctx->pc = 0x302094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302090u;
    // 0x302094: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x302090u, 0x302098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302098u;
label_302098:
    // 0x302098: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x302098u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_30209c:
    // 0x30209c: 0xa040004b  sb          $zero, 0x4B($v0)
    ctx->pc = 0x30209cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 75), (uint8_t)GPR_U32(ctx, 0));
label_3020a0:
    // 0x3020a0: 0x1000002d  b           . + 4 + (0x2D << 2)
label_3020a4:
    if (ctx->pc == 0x3020A4u) {
        ctx->pc = 0x3020A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3020A0u;
        // 0x3020a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3020A8u;
        goto label_3020a8;
    }
    ctx->pc = 0x3020A0u;
    {
        const bool branch_taken_0x3020a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3020A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3020A0u;
        // 0x3020a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3020a0) {
            ctx->pc = 0x302158u;
            goto label_302158;
        }
    }
    ctx->pc = 0x3020A8u;
label_3020a8:
    // 0x3020a8: 0x93a500cf  lbu         $a1, 0xCF($sp)
    ctx->pc = 0x3020a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
label_3020ac:
    // 0x3020ac: 0xc0c94f0  jal         func_3253C0
label_3020b0:
    if (ctx->pc == 0x3020B0u) {
        ctx->pc = 0x3020B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3020ACu;
        // 0x3020b0: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3020B4u;
        goto label_3020b4;
    }
    ctx->pc = 0x3020ACu;
    SET_GPR_U32(ctx, 31, 0x3020B4u);
    ctx->pc = 0x3020B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3020ACu;
    // 0x3020b0: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3253C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3253C0u, 0x3020ACu, 0x3020B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3020B4u;
label_3020b4:
    // 0x3020b4: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x3020b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
label_3020b8:
    // 0x3020b8: 0x93b500b2  lbu         $s5, 0xB2($sp)
    ctx->pc = 0x3020b8u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 178)));
label_3020bc:
    // 0x3020bc: 0x8fb200b4  lw          $s2, 0xB4($sp)
    ctx->pc = 0x3020bcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_3020c0:
    // 0x3020c0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_3020c4:
    if (ctx->pc == 0x3020C4u) {
        ctx->pc = 0x3020C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3020C0u;
        // 0x3020c4: 0x93b100b0  lbu         $s1, 0xB0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3020C8u;
        goto label_3020c8;
    }
    ctx->pc = 0x3020C0u;
    {
        const bool branch_taken_0x3020c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3020C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3020C0u;
        // 0x3020c4: 0x93b100b0  lbu         $s1, 0xB0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3020c0) {
            ctx->pc = 0x30213Cu;
            goto label_30213c;
        }
    }
    ctx->pc = 0x3020C8u;
label_3020c8:
    // 0x3020c8: 0xc0c6424  jal         func_319090
label_3020cc:
    if (ctx->pc == 0x3020CCu) {
        ctx->pc = 0x3020CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3020C8u;
        // 0x3020cc: 0x93be00cf  lbu         $fp, 0xCF($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3020D0u;
        goto label_3020d0;
    }
    ctx->pc = 0x3020C8u;
    SET_GPR_U32(ctx, 31, 0x3020D0u);
    ctx->pc = 0x3020CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3020C8u;
    // 0x3020cc: 0x93be00cf  lbu         $fp, 0xCF($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3020C8u, 0x3020D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3020D0u;
label_3020d0:
    // 0x3020d0: 0xac5e1008  sw          $fp, 0x1008($v0)
    ctx->pc = 0x3020d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 30));
label_3020d4:
    // 0x3020d4: 0xc0c6424  jal         func_319090
label_3020d8:
    if (ctx->pc == 0x3020D8u) {
        ctx->pc = 0x3020D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3020D4u;
        // 0x3020d8: 0x93be00cf  lbu         $fp, 0xCF($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3020DCu;
        goto label_3020dc;
    }
    ctx->pc = 0x3020D4u;
    SET_GPR_U32(ctx, 31, 0x3020DCu);
    ctx->pc = 0x3020D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3020D4u;
    // 0x3020d8: 0x93be00cf  lbu         $fp, 0xCF($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3020D4u, 0x3020DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3020DCu;
label_3020dc:
    // 0x3020dc: 0xac5e1020  sw          $fp, 0x1020($v0)
    ctx->pc = 0x3020dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4128), GPR_U32(ctx, 30));
label_3020e0:
    // 0x3020e0: 0x93a200cf  lbu         $v0, 0xCF($sp)
    ctx->pc = 0x3020e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
label_3020e4:
    // 0x3020e4: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_3020e8:
    if (ctx->pc == 0x3020E8u) {
        ctx->pc = 0x3020E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3020E4u;
        // 0x3020e8: 0x241e0016  addiu       $fp, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3020ECu;
        goto label_3020ec;
    }
    ctx->pc = 0x3020E4u;
    {
        const bool branch_taken_0x3020e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3020e4) {
            ctx->pc = 0x3020E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3020E4u;
            // 0x3020e8: 0x241e0016  addiu       $fp, $zero, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302114u;
            goto label_302114;
        }
    }
    ctx->pc = 0x3020ECu;
label_3020ec:
    // 0x3020ec: 0xc0c6424  jal         func_319090
label_3020f0:
    if (ctx->pc == 0x3020F0u) {
        ctx->pc = 0x3020F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3020ECu;
        // 0x3020f0: 0x241e000b  addiu       $fp, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3020F4u;
        goto label_3020f4;
    }
    ctx->pc = 0x3020ECu;
    SET_GPR_U32(ctx, 31, 0x3020F4u);
    ctx->pc = 0x3020F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3020ECu;
    // 0x3020f0: 0x241e000b  addiu       $fp, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3020ECu, 0x3020F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3020F4u;
label_3020f4:
    // 0x3020f4: 0xac5e1034  sw          $fp, 0x1034($v0)
    ctx->pc = 0x3020f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4148), GPR_U32(ctx, 30));
label_3020f8:
    // 0x3020f8: 0xc0c6424  jal         func_319090
label_3020fc:
    if (ctx->pc == 0x3020FCu) {
        ctx->pc = 0x3020FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3020F8u;
        // 0x3020fc: 0x241e000a  addiu       $fp, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302100u;
        goto label_302100;
    }
    ctx->pc = 0x3020F8u;
    SET_GPR_U32(ctx, 31, 0x302100u);
    ctx->pc = 0x3020FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3020F8u;
    // 0x3020fc: 0x241e000a  addiu       $fp, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3020F8u, 0x302100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302100u;
label_302100:
    // 0x302100: 0xac5e1038  sw          $fp, 0x1038($v0)
    ctx->pc = 0x302100u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4152), GPR_U32(ctx, 30));
label_302104:
    // 0x302104: 0xc0c6424  jal         func_319090
label_302108:
    if (ctx->pc == 0x302108u) {
        ctx->pc = 0x302108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302104u;
        // 0x302108: 0x241e0009  addiu       $fp, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30210Cu;
        goto label_30210c;
    }
    ctx->pc = 0x302104u;
    SET_GPR_U32(ctx, 31, 0x30210Cu);
    ctx->pc = 0x302108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302104u;
    // 0x302108: 0x241e0009  addiu       $fp, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x302104u, 0x30210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30210Cu;
label_30210c:
    // 0x30210c: 0x1000fe23  b           . + 4 + (-0x1DD << 2)
label_302110:
    if (ctx->pc == 0x302110u) {
        ctx->pc = 0x302110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30210Cu;
        // 0x302110: 0xac5e103c  sw          $fp, 0x103C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4156), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302114u;
        goto label_302114;
    }
    ctx->pc = 0x30210Cu;
    {
        const bool branch_taken_0x30210c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30210Cu;
        // 0x302110: 0xac5e103c  sw          $fp, 0x103C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4156), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30210c) {
            ctx->pc = 0x30199Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30199c;
        }
    }
    ctx->pc = 0x302114u;
label_302114:
    // 0x302114: 0xc0c6424  jal         func_319090
label_302118:
    if (ctx->pc == 0x302118u) {
        ctx->pc = 0x30211Cu;
        goto label_30211c;
    }
    ctx->pc = 0x302114u;
    SET_GPR_U32(ctx, 31, 0x30211Cu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x302114u, 0x30211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30211Cu;
label_30211c:
    // 0x30211c: 0xac5e1034  sw          $fp, 0x1034($v0)
    ctx->pc = 0x30211cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4148), GPR_U32(ctx, 30));
label_302120:
    // 0x302120: 0xc0c6424  jal         func_319090
label_302124:
    if (ctx->pc == 0x302124u) {
        ctx->pc = 0x302124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302120u;
        // 0x302124: 0x241e0015  addiu       $fp, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302128u;
        goto label_302128;
    }
    ctx->pc = 0x302120u;
    SET_GPR_U32(ctx, 31, 0x302128u);
    ctx->pc = 0x302124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302120u;
    // 0x302124: 0x241e0015  addiu       $fp, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x302120u, 0x302128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302128u;
label_302128:
    // 0x302128: 0xac5e1038  sw          $fp, 0x1038($v0)
    ctx->pc = 0x302128u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4152), GPR_U32(ctx, 30));
label_30212c:
    // 0x30212c: 0xc0c6424  jal         func_319090
label_302130:
    if (ctx->pc == 0x302130u) {
        ctx->pc = 0x302130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30212Cu;
        // 0x302130: 0x241e0014  addiu       $fp, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302134u;
        goto label_302134;
    }
    ctx->pc = 0x30212Cu;
    SET_GPR_U32(ctx, 31, 0x302134u);
    ctx->pc = 0x302130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30212Cu;
    // 0x302130: 0x241e0014  addiu       $fp, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x30212Cu, 0x302134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302134u;
label_302134:
    // 0x302134: 0x1000fe19  b           . + 4 + (-0x1E7 << 2)
label_302138:
    if (ctx->pc == 0x302138u) {
        ctx->pc = 0x302138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302134u;
        // 0x302138: 0xac5e103c  sw          $fp, 0x103C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4156), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30213Cu;
        goto label_30213c;
    }
    ctx->pc = 0x302134u;
    {
        const bool branch_taken_0x302134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302134u;
        // 0x302138: 0xac5e103c  sw          $fp, 0x103C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4156), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302134) {
            ctx->pc = 0x30199Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30199c;
        }
    }
    ctx->pc = 0x30213Cu;
label_30213c:
    // 0x30213c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_302140:
    if (ctx->pc == 0x302140u) {
        ctx->pc = 0x302140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30213Cu;
        // 0x302140: 0xa2120029  sb          $s2, 0x29($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 41), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302144u;
        goto label_302144;
    }
    ctx->pc = 0x30213Cu;
    {
        const bool branch_taken_0x30213c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30213Cu;
        // 0x302140: 0xa2120029  sb          $s2, 0x29($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 41), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30213c) {
            ctx->pc = 0x3020C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3020c8;
        }
    }
    ctx->pc = 0x302144u;
label_302144:
    // 0x302144: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x302144u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_302148:
    // 0x302148: 0x10c0ff0a  beqz        $a2, . + 4 + (-0xF6 << 2)
label_30214c:
    if (ctx->pc == 0x30214Cu) {
        ctx->pc = 0x302150u;
        goto label_302150;
    }
    ctx->pc = 0x302148u;
    {
        const bool branch_taken_0x302148 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x302148) {
            ctx->pc = 0x301D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_301d74;
        }
    }
    ctx->pc = 0x302150u;
label_302150:
    // 0x302150: 0x1000fec4  b           . + 4 + (-0x13C << 2)
label_302154:
    if (ctx->pc == 0x302154u) {
        ctx->pc = 0x302154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302150u;
        // 0x302154: 0x2e41000c  sltiu       $at, $s2, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x302158u;
        goto label_302158;
    }
    ctx->pc = 0x302150u;
    {
        const bool branch_taken_0x302150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302150u;
        // 0x302154: 0x2e41000c  sltiu       $at, $s2, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x302150) {
            ctx->pc = 0x301C64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_301c64;
        }
    }
    ctx->pc = 0x302158u;
label_302158:
    // 0x302158: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x302158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_30215c:
    // 0x30215c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x30215cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_302160:
    // 0x302160: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x302160u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_302164:
    // 0x302164: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x302164u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_302168:
    // 0x302168: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x302168u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_30216c:
    // 0x30216c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30216cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_302170:
    // 0x302170: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x302170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_302174:
    // 0x302174: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x302174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_302178:
    // 0x302178: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x302178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30217c:
    // 0x30217c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30217cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_302180:
    // 0x302180: 0x3e00008  jr          $ra
label_302184:
    if (ctx->pc == 0x302184u) {
        ctx->pc = 0x302184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302180u;
        // 0x302184: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302188u;
        goto label_302188;
    }
    ctx->pc = 0x302180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302180u;
        // 0x302184: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302188u;
label_302188:
    // 0x302188: 0x0  nop
    ctx->pc = 0x302188u;
    // NOP
label_30218c:
    // 0x30218c: 0x0  nop
    ctx->pc = 0x30218cu;
    // NOP
    ctx->pc = 0x302190u;
}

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

// Function: sub_00323880
// Address: 0x323880 - 0x323e30
void sub_00323880_0x323880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00323880_0x323880");
#endif

    switch (ctx->pc) {
        case 0x323880u: goto label_323880;
        case 0x323884u: goto label_323884;
        case 0x323888u: goto label_323888;
        case 0x32388cu: goto label_32388c;
        case 0x323890u: goto label_323890;
        case 0x323894u: goto label_323894;
        case 0x323898u: goto label_323898;
        case 0x32389cu: goto label_32389c;
        case 0x3238a0u: goto label_3238a0;
        case 0x3238a4u: goto label_3238a4;
        case 0x3238a8u: goto label_3238a8;
        case 0x3238acu: goto label_3238ac;
        case 0x3238b0u: goto label_3238b0;
        case 0x3238b4u: goto label_3238b4;
        case 0x3238b8u: goto label_3238b8;
        case 0x3238bcu: goto label_3238bc;
        case 0x3238c0u: goto label_3238c0;
        case 0x3238c4u: goto label_3238c4;
        case 0x3238c8u: goto label_3238c8;
        case 0x3238ccu: goto label_3238cc;
        case 0x3238d0u: goto label_3238d0;
        case 0x3238d4u: goto label_3238d4;
        case 0x3238d8u: goto label_3238d8;
        case 0x3238dcu: goto label_3238dc;
        case 0x3238e0u: goto label_3238e0;
        case 0x3238e4u: goto label_3238e4;
        case 0x3238e8u: goto label_3238e8;
        case 0x3238ecu: goto label_3238ec;
        case 0x3238f0u: goto label_3238f0;
        case 0x3238f4u: goto label_3238f4;
        case 0x3238f8u: goto label_3238f8;
        case 0x3238fcu: goto label_3238fc;
        case 0x323900u: goto label_323900;
        case 0x323904u: goto label_323904;
        case 0x323908u: goto label_323908;
        case 0x32390cu: goto label_32390c;
        case 0x323910u: goto label_323910;
        case 0x323914u: goto label_323914;
        case 0x323918u: goto label_323918;
        case 0x32391cu: goto label_32391c;
        case 0x323920u: goto label_323920;
        case 0x323924u: goto label_323924;
        case 0x323928u: goto label_323928;
        case 0x32392cu: goto label_32392c;
        case 0x323930u: goto label_323930;
        case 0x323934u: goto label_323934;
        case 0x323938u: goto label_323938;
        case 0x32393cu: goto label_32393c;
        case 0x323940u: goto label_323940;
        case 0x323944u: goto label_323944;
        case 0x323948u: goto label_323948;
        case 0x32394cu: goto label_32394c;
        case 0x323950u: goto label_323950;
        case 0x323954u: goto label_323954;
        case 0x323958u: goto label_323958;
        case 0x32395cu: goto label_32395c;
        case 0x323960u: goto label_323960;
        case 0x323964u: goto label_323964;
        case 0x323968u: goto label_323968;
        case 0x32396cu: goto label_32396c;
        case 0x323970u: goto label_323970;
        case 0x323974u: goto label_323974;
        case 0x323978u: goto label_323978;
        case 0x32397cu: goto label_32397c;
        case 0x323980u: goto label_323980;
        case 0x323984u: goto label_323984;
        case 0x323988u: goto label_323988;
        case 0x32398cu: goto label_32398c;
        case 0x323990u: goto label_323990;
        case 0x323994u: goto label_323994;
        case 0x323998u: goto label_323998;
        case 0x32399cu: goto label_32399c;
        case 0x3239a0u: goto label_3239a0;
        case 0x3239a4u: goto label_3239a4;
        case 0x3239a8u: goto label_3239a8;
        case 0x3239acu: goto label_3239ac;
        case 0x3239b0u: goto label_3239b0;
        case 0x3239b4u: goto label_3239b4;
        case 0x3239b8u: goto label_3239b8;
        case 0x3239bcu: goto label_3239bc;
        case 0x3239c0u: goto label_3239c0;
        case 0x3239c4u: goto label_3239c4;
        case 0x3239c8u: goto label_3239c8;
        case 0x3239ccu: goto label_3239cc;
        case 0x3239d0u: goto label_3239d0;
        case 0x3239d4u: goto label_3239d4;
        case 0x3239d8u: goto label_3239d8;
        case 0x3239dcu: goto label_3239dc;
        case 0x3239e0u: goto label_3239e0;
        case 0x3239e4u: goto label_3239e4;
        case 0x3239e8u: goto label_3239e8;
        case 0x3239ecu: goto label_3239ec;
        case 0x3239f0u: goto label_3239f0;
        case 0x3239f4u: goto label_3239f4;
        case 0x3239f8u: goto label_3239f8;
        case 0x3239fcu: goto label_3239fc;
        case 0x323a00u: goto label_323a00;
        case 0x323a04u: goto label_323a04;
        case 0x323a08u: goto label_323a08;
        case 0x323a0cu: goto label_323a0c;
        case 0x323a10u: goto label_323a10;
        case 0x323a14u: goto label_323a14;
        case 0x323a18u: goto label_323a18;
        case 0x323a1cu: goto label_323a1c;
        case 0x323a20u: goto label_323a20;
        case 0x323a24u: goto label_323a24;
        case 0x323a28u: goto label_323a28;
        case 0x323a2cu: goto label_323a2c;
        case 0x323a30u: goto label_323a30;
        case 0x323a34u: goto label_323a34;
        case 0x323a38u: goto label_323a38;
        case 0x323a3cu: goto label_323a3c;
        case 0x323a40u: goto label_323a40;
        case 0x323a44u: goto label_323a44;
        case 0x323a48u: goto label_323a48;
        case 0x323a4cu: goto label_323a4c;
        case 0x323a50u: goto label_323a50;
        case 0x323a54u: goto label_323a54;
        case 0x323a58u: goto label_323a58;
        case 0x323a5cu: goto label_323a5c;
        case 0x323a60u: goto label_323a60;
        case 0x323a64u: goto label_323a64;
        case 0x323a68u: goto label_323a68;
        case 0x323a6cu: goto label_323a6c;
        case 0x323a70u: goto label_323a70;
        case 0x323a74u: goto label_323a74;
        case 0x323a78u: goto label_323a78;
        case 0x323a7cu: goto label_323a7c;
        case 0x323a80u: goto label_323a80;
        case 0x323a84u: goto label_323a84;
        case 0x323a88u: goto label_323a88;
        case 0x323a8cu: goto label_323a8c;
        case 0x323a90u: goto label_323a90;
        case 0x323a94u: goto label_323a94;
        case 0x323a98u: goto label_323a98;
        case 0x323a9cu: goto label_323a9c;
        case 0x323aa0u: goto label_323aa0;
        case 0x323aa4u: goto label_323aa4;
        case 0x323aa8u: goto label_323aa8;
        case 0x323aacu: goto label_323aac;
        case 0x323ab0u: goto label_323ab0;
        case 0x323ab4u: goto label_323ab4;
        case 0x323ab8u: goto label_323ab8;
        case 0x323abcu: goto label_323abc;
        case 0x323ac0u: goto label_323ac0;
        case 0x323ac4u: goto label_323ac4;
        case 0x323ac8u: goto label_323ac8;
        case 0x323accu: goto label_323acc;
        case 0x323ad0u: goto label_323ad0;
        case 0x323ad4u: goto label_323ad4;
        case 0x323ad8u: goto label_323ad8;
        case 0x323adcu: goto label_323adc;
        case 0x323ae0u: goto label_323ae0;
        case 0x323ae4u: goto label_323ae4;
        case 0x323ae8u: goto label_323ae8;
        case 0x323aecu: goto label_323aec;
        case 0x323af0u: goto label_323af0;
        case 0x323af4u: goto label_323af4;
        case 0x323af8u: goto label_323af8;
        case 0x323afcu: goto label_323afc;
        case 0x323b00u: goto label_323b00;
        case 0x323b04u: goto label_323b04;
        case 0x323b08u: goto label_323b08;
        case 0x323b0cu: goto label_323b0c;
        case 0x323b10u: goto label_323b10;
        case 0x323b14u: goto label_323b14;
        case 0x323b18u: goto label_323b18;
        case 0x323b1cu: goto label_323b1c;
        case 0x323b20u: goto label_323b20;
        case 0x323b24u: goto label_323b24;
        case 0x323b28u: goto label_323b28;
        case 0x323b2cu: goto label_323b2c;
        case 0x323b30u: goto label_323b30;
        case 0x323b34u: goto label_323b34;
        case 0x323b38u: goto label_323b38;
        case 0x323b3cu: goto label_323b3c;
        case 0x323b40u: goto label_323b40;
        case 0x323b44u: goto label_323b44;
        case 0x323b48u: goto label_323b48;
        case 0x323b4cu: goto label_323b4c;
        case 0x323b50u: goto label_323b50;
        case 0x323b54u: goto label_323b54;
        case 0x323b58u: goto label_323b58;
        case 0x323b5cu: goto label_323b5c;
        case 0x323b60u: goto label_323b60;
        case 0x323b64u: goto label_323b64;
        case 0x323b68u: goto label_323b68;
        case 0x323b6cu: goto label_323b6c;
        case 0x323b70u: goto label_323b70;
        case 0x323b74u: goto label_323b74;
        case 0x323b78u: goto label_323b78;
        case 0x323b7cu: goto label_323b7c;
        case 0x323b80u: goto label_323b80;
        case 0x323b84u: goto label_323b84;
        case 0x323b88u: goto label_323b88;
        case 0x323b8cu: goto label_323b8c;
        case 0x323b90u: goto label_323b90;
        case 0x323b94u: goto label_323b94;
        case 0x323b98u: goto label_323b98;
        case 0x323b9cu: goto label_323b9c;
        case 0x323ba0u: goto label_323ba0;
        case 0x323ba4u: goto label_323ba4;
        case 0x323ba8u: goto label_323ba8;
        case 0x323bacu: goto label_323bac;
        case 0x323bb0u: goto label_323bb0;
        case 0x323bb4u: goto label_323bb4;
        case 0x323bb8u: goto label_323bb8;
        case 0x323bbcu: goto label_323bbc;
        case 0x323bc0u: goto label_323bc0;
        case 0x323bc4u: goto label_323bc4;
        case 0x323bc8u: goto label_323bc8;
        case 0x323bccu: goto label_323bcc;
        case 0x323bd0u: goto label_323bd0;
        case 0x323bd4u: goto label_323bd4;
        case 0x323bd8u: goto label_323bd8;
        case 0x323bdcu: goto label_323bdc;
        case 0x323be0u: goto label_323be0;
        case 0x323be4u: goto label_323be4;
        case 0x323be8u: goto label_323be8;
        case 0x323becu: goto label_323bec;
        case 0x323bf0u: goto label_323bf0;
        case 0x323bf4u: goto label_323bf4;
        case 0x323bf8u: goto label_323bf8;
        case 0x323bfcu: goto label_323bfc;
        case 0x323c00u: goto label_323c00;
        case 0x323c04u: goto label_323c04;
        case 0x323c08u: goto label_323c08;
        case 0x323c0cu: goto label_323c0c;
        case 0x323c10u: goto label_323c10;
        case 0x323c14u: goto label_323c14;
        case 0x323c18u: goto label_323c18;
        case 0x323c1cu: goto label_323c1c;
        case 0x323c20u: goto label_323c20;
        case 0x323c24u: goto label_323c24;
        case 0x323c28u: goto label_323c28;
        case 0x323c2cu: goto label_323c2c;
        case 0x323c30u: goto label_323c30;
        case 0x323c34u: goto label_323c34;
        case 0x323c38u: goto label_323c38;
        case 0x323c3cu: goto label_323c3c;
        case 0x323c40u: goto label_323c40;
        case 0x323c44u: goto label_323c44;
        case 0x323c48u: goto label_323c48;
        case 0x323c4cu: goto label_323c4c;
        case 0x323c50u: goto label_323c50;
        case 0x323c54u: goto label_323c54;
        case 0x323c58u: goto label_323c58;
        case 0x323c5cu: goto label_323c5c;
        case 0x323c60u: goto label_323c60;
        case 0x323c64u: goto label_323c64;
        case 0x323c68u: goto label_323c68;
        case 0x323c6cu: goto label_323c6c;
        case 0x323c70u: goto label_323c70;
        case 0x323c74u: goto label_323c74;
        case 0x323c78u: goto label_323c78;
        case 0x323c7cu: goto label_323c7c;
        case 0x323c80u: goto label_323c80;
        case 0x323c84u: goto label_323c84;
        case 0x323c88u: goto label_323c88;
        case 0x323c8cu: goto label_323c8c;
        case 0x323c90u: goto label_323c90;
        case 0x323c94u: goto label_323c94;
        case 0x323c98u: goto label_323c98;
        case 0x323c9cu: goto label_323c9c;
        case 0x323ca0u: goto label_323ca0;
        case 0x323ca4u: goto label_323ca4;
        case 0x323ca8u: goto label_323ca8;
        case 0x323cacu: goto label_323cac;
        case 0x323cb0u: goto label_323cb0;
        case 0x323cb4u: goto label_323cb4;
        case 0x323cb8u: goto label_323cb8;
        case 0x323cbcu: goto label_323cbc;
        case 0x323cc0u: goto label_323cc0;
        case 0x323cc4u: goto label_323cc4;
        case 0x323cc8u: goto label_323cc8;
        case 0x323cccu: goto label_323ccc;
        case 0x323cd0u: goto label_323cd0;
        case 0x323cd4u: goto label_323cd4;
        case 0x323cd8u: goto label_323cd8;
        case 0x323cdcu: goto label_323cdc;
        case 0x323ce0u: goto label_323ce0;
        case 0x323ce4u: goto label_323ce4;
        case 0x323ce8u: goto label_323ce8;
        case 0x323cecu: goto label_323cec;
        case 0x323cf0u: goto label_323cf0;
        case 0x323cf4u: goto label_323cf4;
        case 0x323cf8u: goto label_323cf8;
        case 0x323cfcu: goto label_323cfc;
        case 0x323d00u: goto label_323d00;
        case 0x323d04u: goto label_323d04;
        case 0x323d08u: goto label_323d08;
        case 0x323d0cu: goto label_323d0c;
        case 0x323d10u: goto label_323d10;
        case 0x323d14u: goto label_323d14;
        case 0x323d18u: goto label_323d18;
        case 0x323d1cu: goto label_323d1c;
        case 0x323d20u: goto label_323d20;
        case 0x323d24u: goto label_323d24;
        case 0x323d28u: goto label_323d28;
        case 0x323d2cu: goto label_323d2c;
        case 0x323d30u: goto label_323d30;
        case 0x323d34u: goto label_323d34;
        case 0x323d38u: goto label_323d38;
        case 0x323d3cu: goto label_323d3c;
        case 0x323d40u: goto label_323d40;
        case 0x323d44u: goto label_323d44;
        case 0x323d48u: goto label_323d48;
        case 0x323d4cu: goto label_323d4c;
        case 0x323d50u: goto label_323d50;
        case 0x323d54u: goto label_323d54;
        case 0x323d58u: goto label_323d58;
        case 0x323d5cu: goto label_323d5c;
        case 0x323d60u: goto label_323d60;
        case 0x323d64u: goto label_323d64;
        case 0x323d68u: goto label_323d68;
        case 0x323d6cu: goto label_323d6c;
        case 0x323d70u: goto label_323d70;
        case 0x323d74u: goto label_323d74;
        case 0x323d78u: goto label_323d78;
        case 0x323d7cu: goto label_323d7c;
        case 0x323d80u: goto label_323d80;
        case 0x323d84u: goto label_323d84;
        case 0x323d88u: goto label_323d88;
        case 0x323d8cu: goto label_323d8c;
        case 0x323d90u: goto label_323d90;
        case 0x323d94u: goto label_323d94;
        case 0x323d98u: goto label_323d98;
        case 0x323d9cu: goto label_323d9c;
        case 0x323da0u: goto label_323da0;
        case 0x323da4u: goto label_323da4;
        case 0x323da8u: goto label_323da8;
        case 0x323dacu: goto label_323dac;
        case 0x323db0u: goto label_323db0;
        case 0x323db4u: goto label_323db4;
        case 0x323db8u: goto label_323db8;
        case 0x323dbcu: goto label_323dbc;
        case 0x323dc0u: goto label_323dc0;
        case 0x323dc4u: goto label_323dc4;
        case 0x323dc8u: goto label_323dc8;
        case 0x323dccu: goto label_323dcc;
        case 0x323dd0u: goto label_323dd0;
        case 0x323dd4u: goto label_323dd4;
        case 0x323dd8u: goto label_323dd8;
        case 0x323ddcu: goto label_323ddc;
        case 0x323de0u: goto label_323de0;
        case 0x323de4u: goto label_323de4;
        case 0x323de8u: goto label_323de8;
        case 0x323decu: goto label_323dec;
        case 0x323df0u: goto label_323df0;
        case 0x323df4u: goto label_323df4;
        case 0x323df8u: goto label_323df8;
        case 0x323dfcu: goto label_323dfc;
        case 0x323e00u: goto label_323e00;
        case 0x323e04u: goto label_323e04;
        case 0x323e08u: goto label_323e08;
        case 0x323e0cu: goto label_323e0c;
        case 0x323e10u: goto label_323e10;
        case 0x323e14u: goto label_323e14;
        case 0x323e18u: goto label_323e18;
        case 0x323e1cu: goto label_323e1c;
        case 0x323e20u: goto label_323e20;
        case 0x323e24u: goto label_323e24;
        case 0x323e28u: goto label_323e28;
        case 0x323e2cu: goto label_323e2c;
        default: break;
    }

    ctx->pc = 0x323880u;

label_323880:
    // 0x323880: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x323880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_323884:
    // 0x323884: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x323884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_323888:
    // 0x323888: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x323888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_32388c:
    // 0x32388c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32388cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_323890:
    // 0x323890: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x323890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_323894:
    // 0x323894: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x323894u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_323898:
    // 0x323898: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x323898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_32389c:
    // 0x32389c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32389cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3238a0:
    // 0x3238a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3238a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_3238a4:
    // 0x3238a4: 0x9382a148  lbu         $v0, -0x5EB8($gp)
    ctx->pc = 0x3238a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943048)));
label_3238a8:
    // 0x3238a8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x3238a8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3238ac:
    // 0x3238ac: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
label_3238b0:
    if (ctx->pc == 0x3238B0u) {
        ctx->pc = 0x3238B4u;
        goto label_3238b4;
    }
    ctx->pc = 0x3238ACu;
    {
        const bool branch_taken_0x3238ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3238ac) {
            ctx->pc = 0x3238BCu;
            goto label_3238bc;
        }
    }
    ctx->pc = 0x3238B4u;
label_3238b4:
    // 0x3238b4: 0x9382a144  lbu         $v0, -0x5EBC($gp)
    ctx->pc = 0x3238b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943044)));
label_3238b8:
    // 0x3238b8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x3238b8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3238bc:
    // 0x3238bc: 0xc0bce80  jal         func_2F3A00
label_3238c0:
    if (ctx->pc == 0x3238C0u) {
        ctx->pc = 0x3238C4u;
        goto label_3238c4;
    }
    ctx->pc = 0x3238BCu;
    SET_GPR_U32(ctx, 31, 0x3238C4u);
    ctx->pc = 0x2F3A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3A00u, 0x3238BCu, 0x3238C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3238C4u;
label_3238c4:
    // 0x3238c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3238c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3238c8:
    // 0x3238c8: 0x5043006f  beql        $v0, $v1, . + 4 + (0x6F << 2)
label_3238cc:
    if (ctx->pc == 0x3238CCu) {
        ctx->pc = 0x3238CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3238C8u;
        // 0x3238cc: 0x8e910048  lw          $s1, 0x48($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3238D0u;
        goto label_3238d0;
    }
    ctx->pc = 0x3238C8u;
    {
        const bool branch_taken_0x3238c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3238c8) {
            ctx->pc = 0x3238CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3238C8u;
            // 0x3238cc: 0x8e910048  lw          $s1, 0x48($s4) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x323A88u;
            goto label_323a88;
        }
    }
    ctx->pc = 0x3238D0u;
label_3238d0:
    // 0x3238d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3238d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3238d4:
    // 0x3238d4: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
label_3238d8:
    if (ctx->pc == 0x3238D8u) {
        ctx->pc = 0x3238D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3238D4u;
        // 0x3238d8: 0x8e950048  lw          $s5, 0x48($s4) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3238DCu;
        goto label_3238dc;
    }
    ctx->pc = 0x3238D4u;
    {
        const bool branch_taken_0x3238d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3238d4) {
            ctx->pc = 0x3238D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3238D4u;
            // 0x3238d8: 0x8e950048  lw          $s5, 0x48($s4) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3238E4u;
            goto label_3238e4;
        }
    }
    ctx->pc = 0x3238DCu;
label_3238dc:
    // 0x3238dc: 0x10000139  b           . + 4 + (0x139 << 2)
label_3238e0:
    if (ctx->pc == 0x3238E0u) {
        ctx->pc = 0x3238E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3238DCu;
        // 0x3238e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3238E4u;
        goto label_3238e4;
    }
    ctx->pc = 0x3238DCu;
    {
        const bool branch_taken_0x3238dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3238E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3238DCu;
        // 0x3238e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3238dc) {
            ctx->pc = 0x323DC4u;
            goto label_323dc4;
        }
    }
    ctx->pc = 0x3238E4u;
label_3238e4:
    // 0x3238e4: 0x8e910050  lw          $s1, 0x50($s4)
    ctx->pc = 0x3238e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
label_3238e8:
    // 0x3238e8: 0xc0bcc84  jal         func_2F3210
label_3238ec:
    if (ctx->pc == 0x3238ECu) {
        ctx->pc = 0x3238ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3238E8u;
        // 0x3238ec: 0x8e920044  lw          $s2, 0x44($s4) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3238F0u;
        goto label_3238f0;
    }
    ctx->pc = 0x3238E8u;
    SET_GPR_U32(ctx, 31, 0x3238F0u);
    ctx->pc = 0x3238ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3238E8u;
    // 0x3238ec: 0x8e920044  lw          $s2, 0x44($s4) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x3238E8u, 0x3238F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3238F0u;
label_3238f0:
    // 0x3238f0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x3238f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_3238f4:
    // 0x3238f4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3238f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_3238f8:
    // 0x3238f8: 0xc444a3b0  lwc1        $f4, -0x5C50($v0)
    ctx->pc = 0x3238f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294943664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_3238fc:
    // 0x3238fc: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3238fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_323900:
    // 0x323900: 0xc443a3b4  lwc1        $f3, -0x5C4C($v0)
    ctx->pc = 0x323900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294943668)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_323904:
    // 0x323904: 0xe7a40090  swc1        $f4, 0x90($sp)
    ctx->pc = 0x323904u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
label_323908:
    // 0x323908: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x323908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_32390c:
    // 0x32390c: 0xc442a3b8  lwc1        $f2, -0x5C48($v0)
    ctx->pc = 0x32390cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294943672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_323910:
    // 0x323910: 0xe7a30094  swc1        $f3, 0x94($sp)
    ctx->pc = 0x323910u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
label_323914:
    // 0x323914: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x323914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_323918:
    // 0x323918: 0xc441a3bc  lwc1        $f1, -0x5C44($v0)
    ctx->pc = 0x323918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294943676)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_32391c:
    // 0x32391c: 0xe7a20098  swc1        $f2, 0x98($sp)
    ctx->pc = 0x32391cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
label_323920:
    // 0x323920: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x323920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_323924:
    // 0x323924: 0xc440a3c0  lwc1        $f0, -0x5C40($v0)
    ctx->pc = 0x323924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294943680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_323928:
    // 0x323928: 0xe7a1009c  swc1        $f1, 0x9C($sp)
    ctx->pc = 0x323928u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
label_32392c:
    // 0x32392c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x32392cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_323930:
    // 0x323930: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x323930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_323934:
    // 0x323934: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x323934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_323938:
    // 0x323938: 0x8c440090  lw          $a0, 0x90($v0)
    ctx->pc = 0x323938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
label_32393c:
    // 0x32393c: 0xc0c5c9c  jal         func_317270
label_323940:
    if (ctx->pc == 0x323940u) {
        ctx->pc = 0x323940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32393Cu;
        // 0x323940: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323944u;
        goto label_323944;
    }
    ctx->pc = 0x32393Cu;
    SET_GPR_U32(ctx, 31, 0x323944u);
    ctx->pc = 0x323940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32393Cu;
    // 0x323940: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x32393Cu, 0x323944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323944u;
label_323944:
    // 0x323944: 0x8e85003c  lw          $a1, 0x3C($s4)
    ctx->pc = 0x323944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
label_323948:
    // 0x323948: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x323948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_32394c:
    // 0x32394c: 0xc0bff80  jal         func_2FFE00
label_323950:
    if (ctx->pc == 0x323950u) {
        ctx->pc = 0x323950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32394Cu;
        // 0x323950: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323954u;
        goto label_323954;
    }
    ctx->pc = 0x32394Cu;
    SET_GPR_U32(ctx, 31, 0x323954u);
    ctx->pc = 0x323950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32394Cu;
    // 0x323950: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FFE00u, 0x32394Cu, 0x323954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323954u;
label_323954:
    // 0x323954: 0x27a400af  addiu       $a0, $sp, 0xAF
    ctx->pc = 0x323954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 175));
label_323958:
    // 0x323958: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x323958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32395c:
    // 0x32395c: 0xc0c935c  jal         func_324D70
label_323960:
    if (ctx->pc == 0x323960u) {
        ctx->pc = 0x323960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32395Cu;
        // 0x323960: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323964u;
        goto label_323964;
    }
    ctx->pc = 0x32395Cu;
    SET_GPR_U32(ctx, 31, 0x323964u);
    ctx->pc = 0x323960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32395Cu;
    // 0x323960: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x32395Cu, 0x323964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323964u;
label_323964:
    // 0x323964: 0x93a600af  lbu         $a2, 0xAF($sp)
    ctx->pc = 0x323964u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
label_323968:
    // 0x323968: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x323968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_32396c:
    // 0x32396c: 0xc0c7194  jal         func_31C650
label_323970:
    if (ctx->pc == 0x323970u) {
        ctx->pc = 0x323970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32396Cu;
        // 0x323970: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323974u;
        goto label_323974;
    }
    ctx->pc = 0x32396Cu;
    SET_GPR_U32(ctx, 31, 0x323974u);
    ctx->pc = 0x323970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32396Cu;
    // 0x323970: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x32396Cu, 0x323974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323974u;
label_323974:
    // 0x323974: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x323974u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_323978:
    // 0x323978: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x323978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
label_32397c:
    // 0x32397c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32397cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
label_323980:
    // 0x323980: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x323980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_323984:
    // 0x323984: 0x24a537c0  addiu       $a1, $a1, 0x37C0
    ctx->pc = 0x323984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14272));
label_323988:
    // 0x323988: 0xc0c71c4  jal         func_31C710
label_32398c:
    if (ctx->pc == 0x32398Cu) {
        ctx->pc = 0x32398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323988u;
        // 0x32398c: 0x24e76918  addiu       $a3, $a3, 0x6918 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323990u;
        goto label_323990;
    }
    ctx->pc = 0x323988u;
    SET_GPR_U32(ctx, 31, 0x323990u);
    ctx->pc = 0x32398Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323988u;
    // 0x32398c: 0x24e76918  addiu       $a3, $a3, 0x6918 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x323988u, 0x323990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323990u;
label_323990:
    // 0x323990: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x323990u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_323994:
    // 0x323994: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x323994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_323998:
    // 0x323998: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x323998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
label_32399c:
    // 0x32399c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32399cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
label_3239a0:
    // 0x3239a0: 0x24a53260  addiu       $a1, $a1, 0x3260
    ctx->pc = 0x3239a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12896));
label_3239a4:
    // 0x3239a4: 0x34440026  ori         $a0, $v0, 0x26
    ctx->pc = 0x3239a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38);
label_3239a8:
    // 0x3239a8: 0xc0c71c4  jal         func_31C710
label_3239ac:
    if (ctx->pc == 0x3239ACu) {
        ctx->pc = 0x3239ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3239A8u;
        // 0x3239ac: 0x24e76918  addiu       $a3, $a3, 0x6918 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3239B0u;
        goto label_3239b0;
    }
    ctx->pc = 0x3239A8u;
    SET_GPR_U32(ctx, 31, 0x3239B0u);
    ctx->pc = 0x3239ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3239A8u;
    // 0x3239ac: 0x24e76918  addiu       $a3, $a3, 0x6918 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3239A8u, 0x3239B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3239B0u;
label_3239b0:
    // 0x3239b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3239b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3239b4:
    // 0x3239b4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3239b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3239b8:
    // 0x3239b8: 0xc0c71a8  jal         func_31C6A0
label_3239bc:
    if (ctx->pc == 0x3239BCu) {
        ctx->pc = 0x3239BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3239B8u;
        // 0x3239bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3239C0u;
        goto label_3239c0;
    }
    ctx->pc = 0x3239B8u;
    SET_GPR_U32(ctx, 31, 0x3239C0u);
    ctx->pc = 0x3239BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3239B8u;
    // 0x3239bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x3239B8u, 0x3239C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3239C0u;
label_3239c0:
    // 0x3239c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3239c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3239c4:
    // 0x3239c4: 0xc0c717c  jal         func_31C5F0
label_3239c8:
    if (ctx->pc == 0x3239C8u) {
        ctx->pc = 0x3239C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3239C4u;
        // 0x3239c8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3239CCu;
        goto label_3239cc;
    }
    ctx->pc = 0x3239C4u;
    SET_GPR_U32(ctx, 31, 0x3239CCu);
    ctx->pc = 0x3239C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3239C4u;
    // 0x3239c8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5F0u, 0x3239C4u, 0x3239CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3239CCu;
label_3239cc:
    // 0x3239cc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x3239ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_3239d0:
    // 0x3239d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3239d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3239d4:
    // 0x3239d4: 0x5046000a  beql        $v0, $a2, . + 4 + (0xA << 2)
label_3239d8:
    if (ctx->pc == 0x3239D8u) {
        ctx->pc = 0x3239D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3239D4u;
        // 0x3239d8: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3239DCu;
        goto label_3239dc;
    }
    ctx->pc = 0x3239D4u;
    {
        const bool branch_taken_0x3239d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x3239d4) {
            ctx->pc = 0x3239D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3239D4u;
            // 0x3239d8: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x323A00u;
            goto label_323a00;
        }
    }
    ctx->pc = 0x3239DCu;
label_3239dc:
    // 0x3239dc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_3239e0:
    if (ctx->pc == 0x3239E0u) {
        ctx->pc = 0x3239E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3239DCu;
        // 0x3239e0: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3239E4u;
        goto label_3239e4;
    }
    ctx->pc = 0x3239DCu;
    {
        const bool branch_taken_0x3239dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3239dc) {
            ctx->pc = 0x3239E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3239DCu;
            // 0x3239e0: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3239ECu;
            goto label_3239ec;
        }
    }
    ctx->pc = 0x3239E4u;
label_3239e4:
    // 0x3239e4: 0x10000009  b           . + 4 + (0x9 << 2)
label_3239e8:
    if (ctx->pc == 0x3239E8u) {
        ctx->pc = 0x3239E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3239E4u;
        // 0x3239e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3239ECu;
        goto label_3239ec;
    }
    ctx->pc = 0x3239E4u;
    {
        const bool branch_taken_0x3239e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3239E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3239E4u;
        // 0x3239e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3239e4) {
            ctx->pc = 0x323A0Cu;
            goto label_323a0c;
        }
    }
    ctx->pc = 0x3239ECu;
label_3239ec:
    // 0x3239ec: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x3239ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3239f0:
    // 0x3239f0: 0xc0bd0b0  jal         func_2F42C0
label_3239f4:
    if (ctx->pc == 0x3239F4u) {
        ctx->pc = 0x3239F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3239F0u;
        // 0x3239f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3239F8u;
        goto label_3239f8;
    }
    ctx->pc = 0x3239F0u;
    SET_GPR_U32(ctx, 31, 0x3239F8u);
    ctx->pc = 0x3239F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3239F0u;
    // 0x3239f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F42C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F42C0u, 0x3239F0u, 0x3239F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3239F8u;
label_3239f8:
    // 0x3239f8: 0x10000003  b           . + 4 + (0x3 << 2)
label_3239fc:
    if (ctx->pc == 0x3239FCu) {
        ctx->pc = 0x323A00u;
        goto label_323a00;
    }
    ctx->pc = 0x3239F8u;
    {
        const bool branch_taken_0x3239f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3239f8) {
            ctx->pc = 0x323A08u;
            goto label_323a08;
        }
    }
    ctx->pc = 0x323A00u;
label_323a00:
    // 0x323a00: 0xc0bd0b0  jal         func_2F42C0
label_323a04:
    if (ctx->pc == 0x323A04u) {
        ctx->pc = 0x323A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323A00u;
        // 0x323a04: 0x26250014  addiu       $a1, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323A08u;
        goto label_323a08;
    }
    ctx->pc = 0x323A00u;
    SET_GPR_U32(ctx, 31, 0x323A08u);
    ctx->pc = 0x323A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323A00u;
    // 0x323a04: 0x26250014  addiu       $a1, $s1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F42C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F42C0u, 0x323A00u, 0x323A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323A08u;
label_323a08:
    // 0x323a08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x323a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_323a0c:
    // 0x323a0c: 0xc0c70a0  jal         func_31C280
label_323a10:
    if (ctx->pc == 0x323A10u) {
        ctx->pc = 0x323A14u;
        goto label_323a14;
    }
    ctx->pc = 0x323A0Cu;
    SET_GPR_U32(ctx, 31, 0x323A14u);
    ctx->pc = 0x31C280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C280u, 0x323A0Cu, 0x323A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323A14u;
label_323a14:
    // 0x323a14: 0xc30d018  jal         func_C34060
label_323a18:
    if (ctx->pc == 0x323A18u) {
        ctx->pc = 0x323A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323A14u;
        // 0x323a18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323A1Cu;
        goto label_323a1c;
    }
    ctx->pc = 0x323A14u;
    SET_GPR_U32(ctx, 31, 0x323A1Cu);
    ctx->pc = 0x323A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323A14u;
    // 0x323a18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC34060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC34060u, 0x323A14u, 0x323A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323A1Cu;
label_323a1c:
    // 0x323a1c: 0xc091194  jal         func_244650
label_323a20:
    if (ctx->pc == 0x323A20u) {
        ctx->pc = 0x323A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323A1Cu;
        // 0x323a20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323A24u;
        goto label_323a24;
    }
    ctx->pc = 0x323A1Cu;
    SET_GPR_U32(ctx, 31, 0x323A24u);
    ctx->pc = 0x323A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323A1Cu;
    // 0x323a20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244650u, 0x323A1Cu, 0x323A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323A24u;
label_323a24:
    // 0x323a24: 0x93a300af  lbu         $v1, 0xAF($sp)
    ctx->pc = 0x323a24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
label_323a28:
    // 0x323a28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x323a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_323a2c:
    // 0x323a2c: 0xa380a264  sb          $zero, -0x5D9C($gp)
    ctx->pc = 0x323a2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943332), (uint8_t)GPR_U32(ctx, 0));
label_323a30:
    // 0x323a30: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x323a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_323a34:
    // 0x323a34: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x323a34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_323a38:
    // 0x323a38: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x323a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_323a3c:
    // 0x323a3c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x323a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_323a40:
    // 0x323a40: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x323a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_323a44:
    // 0x323a44: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x323a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
label_323a48:
    // 0x323a48: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x323a48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
label_323a4c:
    // 0x323a4c: 0xc0d399c  jal         func_34E670
label_323a50:
    if (ctx->pc == 0x323A50u) {
        ctx->pc = 0x323A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323A4Cu;
        // 0x323a50: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x323A54u;
        goto label_323a54;
    }
    ctx->pc = 0x323A4Cu;
    SET_GPR_U32(ctx, 31, 0x323A54u);
    ctx->pc = 0x323A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323A4Cu;
    // 0x323a50: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E670u, 0x323A4Cu, 0x323A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323A54u;
label_323a54:
    // 0x323a54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_323a58:
    if (ctx->pc == 0x323A58u) {
        ctx->pc = 0x323A5Cu;
        goto label_323a5c;
    }
    ctx->pc = 0x323A54u;
    {
        const bool branch_taken_0x323a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x323a54) {
            ctx->pc = 0x323A68u;
            goto label_323a68;
        }
    }
    ctx->pc = 0x323A5Cu;
label_323a5c:
    // 0x323a5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x323a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_323a60:
    // 0x323a60: 0xc0c70f8  jal         func_31C3E0
label_323a64:
    if (ctx->pc == 0x323A64u) {
        ctx->pc = 0x323A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323A60u;
        // 0x323a64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323A68u;
        goto label_323a68;
    }
    ctx->pc = 0x323A60u;
    SET_GPR_U32(ctx, 31, 0x323A68u);
    ctx->pc = 0x323A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323A60u;
    // 0x323a64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3E0u, 0x323A60u, 0x323A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323A68u;
label_323a68:
    // 0x323a68: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x323a68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
label_323a6c:
    // 0x323a6c: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x323a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
label_323a70:
    // 0x323a70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x323a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_323a74:
    // 0x323a74: 0x24a53530  addiu       $a1, $a1, 0x3530
    ctx->pc = 0x323a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13616));
label_323a78:
    // 0x323a78: 0xc0c7110  jal         func_31C440
label_323a7c:
    if (ctx->pc == 0x323A7Cu) {
        ctx->pc = 0x323A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323A78u;
        // 0x323a7c: 0x24c66918  addiu       $a2, $a2, 0x6918 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323A80u;
        goto label_323a80;
    }
    ctx->pc = 0x323A78u;
    SET_GPR_U32(ctx, 31, 0x323A80u);
    ctx->pc = 0x323A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323A78u;
    // 0x323a7c: 0x24c66918  addiu       $a2, $a2, 0x6918 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x323A78u, 0x323A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323A80u;
label_323a80:
    // 0x323a80: 0x100000e1  b           . + 4 + (0xE1 << 2)
label_323a84:
    if (ctx->pc == 0x323A84u) {
        ctx->pc = 0x323A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323A80u;
        // 0x323a84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323A88u;
        goto label_323a88;
    }
    ctx->pc = 0x323A80u;
    {
        const bool branch_taken_0x323a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x323A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323A80u;
        // 0x323a84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x323a80) {
            ctx->pc = 0x323E08u;
            goto label_323e08;
        }
    }
    ctx->pc = 0x323A88u;
label_323a88:
    // 0x323a88: 0x8e900044  lw          $s0, 0x44($s4)
    ctx->pc = 0x323a88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
label_323a8c:
    // 0x323a8c: 0xc0bc948  jal         func_2F2520
label_323a90:
    if (ctx->pc == 0x323A90u) {
        ctx->pc = 0x323A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323A8Cu;
        // 0x323a90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323A94u;
        goto label_323a94;
    }
    ctx->pc = 0x323A8Cu;
    SET_GPR_U32(ctx, 31, 0x323A94u);
    ctx->pc = 0x323A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323A8Cu;
    // 0x323a90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x323A8Cu, 0x323A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323A94u;
label_323a94:
    // 0x323a94: 0xa7a200a8  sh          $v0, 0xA8($sp)
    ctx->pc = 0x323a94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 168), (uint16_t)GPR_U32(ctx, 2));
label_323a98:
    // 0x323a98: 0xc0bc948  jal         func_2F2520
label_323a9c:
    if (ctx->pc == 0x323A9Cu) {
        ctx->pc = 0x323A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323A98u;
        // 0x323a9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323AA0u;
        goto label_323aa0;
    }
    ctx->pc = 0x323A98u;
    SET_GPR_U32(ctx, 31, 0x323AA0u);
    ctx->pc = 0x323A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323A98u;
    // 0x323a9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x323A98u, 0x323AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323AA0u;
label_323aa0:
    // 0x323aa0: 0xc0bcc84  jal         func_2F3210
label_323aa4:
    if (ctx->pc == 0x323AA4u) {
        ctx->pc = 0x323AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323AA0u;
        // 0x323aa4: 0xa7a200aa  sh          $v0, 0xAA($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 170), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323AA8u;
        goto label_323aa8;
    }
    ctx->pc = 0x323AA0u;
    SET_GPR_U32(ctx, 31, 0x323AA8u);
    ctx->pc = 0x323AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323AA0u;
    // 0x323aa4: 0xa7a200aa  sh          $v0, 0xAA($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 170), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x323AA0u, 0x323AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323AA8u;
label_323aa8:
    // 0x323aa8: 0xa382a17c  sb          $v0, -0x5E84($gp)
    ctx->pc = 0x323aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943100), (uint8_t)GPR_U32(ctx, 2));
label_323aac:
    // 0x323aac: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x323aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_323ab0:
    // 0x323ab0: 0xc444a3b0  lwc1        $f4, -0x5C50($v0)
    ctx->pc = 0x323ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294943664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_323ab4:
    // 0x323ab4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x323ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_323ab8:
    // 0x323ab8: 0xc443a3b4  lwc1        $f3, -0x5C4C($v0)
    ctx->pc = 0x323ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294943668)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_323abc:
    // 0x323abc: 0xe7a40070  swc1        $f4, 0x70($sp)
    ctx->pc = 0x323abcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_323ac0:
    // 0x323ac0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x323ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_323ac4:
    // 0x323ac4: 0xc442a3b8  lwc1        $f2, -0x5C48($v0)
    ctx->pc = 0x323ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294943672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_323ac8:
    // 0x323ac8: 0xe7a30074  swc1        $f3, 0x74($sp)
    ctx->pc = 0x323ac8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
label_323acc:
    // 0x323acc: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x323accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_323ad0:
    // 0x323ad0: 0xc441a3bc  lwc1        $f1, -0x5C44($v0)
    ctx->pc = 0x323ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294943676)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_323ad4:
    // 0x323ad4: 0xe7a20078  swc1        $f2, 0x78($sp)
    ctx->pc = 0x323ad4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_323ad8:
    // 0x323ad8: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x323ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_323adc:
    // 0x323adc: 0xc440a3c0  lwc1        $f0, -0x5C40($v0)
    ctx->pc = 0x323adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294943680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_323ae0:
    // 0x323ae0: 0xe7a1007c  swc1        $f1, 0x7C($sp)
    ctx->pc = 0x323ae0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
label_323ae4:
    // 0x323ae4: 0x9382a17c  lbu         $v0, -0x5E84($gp)
    ctx->pc = 0x323ae4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943100)));
label_323ae8:
    // 0x323ae8: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x323ae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_323aec:
    // 0x323aec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x323aecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_323af0:
    // 0x323af0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x323af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_323af4:
    // 0x323af4: 0x8c440070  lw          $a0, 0x70($v0)
    ctx->pc = 0x323af4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
label_323af8:
    // 0x323af8: 0xc0c5c9c  jal         func_317270
label_323afc:
    if (ctx->pc == 0x323AFCu) {
        ctx->pc = 0x323AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323AF8u;
        // 0x323afc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323B00u;
        goto label_323b00;
    }
    ctx->pc = 0x323AF8u;
    SET_GPR_U32(ctx, 31, 0x323B00u);
    ctx->pc = 0x323AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323AF8u;
    // 0x323afc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x323AF8u, 0x323B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323B00u;
label_323b00:
    // 0x323b00: 0xc0c1954  jal         func_306550
label_323b04:
    if (ctx->pc == 0x323B04u) {
        ctx->pc = 0x323B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323B00u;
        // 0x323b04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323B08u;
        goto label_323b08;
    }
    ctx->pc = 0x323B00u;
    SET_GPR_U32(ctx, 31, 0x323B08u);
    ctx->pc = 0x323B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323B00u;
    // 0x323b04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306550u, 0x323B00u, 0x323B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323B08u;
label_323b08:
    // 0x323b08: 0x27a400af  addiu       $a0, $sp, 0xAF
    ctx->pc = 0x323b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 175));
label_323b0c:
    // 0x323b0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x323b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_323b10:
    // 0x323b10: 0xc0c935c  jal         func_324D70
label_323b14:
    if (ctx->pc == 0x323B14u) {
        ctx->pc = 0x323B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323B10u;
        // 0x323b14: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323B18u;
        goto label_323b18;
    }
    ctx->pc = 0x323B10u;
    SET_GPR_U32(ctx, 31, 0x323B18u);
    ctx->pc = 0x323B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323B10u;
    // 0x323b14: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x323B10u, 0x323B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323B18u;
label_323b18:
    // 0x323b18: 0x93a600af  lbu         $a2, 0xAF($sp)
    ctx->pc = 0x323b18u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
label_323b1c:
    // 0x323b1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x323b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_323b20:
    // 0x323b20: 0xc0c7194  jal         func_31C650
label_323b24:
    if (ctx->pc == 0x323B24u) {
        ctx->pc = 0x323B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323B20u;
        // 0x323b24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323B28u;
        goto label_323b28;
    }
    ctx->pc = 0x323B20u;
    SET_GPR_U32(ctx, 31, 0x323B28u);
    ctx->pc = 0x323B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323B20u;
    // 0x323b24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x323B20u, 0x323B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323B28u;
label_323b28:
    // 0x323b28: 0x93a500af  lbu         $a1, 0xAF($sp)
    ctx->pc = 0x323b28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
label_323b2c:
    // 0x323b2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x323b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_323b30:
    // 0x323b30: 0xc0c7548  jal         func_31D520
label_323b34:
    if (ctx->pc == 0x323B34u) {
        ctx->pc = 0x323B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323B30u;
        // 0x323b34: 0x27a600a8  addiu       $a2, $sp, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323B38u;
        goto label_323b38;
    }
    ctx->pc = 0x323B30u;
    SET_GPR_U32(ctx, 31, 0x323B38u);
    ctx->pc = 0x323B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323B30u;
    // 0x323b34: 0x27a600a8  addiu       $a2, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D520u, 0x323B30u, 0x323B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323B38u;
label_323b38:
    // 0x323b38: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x323b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_323b3c:
    // 0x323b3c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x323b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_323b40:
    // 0x323b40: 0xc0c7194  jal         func_31C650
label_323b44:
    if (ctx->pc == 0x323B44u) {
        ctx->pc = 0x323B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323B40u;
        // 0x323b44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323B48u;
        goto label_323b48;
    }
    ctx->pc = 0x323B40u;
    SET_GPR_U32(ctx, 31, 0x323B48u);
    ctx->pc = 0x323B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323B40u;
    // 0x323b44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x323B40u, 0x323B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323B48u;
label_323b48:
    // 0x323b48: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x323b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_323b4c:
    // 0x323b4c: 0xc0c5c9c  jal         func_317270
label_323b50:
    if (ctx->pc == 0x323B50u) {
        ctx->pc = 0x323B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323B4Cu;
        // 0x323b50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323B54u;
        goto label_323b54;
    }
    ctx->pc = 0x323B4Cu;
    SET_GPR_U32(ctx, 31, 0x323B54u);
    ctx->pc = 0x323B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323B4Cu;
    // 0x323b50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x323B4Cu, 0x323B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323B54u;
label_323b54:
    // 0x323b54: 0x8e85003c  lw          $a1, 0x3C($s4)
    ctx->pc = 0x323b54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
label_323b58:
    // 0x323b58: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x323b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_323b5c:
    // 0x323b5c: 0xc0bff80  jal         func_2FFE00
label_323b60:
    if (ctx->pc == 0x323B60u) {
        ctx->pc = 0x323B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323B5Cu;
        // 0x323b60: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323B64u;
        goto label_323b64;
    }
    ctx->pc = 0x323B5Cu;
    SET_GPR_U32(ctx, 31, 0x323B64u);
    ctx->pc = 0x323B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323B5Cu;
    // 0x323b60: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FFE00u, 0x323B5Cu, 0x323B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323B64u;
label_323b64:
    // 0x323b64: 0xc0c5c94  jal         func_317250
label_323b68:
    if (ctx->pc == 0x323B68u) {
        ctx->pc = 0x323B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323B64u;
        // 0x323b68: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323B6Cu;
        goto label_323b6c;
    }
    ctx->pc = 0x323B64u;
    SET_GPR_U32(ctx, 31, 0x323B6Cu);
    ctx->pc = 0x323B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323B64u;
    // 0x323b68: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x323B64u, 0x323B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323B6Cu;
label_323b6c:
    // 0x323b6c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_323b70:
    if (ctx->pc == 0x323B70u) {
        ctx->pc = 0x323B74u;
        goto label_323b74;
    }
    ctx->pc = 0x323B6Cu;
    {
        const bool branch_taken_0x323b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x323b6c) {
            ctx->pc = 0x323BC0u;
            goto label_323bc0;
        }
    }
    ctx->pc = 0x323B74u;
label_323b74:
    // 0x323b74: 0xc0bc968  jal         func_2F25A0
label_323b78:
    if (ctx->pc == 0x323B78u) {
        ctx->pc = 0x323B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323B74u;
        // 0x323b78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323B7Cu;
        goto label_323b7c;
    }
    ctx->pc = 0x323B74u;
    SET_GPR_U32(ctx, 31, 0x323B7Cu);
    ctx->pc = 0x323B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323B74u;
    // 0x323b78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25A0u, 0x323B74u, 0x323B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323B7Cu;
label_323b7c:
    // 0x323b7c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x323b7cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
label_323b80:
    // 0x323b80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x323b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_323b84:
    // 0x323b84: 0xc0bc968  jal         func_2F25A0
label_323b88:
    if (ctx->pc == 0x323B88u) {
        ctx->pc = 0x323B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323B84u;
        // 0x323b88: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
        SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323B8Cu;
        goto label_323b8c;
    }
    ctx->pc = 0x323B84u;
    SET_GPR_U32(ctx, 31, 0x323B8Cu);
    ctx->pc = 0x323B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323B84u;
    // 0x323b88: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25A0u, 0x323B84u, 0x323B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323B8Cu;
label_323b8c:
    // 0x323b8c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x323b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_323b90:
    // 0x323b90: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x323b90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_323b94:
    // 0x323b94: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x323b94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_323b98:
    // 0x323b98: 0x50200006  beql        $at, $zero, . + 4 + (0x6 << 2)
label_323b9c:
    if (ctx->pc == 0x323B9Cu) {
        ctx->pc = 0x323B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323B98u;
        // 0x323b9c: 0x2403000e  addiu       $v1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323BA0u;
        goto label_323ba0;
    }
    ctx->pc = 0x323B98u;
    {
        const bool branch_taken_0x323b98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x323b98) {
            ctx->pc = 0x323B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x323B98u;
            // 0x323b9c: 0x2403000e  addiu       $v1, $zero, 0xE (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x323BB4u;
            goto label_323bb4;
        }
    }
    ctx->pc = 0x323BA0u;
label_323ba0:
    // 0x323ba0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x323ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_323ba4:
    // 0x323ba4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x323ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_323ba8:
    // 0x323ba8: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x323ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_323bac:
    // 0x323bac: 0x10000004  b           . + 4 + (0x4 << 2)
label_323bb0:
    if (ctx->pc == 0x323BB0u) {
        ctx->pc = 0x323BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323BACu;
        // 0x323bb0: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323BB4u;
        goto label_323bb4;
    }
    ctx->pc = 0x323BACu;
    {
        const bool branch_taken_0x323bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x323BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323BACu;
        // 0x323bb0: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x323bac) {
            ctx->pc = 0x323BC0u;
            goto label_323bc0;
        }
    }
    ctx->pc = 0x323BB4u;
label_323bb4:
    // 0x323bb4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x323bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_323bb8:
    // 0x323bb8: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x323bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
label_323bbc:
    // 0x323bbc: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x323bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_323bc0:
    // 0x323bc0: 0x93a500af  lbu         $a1, 0xAF($sp)
    ctx->pc = 0x323bc0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
label_323bc4:
    // 0x323bc4: 0xc0c5cd8  jal         func_317360
label_323bc8:
    if (ctx->pc == 0x323BC8u) {
        ctx->pc = 0x323BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323BC4u;
        // 0x323bc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323BCCu;
        goto label_323bcc;
    }
    ctx->pc = 0x323BC4u;
    SET_GPR_U32(ctx, 31, 0x323BCCu);
    ctx->pc = 0x323BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323BC4u;
    // 0x323bc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x323BC4u, 0x323BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323BCCu;
label_323bcc:
    // 0x323bcc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x323bccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_323bd0:
    // 0x323bd0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x323bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_323bd4:
    // 0x323bd4: 0xc0c7194  jal         func_31C650
label_323bd8:
    if (ctx->pc == 0x323BD8u) {
        ctx->pc = 0x323BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323BD4u;
        // 0x323bd8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323BDCu;
        goto label_323bdc;
    }
    ctx->pc = 0x323BD4u;
    SET_GPR_U32(ctx, 31, 0x323BDCu);
    ctx->pc = 0x323BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323BD4u;
    // 0x323bd8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x323BD4u, 0x323BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323BDCu;
label_323bdc:
    // 0x323bdc: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x323bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_323be0:
    // 0x323be0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x323be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_323be4:
    // 0x323be4: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x323be4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
label_323be8:
    // 0x323be8: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x323be8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
label_323bec:
    // 0x323bec: 0x24a51b30  addiu       $a1, $a1, 0x1B30
    ctx->pc = 0x323becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6960));
label_323bf0:
    // 0x323bf0: 0x34440027  ori         $a0, $v0, 0x27
    ctx->pc = 0x323bf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39);
label_323bf4:
    // 0x323bf4: 0xc0c71c4  jal         func_31C710
label_323bf8:
    if (ctx->pc == 0x323BF8u) {
        ctx->pc = 0x323BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323BF4u;
        // 0x323bf8: 0x24e76918  addiu       $a3, $a3, 0x6918 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323BFCu;
        goto label_323bfc;
    }
    ctx->pc = 0x323BF4u;
    SET_GPR_U32(ctx, 31, 0x323BFCu);
    ctx->pc = 0x323BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323BF4u;
    // 0x323bf8: 0x24e76918  addiu       $a3, $a3, 0x6918 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x323BF4u, 0x323BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323BFCu;
label_323bfc:
    // 0x323bfc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x323bfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_323c00:
    // 0x323c00: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x323c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_323c04:
    // 0x323c04: 0xc0c71a8  jal         func_31C6A0
label_323c08:
    if (ctx->pc == 0x323C08u) {
        ctx->pc = 0x323C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323C04u;
        // 0x323c08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323C0Cu;
        goto label_323c0c;
    }
    ctx->pc = 0x323C04u;
    SET_GPR_U32(ctx, 31, 0x323C0Cu);
    ctx->pc = 0x323C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323C04u;
    // 0x323c08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x323C04u, 0x323C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323C0Cu;
label_323c0c:
    // 0x323c0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_323c10:
    // 0x323c10: 0xc0c717c  jal         func_31C5F0
label_323c14:
    if (ctx->pc == 0x323C14u) {
        ctx->pc = 0x323C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323C10u;
        // 0x323c14: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323C18u;
        goto label_323c18;
    }
    ctx->pc = 0x323C10u;
    SET_GPR_U32(ctx, 31, 0x323C18u);
    ctx->pc = 0x323C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323C10u;
    // 0x323c14: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5F0u, 0x323C10u, 0x323C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323C18u;
label_323c18:
    // 0x323c18: 0xc0bc920  jal         func_2F2480
label_323c1c:
    if (ctx->pc == 0x323C1Cu) {
        ctx->pc = 0x323C20u;
        goto label_323c20;
    }
    ctx->pc = 0x323C18u;
    SET_GPR_U32(ctx, 31, 0x323C20u);
    ctx->pc = 0x2F2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2480u, 0x323C18u, 0x323C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323C20u;
label_323c20:
    // 0x323c20: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_323c24:
    if (ctx->pc == 0x323C24u) {
        ctx->pc = 0x323C28u;
        goto label_323c28;
    }
    ctx->pc = 0x323C20u;
    {
        const bool branch_taken_0x323c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x323c20) {
            ctx->pc = 0x323C34u;
            goto label_323c34;
        }
    }
    ctx->pc = 0x323C28u;
label_323c28:
    // 0x323c28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x323c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_323c2c:
    // 0x323c2c: 0xc0c70e8  jal         func_31C3A0
label_323c30:
    if (ctx->pc == 0x323C30u) {
        ctx->pc = 0x323C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323C2Cu;
        // 0x323c30: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323C34u;
        goto label_323c34;
    }
    ctx->pc = 0x323C2Cu;
    SET_GPR_U32(ctx, 31, 0x323C34u);
    ctx->pc = 0x323C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323C2Cu;
    // 0x323c30: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x323C2Cu, 0x323C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323C34u;
label_323c34:
    // 0x323c34: 0xc0c70a0  jal         func_31C280
label_323c38:
    if (ctx->pc == 0x323C38u) {
        ctx->pc = 0x323C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323C34u;
        // 0x323c38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323C3Cu;
        goto label_323c3c;
    }
    ctx->pc = 0x323C34u;
    SET_GPR_U32(ctx, 31, 0x323C3Cu);
    ctx->pc = 0x323C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323C34u;
    // 0x323c38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C280u, 0x323C34u, 0x323C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323C3Cu;
label_323c3c:
    // 0x323c3c: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x323c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_323c40:
    // 0x323c40: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x323c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
label_323c44:
    // 0x323c44: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x323c44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
label_323c48:
    // 0x323c48: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x323c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_323c4c:
    // 0x323c4c: 0x24a537c0  addiu       $a1, $a1, 0x37C0
    ctx->pc = 0x323c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14272));
label_323c50:
    // 0x323c50: 0xc0c71c4  jal         func_31C710
label_323c54:
    if (ctx->pc == 0x323C54u) {
        ctx->pc = 0x323C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323C50u;
        // 0x323c54: 0x24e76918  addiu       $a3, $a3, 0x6918 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323C58u;
        goto label_323c58;
    }
    ctx->pc = 0x323C50u;
    SET_GPR_U32(ctx, 31, 0x323C58u);
    ctx->pc = 0x323C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323C50u;
    // 0x323c54: 0x24e76918  addiu       $a3, $a3, 0x6918 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x323C50u, 0x323C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323C58u;
label_323c58:
    // 0x323c58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x323c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_323c5c:
    // 0x323c5c: 0xc0c718c  jal         func_31C630
label_323c60:
    if (ctx->pc == 0x323C60u) {
        ctx->pc = 0x323C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323C5Cu;
        // 0x323c60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323C64u;
        goto label_323c64;
    }
    ctx->pc = 0x323C5Cu;
    SET_GPR_U32(ctx, 31, 0x323C64u);
    ctx->pc = 0x323C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323C5Cu;
    // 0x323c60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x323C5Cu, 0x323C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323C64u;
label_323c64:
    // 0x323c64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x323c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_323c68:
    // 0x323c68: 0x50430058  beql        $v0, $v1, . + 4 + (0x58 << 2)
label_323c6c:
    if (ctx->pc == 0x323C6Cu) {
        ctx->pc = 0x323C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323C68u;
        // 0x323c6c: 0x93b200af  lbu         $s2, 0xAF($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323C70u;
        goto label_323c70;
    }
    ctx->pc = 0x323C68u;
    {
        const bool branch_taken_0x323c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x323c68) {
            ctx->pc = 0x323C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x323C68u;
            // 0x323c6c: 0x93b200af  lbu         $s2, 0xAF($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x323DCCu;
            goto label_323dcc;
        }
    }
    ctx->pc = 0x323C70u;
label_323c70:
    // 0x323c70: 0xa380a184  sb          $zero, -0x5E7C($gp)
    ctx->pc = 0x323c70u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943108), (uint8_t)GPR_U32(ctx, 0));
label_323c74:
    // 0x323c74: 0x93a500af  lbu         $a1, 0xAF($sp)
    ctx->pc = 0x323c74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
label_323c78:
    // 0x323c78: 0xc0bd8c4  jal         func_2F6310
label_323c7c:
    if (ctx->pc == 0x323C7Cu) {
        ctx->pc = 0x323C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323C78u;
        // 0x323c7c: 0x27a400ae  addiu       $a0, $sp, 0xAE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 174));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323C80u;
        goto label_323c80;
    }
    ctx->pc = 0x323C78u;
    SET_GPR_U32(ctx, 31, 0x323C80u);
    ctx->pc = 0x323C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323C78u;
    // 0x323c7c: 0x27a400ae  addiu       $a0, $sp, 0xAE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 174));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6310u, 0x323C78u, 0x323C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323C80u;
label_323c80:
    // 0x323c80: 0x93a300ae  lbu         $v1, 0xAE($sp)
    ctx->pc = 0x323c80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 174)));
label_323c84:
    // 0x323c84: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x323c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_323c88:
    // 0x323c88: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
label_323c8c:
    if (ctx->pc == 0x323C8Cu) {
        ctx->pc = 0x323C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323C88u;
        // 0x323c8c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323C90u;
        goto label_323c90;
    }
    ctx->pc = 0x323C88u;
    {
        const bool branch_taken_0x323c88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x323c88) {
            ctx->pc = 0x323C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x323C88u;
            // 0x323c8c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x323C9Cu;
            goto label_323c9c;
        }
    }
    ctx->pc = 0x323C90u;
label_323c90:
    // 0x323c90: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x323c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_323c94:
    // 0x323c94: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x323c94u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_323c98:
    // 0x323c98: 0x1810  mfhi        $v1
    ctx->pc = 0x323c98u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_323c9c:
    // 0x323c9c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x323c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_323ca0:
    // 0x323ca0: 0x3c08003c  lui         $t0, 0x3C
    ctx->pc = 0x323ca0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)60 << 16));
label_323ca4:
    // 0x323ca4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x323ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_323ca8:
    // 0x323ca8: 0xa380a178  sb          $zero, -0x5E88($gp)
    ctx->pc = 0x323ca8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943096), (uint8_t)GPR_U32(ctx, 0));
label_323cac:
    // 0x323cac: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x323cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_323cb0:
    // 0x323cb0: 0xa380a174  sb          $zero, -0x5E8C($gp)
    ctx->pc = 0x323cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943092), (uint8_t)GPR_U32(ctx, 0));
label_323cb4:
    // 0x323cb4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x323cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_323cb8:
    // 0x323cb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x323cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_323cbc:
    // 0x323cbc: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x323cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
label_323cc0:
    // 0x323cc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x323cc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_323cc4:
    // 0x323cc4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x323cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_323cc8:
    // 0x323cc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x323cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_323ccc:
    // 0x323ccc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x323cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_323cd0:
    // 0x323cd0: 0x25086920  addiu       $t0, $t0, 0x6920
    ctx->pc = 0x323cd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 26912));
label_323cd4:
    // 0x323cd4: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x323cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
label_323cd8:
    // 0x323cd8: 0x906a0012  lbu         $t2, 0x12($v1)
    ctx->pc = 0x323cd8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
label_323cdc:
    // 0x323cdc: 0x90690011  lbu         $t1, 0x11($v1)
    ctx->pc = 0x323cdcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
label_323ce0:
    // 0x323ce0: 0xa3900  sll         $a3, $t2, 4
    ctx->pc = 0x323ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
label_323ce4:
    // 0x323ce4: 0xea5023  subu        $t2, $a3, $t2
    ctx->pc = 0x323ce4u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
label_323ce8:
    // 0x323ce8: 0x93900  sll         $a3, $t1, 4
    ctx->pc = 0x323ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
label_323cec:
    // 0x323cec: 0xe94823  subu        $t1, $a3, $t1
    ctx->pc = 0x323cecu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
label_323cf0:
    // 0x323cf0: 0xa38c0  sll         $a3, $t2, 3
    ctx->pc = 0x323cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
label_323cf4:
    // 0x323cf4: 0xea5023  subu        $t2, $a3, $t2
    ctx->pc = 0x323cf4u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
label_323cf8:
    // 0x323cf8: 0x938c0  sll         $a3, $t1, 3
    ctx->pc = 0x323cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_323cfc:
    // 0x323cfc: 0xe93823  subu        $a3, $a3, $t1
    ctx->pc = 0x323cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
label_323d00:
    // 0x323d00: 0xa4a00  sll         $t1, $t2, 8
    ctx->pc = 0x323d00u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
label_323d04:
    // 0x323d04: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x323d04u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_323d08:
    // 0x323d08: 0x494821  addu        $t1, $v0, $t1
    ctx->pc = 0x323d08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_323d0c:
    // 0x323d0c: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x323d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
label_323d10:
    // 0x323d10: 0x90e70015  lbu         $a3, 0x15($a3)
    ctx->pc = 0x323d10u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 21)));
label_323d14:
    // 0x323d14: 0x2ce10006  sltiu       $at, $a3, 0x6
    ctx->pc = 0x323d14u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_323d18:
    // 0x323d18: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
label_323d1c:
    if (ctx->pc == 0x323D1Cu) {
        ctx->pc = 0x323D20u;
        goto label_323d20;
    }
    ctx->pc = 0x323D18u;
    {
        const bool branch_taken_0x323d18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x323d18) {
            ctx->pc = 0x323D58u;
            goto label_323d58;
        }
    }
    ctx->pc = 0x323D20u;
label_323d20:
    // 0x323d20: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x323d20u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_323d24:
    // 0x323d24: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x323d24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_323d28:
    // 0x323d28: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x323d28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_323d2c:
    // 0x323d2c: 0xe00008  jr          $a3
label_323d30:
    if (ctx->pc == 0x323D30u) {
        ctx->pc = 0x323D34u;
        goto label_323d34;
    }
    ctx->pc = 0x323D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x323D2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x323D34u;
label_323d34:
    // 0x323d34: 0x0  nop
    ctx->pc = 0x323d34u;
    // NOP
label_323d38:
    // 0x323d38: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x323d38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_323d3c:
    // 0x323d3c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x323d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_323d40:
    // 0x323d40: 0x10000005  b           . + 4 + (0x5 << 2)
label_323d44:
    if (ctx->pc == 0x323D44u) {
        ctx->pc = 0x323D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323D40u;
        // 0x323d44: 0xa385a178  sb          $a1, -0x5E88($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943096), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323D48u;
        goto label_323d48;
    }
    ctx->pc = 0x323D40u;
    {
        const bool branch_taken_0x323d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x323D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323D40u;
        // 0x323d44: 0xa385a178  sb          $a1, -0x5E88($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943096), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x323d40) {
            ctx->pc = 0x323D58u;
            goto label_323d58;
        }
    }
    ctx->pc = 0x323D48u;
label_323d48:
    // 0x323d48: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x323d48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_323d4c:
    // 0x323d4c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x323d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_323d50:
    // 0x323d50: 0xa386a174  sb          $a2, -0x5E8C($gp)
    ctx->pc = 0x323d50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943092), (uint8_t)GPR_U32(ctx, 6));
label_323d54:
    // 0x323d54: 0x0  nop
    ctx->pc = 0x323d54u;
    // NOP
label_323d58:
    // 0x323d58: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x323d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_323d5c:
    // 0x323d5c: 0x2887000b  slti        $a3, $a0, 0xB
    ctx->pc = 0x323d5cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
label_323d60:
    // 0x323d60: 0x14e0ffdd  bnez        $a3, . + 4 + (-0x23 << 2)
label_323d64:
    if (ctx->pc == 0x323D64u) {
        ctx->pc = 0x323D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323D60u;
        // 0x323d64: 0x24630240  addiu       $v1, $v1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323D68u;
        goto label_323d68;
    }
    ctx->pc = 0x323D60u;
    {
        const bool branch_taken_0x323d60 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x323D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323D60u;
        // 0x323d64: 0x24630240  addiu       $v1, $v1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x323d60) {
            ctx->pc = 0x323CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_323cd8;
        }
    }
    ctx->pc = 0x323D68u;
label_323d68:
    // 0x323d68: 0xc30d018  jal         func_C34060
label_323d6c:
    if (ctx->pc == 0x323D6Cu) {
        ctx->pc = 0x323D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323D68u;
        // 0x323d6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323D70u;
        goto label_323d70;
    }
    ctx->pc = 0x323D68u;
    SET_GPR_U32(ctx, 31, 0x323D70u);
    ctx->pc = 0x323D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323D68u;
    // 0x323d6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC34060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC34060u, 0x323D68u, 0x323D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323D70u;
label_323d70:
    // 0x323d70: 0xc091194  jal         func_244650
label_323d74:
    if (ctx->pc == 0x323D74u) {
        ctx->pc = 0x323D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323D70u;
        // 0x323d74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323D78u;
        goto label_323d78;
    }
    ctx->pc = 0x323D70u;
    SET_GPR_U32(ctx, 31, 0x323D78u);
    ctx->pc = 0x323D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323D70u;
    // 0x323d74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244650u, 0x323D70u, 0x323D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323D78u;
label_323d78:
    // 0x323d78: 0x93a300af  lbu         $v1, 0xAF($sp)
    ctx->pc = 0x323d78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
label_323d7c:
    // 0x323d7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x323d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_323d80:
    // 0x323d80: 0xa380a264  sb          $zero, -0x5D9C($gp)
    ctx->pc = 0x323d80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943332), (uint8_t)GPR_U32(ctx, 0));
label_323d84:
    // 0x323d84: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x323d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_323d88:
    // 0x323d88: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x323d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_323d8c:
    // 0x323d8c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x323d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_323d90:
    // 0x323d90: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x323d90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_323d94:
    // 0x323d94: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x323d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_323d98:
    // 0x323d98: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x323d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
label_323d9c:
    // 0x323d9c: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x323d9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
label_323da0:
    // 0x323da0: 0xc0d399c  jal         func_34E670
label_323da4:
    if (ctx->pc == 0x323DA4u) {
        ctx->pc = 0x323DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323DA0u;
        // 0x323da4: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x323DA8u;
        goto label_323da8;
    }
    ctx->pc = 0x323DA0u;
    SET_GPR_U32(ctx, 31, 0x323DA8u);
    ctx->pc = 0x323DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323DA0u;
    // 0x323da4: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E670u, 0x323DA0u, 0x323DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323DA8u;
label_323da8:
    // 0x323da8: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x323da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
label_323dac:
    // 0x323dac: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x323dacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
label_323db0:
    // 0x323db0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x323db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_323db4:
    // 0x323db4: 0x24a53530  addiu       $a1, $a1, 0x3530
    ctx->pc = 0x323db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13616));
label_323db8:
    // 0x323db8: 0xc0c7110  jal         func_31C440
label_323dbc:
    if (ctx->pc == 0x323DBCu) {
        ctx->pc = 0x323DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323DB8u;
        // 0x323dbc: 0x24c66918  addiu       $a2, $a2, 0x6918 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323DC0u;
        goto label_323dc0;
    }
    ctx->pc = 0x323DB8u;
    SET_GPR_U32(ctx, 31, 0x323DC0u);
    ctx->pc = 0x323DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323DB8u;
    // 0x323dbc: 0x24c66918  addiu       $a2, $a2, 0x6918 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x323DB8u, 0x323DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323DC0u;
label_323dc0:
    // 0x323dc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x323dc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_323dc4:
    // 0x323dc4: 0x10000011  b           . + 4 + (0x11 << 2)
label_323dc8:
    if (ctx->pc == 0x323DC8u) {
        ctx->pc = 0x323DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323DC4u;
        // 0x323dc8: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323DCCu;
        goto label_323dcc;
    }
    ctx->pc = 0x323DC4u;
    {
        const bool branch_taken_0x323dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x323DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323DC4u;
        // 0x323dc8: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x323dc4) {
            ctx->pc = 0x323E0Cu;
            goto label_323e0c;
        }
    }
    ctx->pc = 0x323DCCu;
label_323dcc:
    // 0x323dcc: 0xc0c6424  jal         func_319090
label_323dd0:
    if (ctx->pc == 0x323DD0u) {
        ctx->pc = 0x323DD4u;
        goto label_323dd4;
    }
    ctx->pc = 0x323DCCu;
    SET_GPR_U32(ctx, 31, 0x323DD4u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x323DCCu, 0x323DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323DD4u;
label_323dd4:
    // 0x323dd4: 0xac52100c  sw          $s2, 0x100C($v0)
    ctx->pc = 0x323dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4108), GPR_U32(ctx, 18));
label_323dd8:
    // 0x323dd8: 0xc0c6424  jal         func_319090
label_323ddc:
    if (ctx->pc == 0x323DDCu) {
        ctx->pc = 0x323DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323DD8u;
        // 0x323ddc: 0x93b200af  lbu         $s2, 0xAF($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323DE0u;
        goto label_323de0;
    }
    ctx->pc = 0x323DD8u;
    SET_GPR_U32(ctx, 31, 0x323DE0u);
    ctx->pc = 0x323DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323DD8u;
    // 0x323ddc: 0x93b200af  lbu         $s2, 0xAF($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x323DD8u, 0x323DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323DE0u;
label_323de0:
    // 0x323de0: 0xc08c424  jal         func_231090
label_323de4:
    if (ctx->pc == 0x323DE4u) {
        ctx->pc = 0x323DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323DE0u;
        // 0x323de4: 0xac521014  sw          $s2, 0x1014($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4116), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323DE8u;
        goto label_323de8;
    }
    ctx->pc = 0x323DE0u;
    SET_GPR_U32(ctx, 31, 0x323DE8u);
    ctx->pc = 0x323DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323DE0u;
    // 0x323de4: 0xac521014  sw          $s2, 0x1014($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4116), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231090u, 0x323DE0u, 0x323DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323DE8u;
label_323de8:
    // 0x323de8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x323de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_323dec:
    // 0x323dec: 0x1840ffa1  blez        $v0, . + 4 + (-0x5F << 2)
label_323df0:
    if (ctx->pc == 0x323DF0u) {
        ctx->pc = 0x323DF4u;
        goto label_323df4;
    }
    ctx->pc = 0x323DECu;
    {
        const bool branch_taken_0x323dec = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x323dec) {
            ctx->pc = 0x323C74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_323c74;
        }
    }
    ctx->pc = 0x323DF4u;
label_323df4:
    // 0x323df4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x323df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_323df8:
    // 0x323df8: 0xc0c9690  jal         func_325A40
label_323dfc:
    if (ctx->pc == 0x323DFCu) {
        ctx->pc = 0x323DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323DF8u;
        // 0x323dfc: 0xa384a184  sb          $a0, -0x5E7C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943108), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323E00u;
        goto label_323e00;
    }
    ctx->pc = 0x323DF8u;
    SET_GPR_U32(ctx, 31, 0x323E00u);
    ctx->pc = 0x323DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323DF8u;
    // 0x323dfc: 0xa384a184  sb          $a0, -0x5E7C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943108), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325A40u, 0x323DF8u, 0x323E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x323E00u;
label_323e00:
    // 0x323e00: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
label_323e04:
    if (ctx->pc == 0x323E04u) {
        ctx->pc = 0x323E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323E00u;
        // 0x323e04: 0x93a500af  lbu         $a1, 0xAF($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323E08u;
        goto label_323e08;
    }
    ctx->pc = 0x323E00u;
    {
        const bool branch_taken_0x323e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x323E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323E00u;
        // 0x323e04: 0x93a500af  lbu         $a1, 0xAF($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x323e00) {
            ctx->pc = 0x323C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_323c78;
        }
    }
    ctx->pc = 0x323E08u;
label_323e08:
    // 0x323e08: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x323e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_323e0c:
    // 0x323e0c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x323e0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_323e10:
    // 0x323e10: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x323e10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_323e14:
    // 0x323e14: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x323e14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_323e18:
    // 0x323e18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x323e18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_323e1c:
    // 0x323e1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x323e1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_323e20:
    // 0x323e20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x323e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_323e24:
    // 0x323e24: 0x3e00008  jr          $ra
label_323e28:
    if (ctx->pc == 0x323E28u) {
        ctx->pc = 0x323E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323E24u;
        // 0x323e28: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x323E2Cu;
        goto label_323e2c;
    }
    ctx->pc = 0x323E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x323E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323E24u;
        // 0x323e28: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x323E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x323E2Cu;
label_323e2c:
    // 0x323e2c: 0x0  nop
    ctx->pc = 0x323e2cu;
    // NOP
    ctx->pc = 0x323e30u;
}

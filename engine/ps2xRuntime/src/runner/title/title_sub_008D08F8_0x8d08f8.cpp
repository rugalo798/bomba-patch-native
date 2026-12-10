#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D08F8
// Address: 0x8d08f8 - 0x8d0c58
void title_sub_008D08F8_0x8d08f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D08F8_0x8d08f8");
#endif

    switch (ctx->pc) {
        case 0x8d08f8u: goto label_8d08f8;
        case 0x8d08fcu: goto label_8d08fc;
        case 0x8d0900u: goto label_8d0900;
        case 0x8d0904u: goto label_8d0904;
        case 0x8d0908u: goto label_8d0908;
        case 0x8d090cu: goto label_8d090c;
        case 0x8d0910u: goto label_8d0910;
        case 0x8d0914u: goto label_8d0914;
        case 0x8d0918u: goto label_8d0918;
        case 0x8d091cu: goto label_8d091c;
        case 0x8d0920u: goto label_8d0920;
        case 0x8d0924u: goto label_8d0924;
        case 0x8d0928u: goto label_8d0928;
        case 0x8d092cu: goto label_8d092c;
        case 0x8d0930u: goto label_8d0930;
        case 0x8d0934u: goto label_8d0934;
        case 0x8d0938u: goto label_8d0938;
        case 0x8d093cu: goto label_8d093c;
        case 0x8d0940u: goto label_8d0940;
        case 0x8d0944u: goto label_8d0944;
        case 0x8d0948u: goto label_8d0948;
        case 0x8d094cu: goto label_8d094c;
        case 0x8d0950u: goto label_8d0950;
        case 0x8d0954u: goto label_8d0954;
        case 0x8d0958u: goto label_8d0958;
        case 0x8d095cu: goto label_8d095c;
        case 0x8d0960u: goto label_8d0960;
        case 0x8d0964u: goto label_8d0964;
        case 0x8d0968u: goto label_8d0968;
        case 0x8d096cu: goto label_8d096c;
        case 0x8d0970u: goto label_8d0970;
        case 0x8d0974u: goto label_8d0974;
        case 0x8d0978u: goto label_8d0978;
        case 0x8d097cu: goto label_8d097c;
        case 0x8d0980u: goto label_8d0980;
        case 0x8d0984u: goto label_8d0984;
        case 0x8d0988u: goto label_8d0988;
        case 0x8d098cu: goto label_8d098c;
        case 0x8d0990u: goto label_8d0990;
        case 0x8d0994u: goto label_8d0994;
        case 0x8d0998u: goto label_8d0998;
        case 0x8d099cu: goto label_8d099c;
        case 0x8d09a0u: goto label_8d09a0;
        case 0x8d09a4u: goto label_8d09a4;
        case 0x8d09a8u: goto label_8d09a8;
        case 0x8d09acu: goto label_8d09ac;
        case 0x8d09b0u: goto label_8d09b0;
        case 0x8d09b4u: goto label_8d09b4;
        case 0x8d09b8u: goto label_8d09b8;
        case 0x8d09bcu: goto label_8d09bc;
        case 0x8d09c0u: goto label_8d09c0;
        case 0x8d09c4u: goto label_8d09c4;
        case 0x8d09c8u: goto label_8d09c8;
        case 0x8d09ccu: goto label_8d09cc;
        case 0x8d09d0u: goto label_8d09d0;
        case 0x8d09d4u: goto label_8d09d4;
        case 0x8d09d8u: goto label_8d09d8;
        case 0x8d09dcu: goto label_8d09dc;
        case 0x8d09e0u: goto label_8d09e0;
        case 0x8d09e4u: goto label_8d09e4;
        case 0x8d09e8u: goto label_8d09e8;
        case 0x8d09ecu: goto label_8d09ec;
        case 0x8d09f0u: goto label_8d09f0;
        case 0x8d09f4u: goto label_8d09f4;
        case 0x8d09f8u: goto label_8d09f8;
        case 0x8d09fcu: goto label_8d09fc;
        case 0x8d0a00u: goto label_8d0a00;
        case 0x8d0a04u: goto label_8d0a04;
        case 0x8d0a08u: goto label_8d0a08;
        case 0x8d0a0cu: goto label_8d0a0c;
        case 0x8d0a10u: goto label_8d0a10;
        case 0x8d0a14u: goto label_8d0a14;
        case 0x8d0a18u: goto label_8d0a18;
        case 0x8d0a1cu: goto label_8d0a1c;
        case 0x8d0a20u: goto label_8d0a20;
        case 0x8d0a24u: goto label_8d0a24;
        case 0x8d0a28u: goto label_8d0a28;
        case 0x8d0a2cu: goto label_8d0a2c;
        case 0x8d0a30u: goto label_8d0a30;
        case 0x8d0a34u: goto label_8d0a34;
        case 0x8d0a38u: goto label_8d0a38;
        case 0x8d0a3cu: goto label_8d0a3c;
        case 0x8d0a40u: goto label_8d0a40;
        case 0x8d0a44u: goto label_8d0a44;
        case 0x8d0a48u: goto label_8d0a48;
        case 0x8d0a4cu: goto label_8d0a4c;
        case 0x8d0a50u: goto label_8d0a50;
        case 0x8d0a54u: goto label_8d0a54;
        case 0x8d0a58u: goto label_8d0a58;
        case 0x8d0a5cu: goto label_8d0a5c;
        case 0x8d0a60u: goto label_8d0a60;
        case 0x8d0a64u: goto label_8d0a64;
        case 0x8d0a68u: goto label_8d0a68;
        case 0x8d0a6cu: goto label_8d0a6c;
        case 0x8d0a70u: goto label_8d0a70;
        case 0x8d0a74u: goto label_8d0a74;
        case 0x8d0a78u: goto label_8d0a78;
        case 0x8d0a7cu: goto label_8d0a7c;
        case 0x8d0a80u: goto label_8d0a80;
        case 0x8d0a84u: goto label_8d0a84;
        case 0x8d0a88u: goto label_8d0a88;
        case 0x8d0a8cu: goto label_8d0a8c;
        case 0x8d0a90u: goto label_8d0a90;
        case 0x8d0a94u: goto label_8d0a94;
        case 0x8d0a98u: goto label_8d0a98;
        case 0x8d0a9cu: goto label_8d0a9c;
        case 0x8d0aa0u: goto label_8d0aa0;
        case 0x8d0aa4u: goto label_8d0aa4;
        case 0x8d0aa8u: goto label_8d0aa8;
        case 0x8d0aacu: goto label_8d0aac;
        case 0x8d0ab0u: goto label_8d0ab0;
        case 0x8d0ab4u: goto label_8d0ab4;
        case 0x8d0ab8u: goto label_8d0ab8;
        case 0x8d0abcu: goto label_8d0abc;
        case 0x8d0ac0u: goto label_8d0ac0;
        case 0x8d0ac4u: goto label_8d0ac4;
        case 0x8d0ac8u: goto label_8d0ac8;
        case 0x8d0accu: goto label_8d0acc;
        case 0x8d0ad0u: goto label_8d0ad0;
        case 0x8d0ad4u: goto label_8d0ad4;
        case 0x8d0ad8u: goto label_8d0ad8;
        case 0x8d0adcu: goto label_8d0adc;
        case 0x8d0ae0u: goto label_8d0ae0;
        case 0x8d0ae4u: goto label_8d0ae4;
        case 0x8d0ae8u: goto label_8d0ae8;
        case 0x8d0aecu: goto label_8d0aec;
        case 0x8d0af0u: goto label_8d0af0;
        case 0x8d0af4u: goto label_8d0af4;
        case 0x8d0af8u: goto label_8d0af8;
        case 0x8d0afcu: goto label_8d0afc;
        case 0x8d0b00u: goto label_8d0b00;
        case 0x8d0b04u: goto label_8d0b04;
        case 0x8d0b08u: goto label_8d0b08;
        case 0x8d0b0cu: goto label_8d0b0c;
        case 0x8d0b10u: goto label_8d0b10;
        case 0x8d0b14u: goto label_8d0b14;
        case 0x8d0b18u: goto label_8d0b18;
        case 0x8d0b1cu: goto label_8d0b1c;
        case 0x8d0b20u: goto label_8d0b20;
        case 0x8d0b24u: goto label_8d0b24;
        case 0x8d0b28u: goto label_8d0b28;
        case 0x8d0b2cu: goto label_8d0b2c;
        case 0x8d0b30u: goto label_8d0b30;
        case 0x8d0b34u: goto label_8d0b34;
        case 0x8d0b38u: goto label_8d0b38;
        case 0x8d0b3cu: goto label_8d0b3c;
        case 0x8d0b40u: goto label_8d0b40;
        case 0x8d0b44u: goto label_8d0b44;
        case 0x8d0b48u: goto label_8d0b48;
        case 0x8d0b4cu: goto label_8d0b4c;
        case 0x8d0b50u: goto label_8d0b50;
        case 0x8d0b54u: goto label_8d0b54;
        case 0x8d0b58u: goto label_8d0b58;
        case 0x8d0b5cu: goto label_8d0b5c;
        case 0x8d0b60u: goto label_8d0b60;
        case 0x8d0b64u: goto label_8d0b64;
        case 0x8d0b68u: goto label_8d0b68;
        case 0x8d0b6cu: goto label_8d0b6c;
        case 0x8d0b70u: goto label_8d0b70;
        case 0x8d0b74u: goto label_8d0b74;
        case 0x8d0b78u: goto label_8d0b78;
        case 0x8d0b7cu: goto label_8d0b7c;
        case 0x8d0b80u: goto label_8d0b80;
        case 0x8d0b84u: goto label_8d0b84;
        case 0x8d0b88u: goto label_8d0b88;
        case 0x8d0b8cu: goto label_8d0b8c;
        case 0x8d0b90u: goto label_8d0b90;
        case 0x8d0b94u: goto label_8d0b94;
        case 0x8d0b98u: goto label_8d0b98;
        case 0x8d0b9cu: goto label_8d0b9c;
        case 0x8d0ba0u: goto label_8d0ba0;
        case 0x8d0ba4u: goto label_8d0ba4;
        case 0x8d0ba8u: goto label_8d0ba8;
        case 0x8d0bacu: goto label_8d0bac;
        case 0x8d0bb0u: goto label_8d0bb0;
        case 0x8d0bb4u: goto label_8d0bb4;
        case 0x8d0bb8u: goto label_8d0bb8;
        case 0x8d0bbcu: goto label_8d0bbc;
        case 0x8d0bc0u: goto label_8d0bc0;
        case 0x8d0bc4u: goto label_8d0bc4;
        case 0x8d0bc8u: goto label_8d0bc8;
        case 0x8d0bccu: goto label_8d0bcc;
        case 0x8d0bd0u: goto label_8d0bd0;
        case 0x8d0bd4u: goto label_8d0bd4;
        case 0x8d0bd8u: goto label_8d0bd8;
        case 0x8d0bdcu: goto label_8d0bdc;
        case 0x8d0be0u: goto label_8d0be0;
        case 0x8d0be4u: goto label_8d0be4;
        case 0x8d0be8u: goto label_8d0be8;
        case 0x8d0becu: goto label_8d0bec;
        case 0x8d0bf0u: goto label_8d0bf0;
        case 0x8d0bf4u: goto label_8d0bf4;
        case 0x8d0bf8u: goto label_8d0bf8;
        case 0x8d0bfcu: goto label_8d0bfc;
        case 0x8d0c00u: goto label_8d0c00;
        case 0x8d0c04u: goto label_8d0c04;
        case 0x8d0c08u: goto label_8d0c08;
        case 0x8d0c0cu: goto label_8d0c0c;
        case 0x8d0c10u: goto label_8d0c10;
        case 0x8d0c14u: goto label_8d0c14;
        case 0x8d0c18u: goto label_8d0c18;
        case 0x8d0c1cu: goto label_8d0c1c;
        case 0x8d0c20u: goto label_8d0c20;
        case 0x8d0c24u: goto label_8d0c24;
        case 0x8d0c28u: goto label_8d0c28;
        case 0x8d0c2cu: goto label_8d0c2c;
        case 0x8d0c30u: goto label_8d0c30;
        case 0x8d0c34u: goto label_8d0c34;
        case 0x8d0c38u: goto label_8d0c38;
        case 0x8d0c3cu: goto label_8d0c3c;
        case 0x8d0c40u: goto label_8d0c40;
        case 0x8d0c44u: goto label_8d0c44;
        case 0x8d0c48u: goto label_8d0c48;
        case 0x8d0c4cu: goto label_8d0c4c;
        case 0x8d0c50u: goto label_8d0c50;
        case 0x8d0c54u: goto label_8d0c54;
        default: break;
    }

    ctx->pc = 0x8d08f8u;

label_8d08f8:
    // 0x8d08f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x8d08f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_8d08fc:
    // 0x8d08fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8d08fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8d0900:
    // 0x8d0900: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x8d0900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
label_8d0904:
    // 0x8d0904: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x8d0904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
label_8d0908:
    // 0x8d0908: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x8d0908u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8d090c:
    // 0x8d090c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x8d090cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_8d0910:
    // 0x8d0910: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8d0910u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8d0914:
    // 0x8d0914: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x8d0914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_8d0918:
    // 0x8d0918: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x8d0918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_8d091c:
    // 0x8d091c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x8d091cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_8d0920:
    // 0x8d0920: 0x8e300040  lw          $s0, 0x40($s1)
    ctx->pc = 0x8d0920u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_8d0924:
    // 0x8d0924: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
label_8d0928:
    if (ctx->pc == 0x8D0928u) {
        ctx->pc = 0x8D0928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0924u;
        // 0x8d0928: 0xae000130  sw          $zero, 0x130($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D092Cu;
        goto label_8d092c;
    }
    ctx->pc = 0x8D0924u;
    {
        const bool branch_taken_0x8d0924 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x8D0928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0924u;
        // 0x8d0928: 0xae000130  sw          $zero, 0x130($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0924) {
            ctx->pc = 0x8D0938u;
            goto label_8d0938;
        }
    }
    ctx->pc = 0x8D092Cu;
label_8d092c:
    // 0x8d092c: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x8d092cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_8d0930:
    // 0x8d0930: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_8d0934:
    if (ctx->pc == 0x8D0934u) {
        ctx->pc = 0x8D0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0930u;
        // 0x8d0934: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0938u;
        goto label_8d0938;
    }
    ctx->pc = 0x8D0930u;
    {
        const bool branch_taken_0x8d0930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d0930) {
            ctx->pc = 0x8D0934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0930u;
            // 0x8d0934: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D0940u;
            goto label_8d0940;
        }
    }
    ctx->pc = 0x8D0938u;
label_8d0938:
    // 0x8d0938: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x8d0938u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d093c:
    // 0x8d093c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8d093cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_8d0940:
    // 0x8d0940: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_8d0944:
    if (ctx->pc == 0x8D0944u) {
        ctx->pc = 0x8D0944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0940u;
        // 0x8d0944: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0948u;
        goto label_8d0948;
    }
    ctx->pc = 0x8D0940u;
    {
        const bool branch_taken_0x8d0940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D0944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0940u;
        // 0x8d0944: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0940) {
            ctx->pc = 0x8D0954u;
            goto label_8d0954;
        }
    }
    ctx->pc = 0x8D0948u;
label_8d0948:
    // 0x8d0948: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x8d0948u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_8d094c:
    // 0x8d094c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d094cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d0950:
    // 0x8d0950: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x8d0950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_8d0954:
    // 0x8d0954: 0xc234134  jal         func_8D04D0
label_8d0958:
    if (ctx->pc == 0x8D0958u) {
        ctx->pc = 0x8D0958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0954u;
        // 0x8d0958: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D095Cu;
        goto label_8d095c;
    }
    ctx->pc = 0x8D0954u;
    SET_GPR_U32(ctx, 31, 0x8D095Cu);
    ctx->pc = 0x8D0958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0954u;
    // 0x8d0958: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D04D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D04D0u, 0x8D0954u, 0x8D095Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D095Cu;
label_8d095c:
    // 0x8d095c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_8d0960:
    if (ctx->pc == 0x8D0960u) {
        ctx->pc = 0x8D0960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D095Cu;
        // 0x8d0960: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0964u;
        goto label_8d0964;
    }
    ctx->pc = 0x8D095Cu;
    {
        const bool branch_taken_0x8d095c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d095c) {
            ctx->pc = 0x8D0960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D095Cu;
            // 0x8d0960: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D0978u;
            goto label_8d0978;
        }
    }
    ctx->pc = 0x8D0964u;
label_8d0964:
    // 0x8d0964: 0x52600004  beql        $s3, $zero, . + 4 + (0x4 << 2)
label_8d0968:
    if (ctx->pc == 0x8D0968u) {
        ctx->pc = 0x8D0968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0964u;
        // 0x8d0968: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D096Cu;
        goto label_8d096c;
    }
    ctx->pc = 0x8D0964u;
    {
        const bool branch_taken_0x8d0964 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d0964) {
            ctx->pc = 0x8D0968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0964u;
            // 0x8d0968: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D0978u;
            goto label_8d0978;
        }
    }
    ctx->pc = 0x8D096Cu;
label_8d096c:
    // 0x8d096c: 0xc23440e  jal         func_8D1038
label_8d0970:
    if (ctx->pc == 0x8D0970u) {
        ctx->pc = 0x8D0970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D096Cu;
        // 0x8d0970: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0974u;
        goto label_8d0974;
    }
    ctx->pc = 0x8D096Cu;
    SET_GPR_U32(ctx, 31, 0x8D0974u);
    ctx->pc = 0x8D0970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D096Cu;
    // 0x8d0970: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1038u, 0x8D096Cu, 0x8D0974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0974u;
label_8d0974:
    // 0x8d0974: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x8d0974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_8d0978:
    // 0x8d0978: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
label_8d097c:
    if (ctx->pc == 0x8D097Cu) {
        ctx->pc = 0x8D097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0978u;
        // 0x8d097c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0980u;
        goto label_8d0980;
    }
    ctx->pc = 0x8D0978u;
    {
        const bool branch_taken_0x8d0978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0978u;
        // 0x8d097c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0978) {
            ctx->pc = 0x8D0A9Cu;
            goto label_8d0a9c;
        }
    }
    ctx->pc = 0x8D0980u;
label_8d0980:
    // 0x8d0980: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x8d0980u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d0984:
    // 0x8d0984: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8d0984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8d0988:
    // 0x8d0988: 0xc233e9e  jal         func_8CFA78
label_8d098c:
    if (ctx->pc == 0x8D098Cu) {
        ctx->pc = 0x8D098Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0988u;
        // 0x8d098c: 0xae120130  sw          $s2, 0x130($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0990u;
        goto label_8d0990;
    }
    ctx->pc = 0x8D0988u;
    SET_GPR_U32(ctx, 31, 0x8D0990u);
    ctx->pc = 0x8D098Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0988u;
    // 0x8d098c: 0xae120130  sw          $s2, 0x130($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA78u, 0x8D0988u, 0x8D0990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0990u;
label_8d0990:
    // 0x8d0990: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_8d0994:
    if (ctx->pc == 0x8D0994u) {
        ctx->pc = 0x8D0994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0990u;
        // 0x8d0994: 0x8e0200e8  lw          $v0, 0xE8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0998u;
        goto label_8d0998;
    }
    ctx->pc = 0x8D0990u;
    {
        const bool branch_taken_0x8d0990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d0990) {
            ctx->pc = 0x8D0994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D0990u;
            // 0x8d0994: 0x8e0200e8  lw          $v0, 0xE8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D09ACu;
            goto label_8d09ac;
        }
    }
    ctx->pc = 0x8D0998u;
label_8d0998:
    // 0x8d0998: 0xc2346e2  jal         func_8D1B88
label_8d099c:
    if (ctx->pc == 0x8D099Cu) {
        ctx->pc = 0x8D099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0998u;
        // 0x8d099c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D09A0u;
        goto label_8d09a0;
    }
    ctx->pc = 0x8D0998u;
    SET_GPR_U32(ctx, 31, 0x8D09A0u);
    ctx->pc = 0x8D099Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0998u;
    // 0x8d099c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1B88u, 0x8D0998u, 0x8D09A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D09A0u;
label_8d09a0:
    // 0x8d09a0: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x8d09a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
label_8d09a4:
    // 0x8d09a4: 0x1000003d  b           . + 4 + (0x3D << 2)
label_8d09a8:
    if (ctx->pc == 0x8D09A8u) {
        ctx->pc = 0x8D09A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D09A4u;
        // 0x8d09a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D09ACu;
        goto label_8d09ac;
    }
    ctx->pc = 0x8D09A4u;
    {
        const bool branch_taken_0x8d09a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D09A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D09A4u;
        // 0x8d09a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d09a4) {
            ctx->pc = 0x8D0A9Cu;
            goto label_8d0a9c;
        }
    }
    ctx->pc = 0x8D09ACu;
label_8d09ac:
    // 0x8d09ac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8d09acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_8d09b0:
    // 0x8d09b0: 0x8e040184  lw          $a0, 0x184($s0)
    ctx->pc = 0x8d09b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_8d09b4:
    // 0x8d09b4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x8d09b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_8d09b8:
    // 0x8d09b8: 0x242180b  movn        $v1, $s2, $v0
    ctx->pc = 0x8d09b8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
label_8d09bc:
    // 0x8d09bc: 0x14830037  bne         $a0, $v1, . + 4 + (0x37 << 2)
label_8d09c0:
    if (ctx->pc == 0x8D09C0u) {
        ctx->pc = 0x8D09C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D09BCu;
        // 0x8d09c0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D09C4u;
        goto label_8d09c4;
    }
    ctx->pc = 0x8D09BCu;
    {
        const bool branch_taken_0x8d09bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x8D09C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D09BCu;
        // 0x8d09c0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d09bc) {
            ctx->pc = 0x8D0A9Cu;
            goto label_8d0a9c;
        }
    }
    ctx->pc = 0x8D09C4u;
label_8d09c4:
    // 0x8d09c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8d09c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8d09c8:
    // 0x8d09c8: 0xc234134  jal         func_8D04D0
label_8d09cc:
    if (ctx->pc == 0x8D09CCu) {
        ctx->pc = 0x8D09CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D09C8u;
        // 0x8d09cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D09D0u;
        goto label_8d09d0;
    }
    ctx->pc = 0x8D09C8u;
    SET_GPR_U32(ctx, 31, 0x8D09D0u);
    ctx->pc = 0x8D09CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D09C8u;
    // 0x8d09cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D04D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D04D0u, 0x8D09C8u, 0x8D09D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D09D0u;
label_8d09d0:
    // 0x8d09d0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x8d09d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8d09d4:
    // 0x8d09d4: 0x242180b  movn        $v1, $s2, $v0
    ctx->pc = 0x8d09d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
label_8d09d8:
    // 0x8d09d8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_8d09dc:
    if (ctx->pc == 0x8D09DCu) {
        ctx->pc = 0x8D09DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D09D8u;
        // 0x8d09dc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D09E0u;
        goto label_8d09e0;
    }
    ctx->pc = 0x8D09D8u;
    {
        const bool branch_taken_0x8d09d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D09DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D09D8u;
        // 0x8d09dc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d09d8) {
            ctx->pc = 0x8D09F4u;
            goto label_8d09f4;
        }
    }
    ctx->pc = 0x8D09E0u;
label_8d09e0:
    // 0x8d09e0: 0x52600005  beql        $s3, $zero, . + 4 + (0x5 << 2)
label_8d09e4:
    if (ctx->pc == 0x8D09E4u) {
        ctx->pc = 0x8D09E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D09E0u;
        // 0x8d09e4: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D09E8u;
        goto label_8d09e8;
    }
    ctx->pc = 0x8D09E0u;
    {
        const bool branch_taken_0x8d09e0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d09e0) {
            ctx->pc = 0x8D09E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D09E0u;
            // 0x8d09e4: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D09F8u;
            goto label_8d09f8;
        }
    }
    ctx->pc = 0x8D09E8u;
label_8d09e8:
    // 0x8d09e8: 0xc23440e  jal         func_8D1038
label_8d09ec:
    if (ctx->pc == 0x8D09ECu) {
        ctx->pc = 0x8D09ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D09E8u;
        // 0x8d09ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D09F0u;
        goto label_8d09f0;
    }
    ctx->pc = 0x8D09E8u;
    SET_GPR_U32(ctx, 31, 0x8D09F0u);
    ctx->pc = 0x8D09ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D09E8u;
    // 0x8d09ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1038u, 0x8D09E8u, 0x8D09F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D09F0u;
label_8d09f0:
    // 0x8d09f0: 0x242a00b  movn        $s4, $s2, $v0
    ctx->pc = 0x8d09f0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 18));
label_8d09f4:
    // 0x8d09f4: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x8d09f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_8d09f8:
    // 0x8d09f8: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_8d09fc:
    if (ctx->pc == 0x8D09FCu) {
        ctx->pc = 0x8D09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D09F8u;
        // 0x8d09fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0A00u;
        goto label_8d0a00;
    }
    ctx->pc = 0x8D09F8u;
    {
        const bool branch_taken_0x8d09f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D09F8u;
        // 0x8d09fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d09f8) {
            ctx->pc = 0x8D0A9Cu;
            goto label_8d0a9c;
        }
    }
    ctx->pc = 0x8D0A00u;
label_8d0a00:
    // 0x8d0a00: 0x8e050128  lw          $a1, 0x128($s0)
    ctx->pc = 0x8d0a00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_8d0a04:
    // 0x8d0a04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8d0a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8d0a08:
    // 0x8d0a08: 0xc234712  jal         func_8D1C48
label_8d0a0c:
    if (ctx->pc == 0x8D0A0Cu) {
        ctx->pc = 0x8D0A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0A08u;
        // 0x8d0a0c: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0A10u;
        goto label_8d0a10;
    }
    ctx->pc = 0x8D0A08u;
    SET_GPR_U32(ctx, 31, 0x8D0A10u);
    ctx->pc = 0x8D0A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0A08u;
    // 0x8d0a0c: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1C48u, 0x8D0A08u, 0x8D0A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0A10u;
label_8d0a10:
    // 0x8d0a10: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x8d0a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_8d0a14:
    // 0x8d0a14: 0x8e0300c0  lw          $v1, 0xC0($s0)
    ctx->pc = 0x8d0a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_8d0a18:
    // 0x8d0a18: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x8d0a18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
label_8d0a1c:
    // 0x8d0a1c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x8d0a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_8d0a20:
    // 0x8d0a20: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x8d0a20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_8d0a24:
    // 0x8d0a24: 0x8e030128  lw          $v1, 0x128($s0)
    ctx->pc = 0x8d0a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_8d0a28:
    // 0x8d0a28: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x8d0a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_8d0a2c:
    // 0x8d0a2c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8d0a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_8d0a30:
    // 0x8d0a30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8d0a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_8d0a34:
    // 0x8d0a34: 0xae030128  sw          $v1, 0x128($s0)
    ctx->pc = 0x8d0a34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
label_8d0a38:
    // 0x8d0a38: 0x16600017  bnez        $s3, . + 4 + (0x17 << 2)
label_8d0a3c:
    if (ctx->pc == 0x8D0A3Cu) {
        ctx->pc = 0x8D0A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0A38u;
        // 0x8d0a3c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0A40u;
        goto label_8d0a40;
    }
    ctx->pc = 0x8D0A38u;
    {
        const bool branch_taken_0x8d0a38 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D0A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0A38u;
        // 0x8d0a3c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0a38) {
            ctx->pc = 0x8D0A98u;
            goto label_8d0a98;
        }
    }
    ctx->pc = 0x8D0A40u;
label_8d0a40:
    // 0x8d0a40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d0a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d0a44:
    // 0x8d0a44: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
label_8d0a48:
    if (ctx->pc == 0x8D0A48u) {
        ctx->pc = 0x8D0A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0A44u;
        // 0x8d0a48: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0A4Cu;
        goto label_8d0a4c;
    }
    ctx->pc = 0x8D0A44u;
    {
        const bool branch_taken_0x8d0a44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0A44u;
        // 0x8d0a48: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0a44) {
            ctx->pc = 0x8D0A98u;
            goto label_8d0a98;
        }
    }
    ctx->pc = 0x8D0A4Cu;
label_8d0a4c:
    // 0x8d0a4c: 0x8e260040  lw          $a2, 0x40($s1)
    ctx->pc = 0x8d0a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_8d0a50:
    // 0x8d0a50: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
label_8d0a54:
    if (ctx->pc == 0x8D0A54u) {
        ctx->pc = 0x8D0A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0A50u;
        // 0x8d0a54: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0A58u;
        goto label_8d0a58;
    }
    ctx->pc = 0x8D0A50u;
    {
        const bool branch_taken_0x8d0a50 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0A50u;
        // 0x8d0a54: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0a50) {
            ctx->pc = 0x8D0A9Cu;
            goto label_8d0a9c;
        }
    }
    ctx->pc = 0x8D0A58u;
label_8d0a58:
    // 0x8d0a58: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d0a58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_8d0a5c:
    // 0x8d0a5c: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
label_8d0a60:
    if (ctx->pc == 0x8D0A60u) {
        ctx->pc = 0x8D0A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0A5Cu;
        // 0x8d0a60: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0A64u;
        goto label_8d0a64;
    }
    ctx->pc = 0x8D0A5Cu;
    {
        const bool branch_taken_0x8d0a5c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0A5Cu;
        // 0x8d0a60: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0a5c) {
            ctx->pc = 0x8D0AA0u;
            goto label_8d0aa0;
        }
    }
    ctx->pc = 0x8D0A64u;
label_8d0a64:
    // 0x8d0a64: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x8d0a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_8d0a68:
    // 0x8d0a68: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x8d0a68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8d0a6c:
    // 0x8d0a6c: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x8d0a6cu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8d0a70:
    // 0x8d0a70: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x8d0a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_8d0a74:
    // 0x8d0a74: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x8d0a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_8d0a78:
    // 0x8d0a78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8d0a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8d0a7c:
    // 0x8d0a7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x8d0a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_8d0a80:
    // 0x8d0a80: 0x624018  mult        $t0, $v1, $v0
    ctx->pc = 0x8d0a80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_8d0a84:
    // 0x8d0a84: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x8d0a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_8d0a88:
    // 0x8d0a88: 0xe0f809  jalr        $a3
label_8d0a8c:
    if (ctx->pc == 0x8D0A8Cu) {
        ctx->pc = 0x8D0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0A88u;
        // 0x8d0a8c: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0A90u;
        goto label_8d0a90;
    }
    ctx->pc = 0x8D0A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x8D0A90u);
        ctx->pc = 0x8D0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0A88u;
        // 0x8d0a8c: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0A88u, 0x8D0A90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8D0A90u;
label_8d0a90:
    // 0x8d0a90: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x8d0a90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8d0a94:
    // 0x8d0a94: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x8d0a94u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8d0a98:
    // 0x8d0a98: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x8d0a98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_8d0a9c:
    // 0x8d0a9c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x8d0a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_8d0aa0:
    // 0x8d0aa0: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x8d0aa0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_8d0aa4:
    // 0x8d0aa4: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x8d0aa4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_8d0aa8:
    // 0x8d0aa8: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x8d0aa8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_8d0aac:
    // 0x8d0aac: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x8d0aacu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_8d0ab0:
    // 0x8d0ab0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x8d0ab0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_8d0ab4:
    // 0x8d0ab4: 0x3e00008  jr          $ra
label_8d0ab8:
    if (ctx->pc == 0x8D0AB8u) {
        ctx->pc = 0x8D0AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0AB4u;
        // 0x8d0ab8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0ABCu;
        goto label_8d0abc;
    }
    ctx->pc = 0x8D0AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0AB4u;
        // 0x8d0ab8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0ABCu;
label_8d0abc:
    // 0x8d0abc: 0x0  nop
    ctx->pc = 0x8d0abcu;
    // NOP
label_8d0ac0:
    // 0x8d0ac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d0ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_8d0ac4:
    // 0x8d0ac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d0ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_8d0ac8:
    // 0x8d0ac8: 0xc043d08  jal         func_10F420
label_8d0acc:
    if (ctx->pc == 0x8D0ACCu) {
        ctx->pc = 0x8D0AD0u;
        goto label_8d0ad0;
    }
    ctx->pc = 0x8D0AC8u;
    SET_GPR_U32(ctx, 31, 0x8D0AD0u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8D0AC8u, 0x8D0AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0AD0u;
label_8d0ad0:
    // 0x8d0ad0: 0x3c091000  lui         $t1, 0x1000
    ctx->pc = 0x8d0ad0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4096 << 16));
label_8d0ad4:
    // 0x8d0ad4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x8d0ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
label_8d0ad8:
    // 0x8d0ad8: 0x3529f520  ori         $t1, $t1, 0xF520
    ctx->pc = 0x8d0ad8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)62752);
label_8d0adc:
    // 0x8d0adc: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x8d0adcu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
label_8d0ae0:
    // 0x8d0ae0: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x8d0ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_8d0ae4:
    // 0x8d0ae4: 0x354af590  ori         $t2, $t2, 0xF590
    ctx->pc = 0x8d0ae4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)62864);
label_8d0ae8:
    // 0x8d0ae8: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x8d0ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
label_8d0aec:
    // 0x8d0aec: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x8d0aecu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
label_8d0af0:
    // 0x8d0af0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x8d0af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_8d0af4:
    // 0x8d0af4: 0x34c6b000  ori         $a2, $a2, 0xB000
    ctx->pc = 0x8d0af4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)45056);
label_8d0af8:
    // 0x8d0af8: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x8d0af8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
label_8d0afc:
    // 0x8d0afc: 0x3508feff  ori         $t0, $t0, 0xFEFF
    ctx->pc = 0x8d0afcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65279);
label_8d0b00:
    // 0x8d0b00: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8d0b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
label_8d0b04:
    // 0x8d0b04: 0x3c07fffe  lui         $a3, 0xFFFE
    ctx->pc = 0x8d0b04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65534 << 16));
label_8d0b08:
    // 0x8d0b08: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x8d0b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_8d0b0c:
    // 0x8d0b0c: 0x34a5b400  ori         $a1, $a1, 0xB400
    ctx->pc = 0x8d0b0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46080);
label_8d0b10:
    // 0x8d0b10: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x8d0b10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
label_8d0b14:
    // 0x8d0b14: 0x882024  and         $a0, $a0, $t0
    ctx->pc = 0x8d0b14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 8));
label_8d0b18:
    // 0x8d0b18: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x8d0b18u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
label_8d0b1c:
    // 0x8d0b1c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x8d0b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_8d0b20:
    // 0x8d0b20: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x8d0b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
label_8d0b24:
    // 0x8d0b24: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x8d0b24u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_8d0b28:
    // 0x8d0b28: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x8d0b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_8d0b2c:
    // 0x8d0b2c: 0x872024  and         $a0, $a0, $a3
    ctx->pc = 0x8d0b2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
label_8d0b30:
    // 0x8d0b30: 0xad440000  sw          $a0, 0x0($t2)
    ctx->pc = 0x8d0b30u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 4));
label_8d0b34:
    // 0x8d0b34: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_8d0b38:
    if (ctx->pc == 0x8D0B38u) {
        ctx->pc = 0x8D0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0B34u;
        // 0x8d0b38: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0B3Cu;
        goto label_8d0b3c;
    }
    ctx->pc = 0x8D0B34u;
    {
        const bool branch_taken_0x8d0b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0B34u;
        // 0x8d0b38: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0b34) {
            ctx->pc = 0x8D0B48u;
            goto label_8d0b48;
        }
    }
    ctx->pc = 0x8D0B3Cu;
label_8d0b3c:
    // 0x8d0b3c: 0xc043d1c  jal         func_10F470
label_8d0b40:
    if (ctx->pc == 0x8D0B40u) {
        ctx->pc = 0x8D0B44u;
        goto label_8d0b44;
    }
    ctx->pc = 0x8D0B3Cu;
    SET_GPR_U32(ctx, 31, 0x8D0B44u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8D0B3Cu, 0x8D0B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0B44u;
label_8d0b44:
    // 0x8d0b44: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d0b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_8d0b48:
    // 0x8d0b48: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d0b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_8d0b4c:
    // 0x8d0b4c: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x8d0b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
label_8d0b50:
    // 0x8d0b50: 0x3463b420  ori         $v1, $v1, 0xB420
    ctx->pc = 0x8d0b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46112);
label_8d0b54:
    // 0x8d0b54: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x8d0b54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_8d0b58:
    // 0x8d0b58: 0xc041336  jal         func_104CD8
label_8d0b5c:
    if (ctx->pc == 0x8D0B5Cu) {
        ctx->pc = 0x8D0B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0B58u;
        // 0x8d0b5c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0B60u;
        goto label_8d0b60;
    }
    ctx->pc = 0x8D0B58u;
    SET_GPR_U32(ctx, 31, 0x8D0B60u);
    ctx->pc = 0x8D0B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0B58u;
    // 0x8d0b5c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CD8u, 0x8D0B58u, 0x8D0B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0B60u;
label_8d0b60:
    // 0x8d0b60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d0b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8d0b64:
    // 0x8d0b64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d0b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d0b68:
    // 0x8d0b68: 0x3e00008  jr          $ra
label_8d0b6c:
    if (ctx->pc == 0x8D0B6Cu) {
        ctx->pc = 0x8D0B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0B68u;
        // 0x8d0b6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0B70u;
        goto label_8d0b70;
    }
    ctx->pc = 0x8D0B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0B68u;
        // 0x8d0b6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0B70u;
label_8d0b70:
    // 0x8d0b70: 0x3e00008  jr          $ra
label_8d0b74:
    if (ctx->pc == 0x8D0B74u) {
        ctx->pc = 0x8D0B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0B70u;
        // 0x8d0b74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0B78u;
        goto label_8d0b78;
    }
    ctx->pc = 0x8D0B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0B70u;
        // 0x8d0b74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0B78u;
label_8d0b78:
    // 0x8d0b78: 0x24c30013  addiu       $v1, $a2, 0x13
    ctx->pc = 0x8d0b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 19));
label_8d0b7c:
    // 0x8d0b7c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d0b7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_8d0b80:
    // 0x8d0b80: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8d0b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8d0b84:
    // 0x8d0b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d0b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_8d0b88:
    // 0x8d0b88: 0x24c60022  addiu       $a2, $a2, 0x22
    ctx->pc = 0x8d0b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 34));
label_8d0b8c:
    // 0x8d0b8c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x8d0b8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_8d0b90:
    // 0x8d0b90: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x8d0b90u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_8d0b94:
    // 0x8d0b94: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x8d0b94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_8d0b98:
    // 0x8d0b98: 0x63103  sra         $a2, $a2, 4
    ctx->pc = 0x8d0b98u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 4));
label_8d0b9c:
    // 0x8d0b9c: 0xc234054  jal         func_8D0150
label_8d0ba0:
    if (ctx->pc == 0x8D0BA0u) {
        ctx->pc = 0x8D0BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0B9Cu;
        // 0x8d0ba0: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0BA4u;
        goto label_8d0ba4;
    }
    ctx->pc = 0x8D0B9Cu;
    SET_GPR_U32(ctx, 31, 0x8D0BA4u);
    ctx->pc = 0x8D0BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0B9Cu;
    // 0x8d0ba0: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0150u, 0x8D0B9Cu, 0x8D0BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0BA4u;
label_8d0ba4:
    // 0x8d0ba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d0ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8d0ba8:
    // 0x8d0ba8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d0ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d0bac:
    // 0x8d0bac: 0x3e00008  jr          $ra
label_8d0bb0:
    if (ctx->pc == 0x8D0BB0u) {
        ctx->pc = 0x8D0BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0BACu;
        // 0x8d0bb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0BB4u;
        goto label_8d0bb4;
    }
    ctx->pc = 0x8D0BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0BACu;
        // 0x8d0bb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0BB4u;
label_8d0bb4:
    // 0x8d0bb4: 0x0  nop
    ctx->pc = 0x8d0bb4u;
    // NOP
label_8d0bb8:
    // 0x8d0bb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d0bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_8d0bbc:
    // 0x8d0bbc: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x8d0bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
label_8d0bc0:
    // 0x8d0bc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d0bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_8d0bc4:
    // 0x8d0bc4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8d0bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_8d0bc8:
    // 0x8d0bc8: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x8d0bc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
label_8d0bcc:
    // 0x8d0bcc: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x8d0bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
label_8d0bd0:
    // 0x8d0bd0: 0x8c870040  lw          $a3, 0x40($a0)
    ctx->pc = 0x8d0bd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_8d0bd4:
    // 0x8d0bd4: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x8d0bd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_8d0bd8:
    // 0x8d0bd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d0bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d0bdc:
    // 0x8d0bdc: 0xace200c4  sw          $v0, 0xC4($a3)
    ctx->pc = 0x8d0bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 196), GPR_U32(ctx, 2));
label_8d0be0:
    // 0x8d0be0: 0xace500ec  sw          $a1, 0xEC($a3)
    ctx->pc = 0x8d0be0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 236), GPR_U32(ctx, 5));
label_8d0be4:
    // 0x8d0be4: 0xace600f8  sw          $a2, 0xF8($a3)
    ctx->pc = 0x8d0be4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 248), GPR_U32(ctx, 6));
label_8d0be8:
    // 0x8d0be8: 0xace000f0  sw          $zero, 0xF0($a3)
    ctx->pc = 0x8d0be8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 240), GPR_U32(ctx, 0));
label_8d0bec:
    // 0x8d0bec: 0xc2340c6  jal         func_8D0318
label_8d0bf0:
    if (ctx->pc == 0x8D0BF0u) {
        ctx->pc = 0x8D0BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0BECu;
        // 0x8d0bf0: 0xace000f4  sw          $zero, 0xF4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 244), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0BF4u;
        goto label_8d0bf4;
    }
    ctx->pc = 0x8D0BECu;
    SET_GPR_U32(ctx, 31, 0x8D0BF4u);
    ctx->pc = 0x8D0BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0BECu;
    // 0x8d0bf0: 0xace000f4  sw          $zero, 0xF4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 244), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0318u, 0x8D0BECu, 0x8D0BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0BF4u;
label_8d0bf4:
    // 0x8d0bf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d0bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8d0bf8:
    // 0x8d0bf8: 0x3e00008  jr          $ra
label_8d0bfc:
    if (ctx->pc == 0x8D0BFCu) {
        ctx->pc = 0x8D0BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0BF8u;
        // 0x8d0bfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0C00u;
        goto label_8d0c00;
    }
    ctx->pc = 0x8D0BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0BF8u;
        // 0x8d0bfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0C00u;
label_8d0c00:
    // 0x8d0c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8d0c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_8d0c04:
    // 0x8d0c04: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x8d0c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
label_8d0c08:
    // 0x8d0c08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8d0c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_8d0c0c:
    // 0x8d0c0c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8d0c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_8d0c10:
    // 0x8d0c10: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x8d0c10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
label_8d0c14:
    // 0x8d0c14: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x8d0c14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
label_8d0c18:
    // 0x8d0c18: 0x8c870040  lw          $a3, 0x40($a0)
    ctx->pc = 0x8d0c18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_8d0c1c:
    // 0x8d0c1c: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x8d0c1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_8d0c20:
    // 0x8d0c20: 0xace600f8  sw          $a2, 0xF8($a3)
    ctx->pc = 0x8d0c20u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 248), GPR_U32(ctx, 6));
label_8d0c24:
    // 0x8d0c24: 0xace500ec  sw          $a1, 0xEC($a3)
    ctx->pc = 0x8d0c24u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 236), GPR_U32(ctx, 5));
label_8d0c28:
    // 0x8d0c28: 0xace000f0  sw          $zero, 0xF0($a3)
    ctx->pc = 0x8d0c28u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 240), GPR_U32(ctx, 0));
label_8d0c2c:
    // 0x8d0c2c: 0xace000c4  sw          $zero, 0xC4($a3)
    ctx->pc = 0x8d0c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 196), GPR_U32(ctx, 0));
label_8d0c30:
    // 0x8d0c30: 0xc2340c6  jal         func_8D0318
label_8d0c34:
    if (ctx->pc == 0x8D0C34u) {
        ctx->pc = 0x8D0C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0C30u;
        // 0x8d0c34: 0xace000f4  sw          $zero, 0xF4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 244), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0C38u;
        goto label_8d0c38;
    }
    ctx->pc = 0x8D0C30u;
    SET_GPR_U32(ctx, 31, 0x8D0C38u);
    ctx->pc = 0x8D0C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D0C30u;
    // 0x8d0c34: 0xace000f4  sw          $zero, 0xF4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 244), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0318u, 0x8D0C30u, 0x8D0C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D0C38u;
label_8d0c38:
    // 0x8d0c38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8d0c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8d0c3c:
    // 0x8d0c3c: 0x3e00008  jr          $ra
label_8d0c40:
    if (ctx->pc == 0x8D0C40u) {
        ctx->pc = 0x8D0C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0C3Cu;
        // 0x8d0c40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0C44u;
        goto label_8d0c44;
    }
    ctx->pc = 0x8D0C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0C3Cu;
        // 0x8d0c40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0C44u;
label_8d0c44:
    // 0x8d0c44: 0x0  nop
    ctx->pc = 0x8d0c44u;
    // NOP
label_8d0c48:
    // 0x8d0c48: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x8d0c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_8d0c4c:
    // 0x8d0c4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d0c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d0c50:
    // 0x8d0c50: 0x3e00008  jr          $ra
label_8d0c54:
    if (ctx->pc == 0x8D0C54u) {
        ctx->pc = 0x8D0C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0C50u;
        // 0x8d0c54: 0xac620878  sw          $v0, 0x878($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0C58u;
        goto label_fallthrough_0x8d0c50;
    }
    ctx->pc = 0x8D0C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0C50u;
        // 0x8d0c54: 0xac620878  sw          $v0, 0x878($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x8d0c50:
    ctx->pc = 0x8D0C58u;
}

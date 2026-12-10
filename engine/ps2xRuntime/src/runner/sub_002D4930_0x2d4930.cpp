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

// Function: sub_002D4930
// Address: 0x2d4930 - 0x2d6ea0
void sub_002D4930_0x2d4930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D4930_0x2d4930");
#endif

    switch (ctx->pc) {
        case 0x2d4958u: goto label_2d4958;
        case 0x2d4968u: goto label_2d4968;
        case 0x2d4988u: goto label_2d4988;
        case 0x2d4994u: goto label_2d4994;
        case 0x2d49a8u: goto label_2d49a8;
        case 0x2d49c8u: goto label_2d49c8;
        case 0x2d49d4u: goto label_2d49d4;
        case 0x2d49e8u: goto label_2d49e8;
        case 0x2d4a04u: goto label_2d4a04;
        case 0x2d4a0cu: goto label_2d4a0c;
        case 0x2d4a14u: goto label_2d4a14;
        case 0x2d4a1cu: goto label_2d4a1c;
        case 0x2d4a24u: goto label_2d4a24;
        case 0x2d4a2cu: goto label_2d4a2c;
        case 0x2d4a34u: goto label_2d4a34;
        case 0x2d4a3cu: goto label_2d4a3c;
        case 0x2d4a50u: goto label_2d4a50;
        case 0x2d4a78u: goto label_2d4a78;
        case 0x2d4ac4u: goto label_2d4ac4;
        case 0x2d4b6cu: goto label_2d4b6c;
        case 0x2d4ba0u: goto label_2d4ba0;
        case 0x2d4c18u: goto label_2d4c18;
        case 0x2d4c58u: goto label_2d4c58;
        case 0x2d4c88u: goto label_2d4c88;
        case 0x2d4cc0u: goto label_2d4cc0;
        case 0x2d4cc8u: goto label_2d4cc8;
        case 0x2d4cf8u: goto label_2d4cf8;
        case 0x2d4d30u: goto label_2d4d30;
        case 0x2d4d40u: goto label_2d4d40;
        case 0x2d4d50u: goto label_2d4d50;
        case 0x2d4db0u: goto label_2d4db0;
        case 0x2d4de0u: goto label_2d4de0;
        case 0x2d4e64u: goto label_2d4e64;
        case 0x2d4ea4u: goto label_2d4ea4;
        case 0x2d4ed4u: goto label_2d4ed4;
        case 0x2d4f20u: goto label_2d4f20;
        case 0x2d4f8cu: goto label_2d4f8c;
        case 0x2d4fb0u: goto label_2d4fb0;
        case 0x2d502cu: goto label_2d502c;
        case 0x2d5038u: goto label_2d5038;
        case 0x2d5040u: goto label_2d5040;
        case 0x2d5054u: goto label_2d5054;
        case 0x2d508cu: goto label_2d508c;
        case 0x2d5094u: goto label_2d5094;
        case 0x2d50c8u: goto label_2d50c8;
        case 0x2d5160u: goto label_2d5160;
        case 0x2d51b8u: goto label_2d51b8;
        case 0x2d51d0u: goto label_2d51d0;
        case 0x2d51e4u: goto label_2d51e4;
        case 0x2d51e8u: goto label_2d51e8;
        case 0x2d5230u: goto label_2d5230;
        case 0x2d5268u: goto label_2d5268;
        case 0x2d52bcu: goto label_2d52bc;
        case 0x2d52c0u: goto label_2d52c0;
        case 0x2d52ecu: goto label_2d52ec;
        case 0x2d5340u: goto label_2d5340;
        case 0x2d5394u: goto label_2d5394;
        case 0x2d539cu: goto label_2d539c;
        case 0x2d53a4u: goto label_2d53a4;
        case 0x2d5434u: goto label_2d5434;
        case 0x2d5448u: goto label_2d5448;
        case 0x2d5450u: goto label_2d5450;
        case 0x2d5458u: goto label_2d5458;
        case 0x2d5460u: goto label_2d5460;
        case 0x2d5468u: goto label_2d5468;
        case 0x2d5470u: goto label_2d5470;
        case 0x2d5478u: goto label_2d5478;
        case 0x2d5480u: goto label_2d5480;
        case 0x2d5488u: goto label_2d5488;
        case 0x2d54a8u: goto label_2d54a8;
        case 0x2d54e0u: goto label_2d54e0;
        case 0x2d5558u: goto label_2d5558;
        case 0x2d5598u: goto label_2d5598;
        case 0x2d55c8u: goto label_2d55c8;
        case 0x2d5600u: goto label_2d5600;
        case 0x2d5608u: goto label_2d5608;
        case 0x2d5638u: goto label_2d5638;
        case 0x2d5670u: goto label_2d5670;
        case 0x2d5680u: goto label_2d5680;
        case 0x2d5690u: goto label_2d5690;
        case 0x2d5700u: goto label_2d5700;
        case 0x2d5730u: goto label_2d5730;
        case 0x2d57b8u: goto label_2d57b8;
        case 0x2d57c0u: goto label_2d57c0;
        case 0x2d57c8u: goto label_2d57c8;
        case 0x2d57d0u: goto label_2d57d0;
        case 0x2d57d8u: goto label_2d57d8;
        case 0x2d57e0u: goto label_2d57e0;
        case 0x2d57e8u: goto label_2d57e8;
        case 0x2d57f0u: goto label_2d57f0;
        case 0x2d57f8u: goto label_2d57f8;
        case 0x2d5800u: goto label_2d5800;
        case 0x2d5808u: goto label_2d5808;
        case 0x2d5810u: goto label_2d5810;
        case 0x2d5818u: goto label_2d5818;
        case 0x2d5838u: goto label_2d5838;
        case 0x2d5880u: goto label_2d5880;
        case 0x2d58f0u: goto label_2d58f0;
        case 0x2d58f8u: goto label_2d58f8;
        case 0x2d5904u: goto label_2d5904;
        case 0x2d590cu: goto label_2d590c;
        case 0x2d5914u: goto label_2d5914;
        case 0x2d59a0u: goto label_2d59a0;
        case 0x2d59c8u: goto label_2d59c8;
        case 0x2d59e4u: goto label_2d59e4;
        case 0x2d59f0u: goto label_2d59f0;
        case 0x2d5a04u: goto label_2d5a04;
        case 0x2d5a3cu: goto label_2d5a3c;
        case 0x2d5a44u: goto label_2d5a44;
        case 0x2d5a54u: goto label_2d5a54;
        case 0x2d5a5cu: goto label_2d5a5c;
        case 0x2d5a64u: goto label_2d5a64;
        case 0x2d5a6cu: goto label_2d5a6c;
        case 0x2d5a74u: goto label_2d5a74;
        case 0x2d5a88u: goto label_2d5a88;
        case 0x2d5a90u: goto label_2d5a90;
        case 0x2d5ab4u: goto label_2d5ab4;
        case 0x2d5abcu: goto label_2d5abc;
        case 0x2d5ae8u: goto label_2d5ae8;
        case 0x2d5b80u: goto label_2d5b80;
        case 0x2d5bd8u: goto label_2d5bd8;
        case 0x2d5bf0u: goto label_2d5bf0;
        case 0x2d5c04u: goto label_2d5c04;
        case 0x2d5c18u: goto label_2d5c18;
        case 0x2d5c20u: goto label_2d5c20;
        case 0x2d5c44u: goto label_2d5c44;
        case 0x2d5c4cu: goto label_2d5c4c;
        case 0x2d5c58u: goto label_2d5c58;
        case 0x2d5c64u: goto label_2d5c64;
        case 0x2d5c6cu: goto label_2d5c6c;
        case 0x2d5c8cu: goto label_2d5c8c;
        case 0x2d5cc8u: goto label_2d5cc8;
        case 0x2d5d1cu: goto label_2d5d1c;
        case 0x2d5d24u: goto label_2d5d24;
        case 0x2d5d30u: goto label_2d5d30;
        case 0x2d5d3cu: goto label_2d5d3c;
        case 0x2d5d44u: goto label_2d5d44;
        case 0x2d5d50u: goto label_2d5d50;
        case 0x2d5d5cu: goto label_2d5d5c;
        case 0x2d5d64u: goto label_2d5d64;
        case 0x2d5d88u: goto label_2d5d88;
        case 0x2d5df8u: goto label_2d5df8;
        case 0x2d5e4cu: goto label_2d5e4c;
        case 0x2d5e6cu: goto label_2d5e6c;
        case 0x2d5f50u: goto label_2d5f50;
        case 0x2d5f78u: goto label_2d5f78;
        case 0x2d5fb8u: goto label_2d5fb8;
        case 0x2d6030u: goto label_2d6030;
        case 0x2d6084u: goto label_2d6084;
        case 0x2d6118u: goto label_2d6118;
        case 0x2d6124u: goto label_2d6124;
        case 0x2d612cu: goto label_2d612c;
        case 0x2d6138u: goto label_2d6138;
        case 0x2d6140u: goto label_2d6140;
        case 0x2d6154u: goto label_2d6154;
        case 0x2d6188u: goto label_2d6188;
        case 0x2d6190u: goto label_2d6190;
        case 0x2d6198u: goto label_2d6198;
        case 0x2d61a0u: goto label_2d61a0;
        case 0x2d61a8u: goto label_2d61a8;
        case 0x2d61b0u: goto label_2d61b0;
        case 0x2d61c0u: goto label_2d61c0;
        case 0x2d61ccu: goto label_2d61cc;
        case 0x2d61e0u: goto label_2d61e0;
        case 0x2d620cu: goto label_2d620c;
        case 0x2d6220u: goto label_2d6220;
        case 0x2d6228u: goto label_2d6228;
        case 0x2d6238u: goto label_2d6238;
        case 0x2d6240u: goto label_2d6240;
        case 0x2d6280u: goto label_2d6280;
        case 0x2d62a0u: goto label_2d62a0;
        case 0x2d62c0u: goto label_2d62c0;
        case 0x2d62e0u: goto label_2d62e0;
        case 0x2d6300u: goto label_2d6300;
        case 0x2d6320u: goto label_2d6320;
        case 0x2d6340u: goto label_2d6340;
        case 0x2d6360u: goto label_2d6360;
        case 0x2d63b8u: goto label_2d63b8;
        case 0x2d63c0u: goto label_2d63c0;
        case 0x2d63d4u: goto label_2d63d4;
        case 0x2d644cu: goto label_2d644c;
        case 0x2d6584u: goto label_2d6584;
        case 0x2d6590u: goto label_2d6590;
        case 0x2d65acu: goto label_2d65ac;
        case 0x2d65b8u: goto label_2d65b8;
        case 0x2d65c0u: goto label_2d65c0;
        case 0x2d65c8u: goto label_2d65c8;
        case 0x2d65d4u: goto label_2d65d4;
        case 0x2d65f0u: goto label_2d65f0;
        case 0x2d65fcu: goto label_2d65fc;
        case 0x2d6630u: goto label_2d6630;
        case 0x2d6650u: goto label_2d6650;
        case 0x2d6660u: goto label_2d6660;
        case 0x2d6670u: goto label_2d6670;
        case 0x2d669cu: goto label_2d669c;
        case 0x2d66a8u: goto label_2d66a8;
        case 0x2d66d8u: goto label_2d66d8;
        case 0x2d66f8u: goto label_2d66f8;
        case 0x2d6708u: goto label_2d6708;
        case 0x2d6720u: goto label_2d6720;
        case 0x2d6728u: goto label_2d6728;
        case 0x2d6734u: goto label_2d6734;
        case 0x2d6750u: goto label_2d6750;
        case 0x2d675cu: goto label_2d675c;
        case 0x2d6768u: goto label_2d6768;
        case 0x2d6770u: goto label_2d6770;
        case 0x2d6778u: goto label_2d6778;
        case 0x2d6780u: goto label_2d6780;
        case 0x2d6818u: goto label_2d6818;
        case 0x2d683cu: goto label_2d683c;
        case 0x2d6878u: goto label_2d6878;
        case 0x2d689cu: goto label_2d689c;
        case 0x2d68c8u: goto label_2d68c8;
        case 0x2d68f0u: goto label_2d68f0;
        case 0x2d6920u: goto label_2d6920;
        case 0x2d694cu: goto label_2d694c;
        case 0x2d6968u: goto label_2d6968;
        case 0x2d69acu: goto label_2d69ac;
        case 0x2d69bcu: goto label_2d69bc;
        case 0x2d69d0u: goto label_2d69d0;
        case 0x2d6a20u: goto label_2d6a20;
        case 0x2d6a60u: goto label_2d6a60;
        case 0x2d6a88u: goto label_2d6a88;
        case 0x2d6aa4u: goto label_2d6aa4;
        case 0x2d6b04u: goto label_2d6b04;
        case 0x2d6b74u: goto label_2d6b74;
        case 0x2d6be8u: goto label_2d6be8;
        case 0x2d6c10u: goto label_2d6c10;
        case 0x2d6ce0u: goto label_2d6ce0;
        case 0x2d6ce8u: goto label_2d6ce8;
        case 0x2d6cecu: goto label_2d6cec;
        case 0x2d6d30u: goto label_2d6d30;
        case 0x2d6d68u: goto label_2d6d68;
        case 0x2d6d70u: goto label_2d6d70;
        case 0x2d6da8u: goto label_2d6da8;
        case 0x2d6dc4u: goto label_2d6dc4;
        default: break;
    }

    ctx->pc = 0x2d4930u;

    // 0x2d4930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d4930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d4934: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d4934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4938: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d4938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2d493c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d493cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d4940: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d4940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d4944: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d4944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4948: 0x8c841de4  lw          $a0, 0x1DE4($a0)
    ctx->pc = 0x2d4948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7652)));
    // 0x2d494c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2d494cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4950: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d4950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4954: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d4954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d4958:
    // 0x2d4958: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D4958u;
    {
        const bool branch_taken_0x2d4958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d4958) {
            ctx->pc = 0x2D495Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4958u;
            // 0x2d495c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D4968u;
            goto label_2d4968;
        }
    }
    ctx->pc = 0x2D4960u;
    // 0x2d4960: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D4960u;
    {
        const bool branch_taken_0x2d4960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4960u;
        // 0x2d4964: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4960) {
            ctx->pc = 0x2D4978u;
            goto label_2d4978;
        }
    }
    ctx->pc = 0x2D4968u;
label_2d4968:
    // 0x2d4968: 0x28c10008  slti        $at, $a2, 0x8
    ctx->pc = 0x2d4968u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d496c: 0x1420fffa  bnez        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D496Cu;
    {
        const bool branch_taken_0x2d496c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d496c) {
            ctx->pc = 0x2D4958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4958;
        }
    }
    ctx->pc = 0x2D4974u;
    // 0x2d4974: 0x0  nop
    ctx->pc = 0x2d4974u;
    // NOP
label_2d4978:
    // 0x2d4978: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d4978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d497c: 0x50a30023  beql        $a1, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x2D497Cu;
    {
        const bool branch_taken_0x2d497c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d497c) {
            ctx->pc = 0x2D4980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D497Cu;
            // 0x2d4980: 0x8e24006c  lw          $a0, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D4A0Cu;
            goto label_2d4a0c;
        }
    }
    ctx->pc = 0x2D4984u;
    // 0x2d4984: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d4984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d4988:
    // 0x2d4988: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2d4988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2d498c: 0x26272520  addiu       $a3, $s1, 0x2520
    ctx->pc = 0x2d498cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 9504));
    // 0x2d4990: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d4990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d4994:
    // 0x2d4994: 0x8ce41de4  lw          $a0, 0x1DE4($a3)
    ctx->pc = 0x2d4994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7652)));
    // 0x2d4998: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D4998u;
    {
        const bool branch_taken_0x2d4998 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d4998) {
            ctx->pc = 0x2D499Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4998u;
            // 0x2d499c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D49A8u;
            goto label_2d49a8;
        }
    }
    ctx->pc = 0x2D49A0u;
    // 0x2d49a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D49A0u;
    {
        const bool branch_taken_0x2d49a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D49A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D49A0u;
        // 0x2d49a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d49a0) {
            ctx->pc = 0x2D49B8u;
            goto label_2d49b8;
        }
    }
    ctx->pc = 0x2D49A8u;
label_2d49a8:
    // 0x2d49a8: 0x28a10010  slti        $at, $a1, 0x10
    ctx->pc = 0x2d49a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d49ac: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D49ACu;
    {
        const bool branch_taken_0x2d49ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D49B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D49ACu;
        // 0x2d49b0: 0x24e704a4  addiu       $a3, $a3, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d49ac) {
            ctx->pc = 0x2D4994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4994;
        }
    }
    ctx->pc = 0x2D49B4u;
    // 0x2d49b4: 0x0  nop
    ctx->pc = 0x2d49b4u;
    // NOP
label_2d49b8:
    // 0x2d49b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d49b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d49bc: 0x50c30017  beql        $a2, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2D49BCu;
    {
        const bool branch_taken_0x2d49bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d49bc) {
            ctx->pc = 0x2D49C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D49BCu;
            // 0x2d49c0: 0x8e240070  lw          $a0, 0x70($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D4A1Cu;
            goto label_2d4a1c;
        }
    }
    ctx->pc = 0x2D49C4u;
    // 0x2d49c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d49c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d49c8:
    // 0x2d49c8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2d49c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d49cc: 0x26274a40  addiu       $a3, $s1, 0x4A40
    ctx->pc = 0x2d49ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 19008));
    // 0x2d49d0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d49d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d49d4:
    // 0x2d49d4: 0x8ce41de4  lw          $a0, 0x1DE4($a3)
    ctx->pc = 0x2d49d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7652)));
    // 0x2d49d8: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D49D8u;
    {
        const bool branch_taken_0x2d49d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d49d8) {
            ctx->pc = 0x2D49DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D49D8u;
            // 0x2d49dc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D49E8u;
            goto label_2d49e8;
        }
    }
    ctx->pc = 0x2D49E0u;
    // 0x2d49e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D49E0u;
    {
        const bool branch_taken_0x2d49e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D49E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D49E0u;
        // 0x2d49e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d49e0) {
            ctx->pc = 0x2D49F8u;
            goto label_2d49f8;
        }
    }
    ctx->pc = 0x2D49E8u;
label_2d49e8:
    // 0x2d49e8: 0x28a10014  slti        $at, $a1, 0x14
    ctx->pc = 0x2d49e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d49ec: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D49ECu;
    {
        const bool branch_taken_0x2d49ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D49F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D49ECu;
        // 0x2d49f0: 0x24e704a4  addiu       $a3, $a3, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d49ec) {
            ctx->pc = 0x2D49D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d49d4;
        }
    }
    ctx->pc = 0x2D49F4u;
    // 0x2d49f4: 0x0  nop
    ctx->pc = 0x2d49f4u;
    // NOP
label_2d49f8:
    // 0x2d49f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d49f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d49fc: 0x50c3000b  beql        $a2, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2D49FCu;
    {
        const bool branch_taken_0x2d49fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d49fc) {
            ctx->pc = 0x2D4A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D49FCu;
            // 0x2d4a00: 0x8e240074  lw          $a0, 0x74($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D4A2Cu;
            goto label_2d4a2c;
        }
    }
    ctx->pc = 0x2D4A04u;
label_2d4a04:
    // 0x2d4a04: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2D4A04u;
    {
        const bool branch_taken_0x2d4a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4A04u;
        // 0x2d4a08: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4a04) {
            ctx->pc = 0x2D4A3Cu;
            goto label_2d4a3c;
        }
    }
    ctx->pc = 0x2D4A0Cu;
label_2d4a0c:
    // 0x2d4a0c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2D4A0Cu;
    SET_GPR_U32(ctx, 31, 0x2D4A14u);
    ctx->pc = 0x2D4A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4A0Cu;
    // 0x2d4a10: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2D4A0Cu, 0x2D4A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4A14u;
label_2d4a14:
    // 0x2d4a14: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x2D4A14u;
    {
        const bool branch_taken_0x2d4a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4A14u;
        // 0x2d4a18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4a14) {
            ctx->pc = 0x2D4988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4988;
        }
    }
    ctx->pc = 0x2D4A1Cu;
label_2d4a1c:
    // 0x2d4a1c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2D4A1Cu;
    SET_GPR_U32(ctx, 31, 0x2D4A24u);
    ctx->pc = 0x2D4A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4A1Cu;
    // 0x2d4a20: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2D4A1Cu, 0x2D4A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4A24u;
label_2d4a24:
    // 0x2d4a24: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x2D4A24u;
    {
        const bool branch_taken_0x2d4a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4A24u;
        // 0x2d4a28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4a24) {
            ctx->pc = 0x2D49C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d49c8;
        }
    }
    ctx->pc = 0x2D4A2Cu;
label_2d4a2c:
    // 0x2d4a2c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2D4A2Cu;
    SET_GPR_U32(ctx, 31, 0x2D4A34u);
    ctx->pc = 0x2D4A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4A2Cu;
    // 0x2d4a30: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2D4A2Cu, 0x2D4A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4A34u;
label_2d4a34:
    // 0x2d4a34: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2D4A34u;
    {
        const bool branch_taken_0x2d4a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4a34) {
            ctx->pc = 0x2D4A04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4a04;
        }
    }
    ctx->pc = 0x2D4A3Cu;
label_2d4a3c:
    // 0x2d4a3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d4a3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d4a40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d4a40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d4a44: 0x3e00008  jr          $ra
    ctx->pc = 0x2D4A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D4A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4A44u;
        // 0x2d4a48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D4A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D4A4Cu;
    // 0x2d4a4c: 0x0  nop
    ctx->pc = 0x2d4a4cu;
    // NOP
label_2d4a50:
    // 0x2d4a50: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2d4a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2d4a54: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2d4a54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2d4a58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d4a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d4a5c: 0x24c65d90  addiu       $a2, $a2, 0x5D90
    ctx->pc = 0x2d4a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23952));
    // 0x2d4a60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d4a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d4a64: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2d4a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2d4a68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d4a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d4a6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d4a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d4a70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d4a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4a74: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2d4a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2d4a78:
    // 0x2d4a78: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2d4a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2d4a7c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2d4a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2d4a80: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2d4a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2d4a84: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2d4a84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2d4a88: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x2d4a88u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x2d4a8c: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x2d4a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x2d4a90: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D4A90u;
    {
        const bool branch_taken_0x2d4a90 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2D4A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4A90u;
        // 0x2d4a94: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4a90) {
            ctx->pc = 0x2D4A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4a78;
        }
    }
    ctx->pc = 0x2D4A98u;
    // 0x2d4a98: 0x8e041940  lw          $a0, 0x1940($s0)
    ctx->pc = 0x2d4a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d4a9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d4a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4aa0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2d4aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2d4aa4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d4aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d4aa8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d4aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d4aac: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2d4aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2d4ab0: 0x8c721910  lw          $s2, 0x1910($v1)
    ctx->pc = 0x2d4ab0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6416)));
    // 0x2d4ab4: 0x8c711914  lw          $s1, 0x1914($v1)
    ctx->pc = 0x2d4ab4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d4ab8: 0x8c63191c  lw          $v1, 0x191C($v1)
    ctx->pc = 0x2d4ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6428)));
    // 0x2d4abc: 0x50620239  beql        $v1, $v0, . + 4 + (0x239 << 2)
    ctx->pc = 0x2D4ABCu;
    {
        const bool branch_taken_0x2d4abc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d4abc) {
            ctx->pc = 0x2D4AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4ABCu;
            // 0x2d4ac0: 0x8e080000  lw          $t0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D53A4u;
            goto label_2d53a4;
        }
    }
    ctx->pc = 0x2D4AC4u;
label_2d4ac4:
    // 0x2d4ac4: 0xae007618  sw          $zero, 0x7618($s0)
    ctx->pc = 0x2d4ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 30232), GPR_U32(ctx, 0));
    // 0x2d4ac8: 0x8e02190c  lw          $v0, 0x190C($s0)
    ctx->pc = 0x2d4ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6412)));
    // 0x2d4acc: 0x54400171  bnel        $v0, $zero, . + 4 + (0x171 << 2)
    ctx->pc = 0x2D4ACCu;
    {
        const bool branch_taken_0x2d4acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4acc) {
            ctx->pc = 0x2D4AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4ACCu;
            // 0x2d4ad0: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5094u;
            goto label_2d5094;
        }
    }
    ctx->pc = 0x2D4AD4u;
    // 0x2d4ad4: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2d4ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2d4ad8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2d4ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2d4adc: 0xc4c45dd0  lwc1        $f4, 0x5DD0($a2)
    ctx->pc = 0x2d4adcu;
    { uint32_t bits = FAST_READ32(0x395DD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2d4ae0: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x2d4ae0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d4ae4: 0xc4605dd4  lwc1        $f0, 0x5DD4($v1)
    ctx->pc = 0x2d4ae4u;
    { uint32_t bits = FAST_READ32(0x395DD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d4ae8: 0x8e071940  lw          $a3, 0x1940($s0)
    ctx->pc = 0x2d4ae8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d4aec: 0x8e0500f8  lw          $a1, 0xF8($s0)
    ctx->pc = 0x2d4aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
    // 0x2d4af0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x2d4af0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4af4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d4af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4af8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d4af8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4afc: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2d4afcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2d4b00: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2d4b00u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2d4b04: 0xc4c35dd8  lwc1        $f3, 0x5DD8($a2)
    ctx->pc = 0x2d4b04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24024)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2d4b08: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2d4b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2d4b0c: 0xc4625ddc  lwc1        $f2, 0x5DDC($v1)
    ctx->pc = 0x2d4b0cu;
    { uint32_t bits = FAST_READ32(0x395DDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d4b10: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x2d4b10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x2d4b14: 0xe7a40040  swc1        $f4, 0x40($sp)
    ctx->pc = 0x2d4b14u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x2d4b18: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2d4b18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2d4b1c: 0xc4c15de0  lwc1        $f1, 0x5DE0($a2)
    ctx->pc = 0x2d4b1cu;
    { uint32_t bits = FAST_READ32(0x395DE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d4b20: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2d4b20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2d4b24: 0xc4605de4  lwc1        $f0, 0x5DE4($v1)
    ctx->pc = 0x2d4b24u;
    { uint32_t bits = FAST_READ32(0x395DE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d4b28: 0xe7a30048  swc1        $f3, 0x48($sp)
    ctx->pc = 0x2d4b28u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x2d4b2c: 0xe7a2004c  swc1        $f2, 0x4C($sp)
    ctx->pc = 0x2d4b2cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x2d4b30: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x2d4b30u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2d4b34: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d4b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d4b38: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2d4b38u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2d4b3c: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2d4b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d4b40: 0x24e753c0  addiu       $a3, $a3, 0x53C0
    ctx->pc = 0x2d4b40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21440));
    // 0x2d4b44: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x2d4b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x2d4b48: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2d4b48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2d4b4c: 0x8c631914  lw          $v1, 0x1914($v1)
    ctx->pc = 0x2d4b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d4b50: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x2d4b50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d4b54: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x2d4b54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2d4b58: 0x14eb024b  bne         $a3, $t3, . + 4 + (0x24B << 2)
    ctx->pc = 0x2D4B58u;
    {
        const bool branch_taken_0x2d4b58 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 11));
        ctx->pc = 0x2D4B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4B58u;
        // 0x2d4b5c: 0xe7a00054  swc1        $f0, 0x54($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4b58) {
            ctx->pc = 0x2D5488u;
            goto label_2d5488;
        }
    }
    ctx->pc = 0x2D4B60u;
    // 0x2d4b60: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x2d4b60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d4b64: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x2d4b64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d4b68: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x2d4b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d4b6c:
    // 0x2d4b6c: 0x2063821  addu        $a3, $s0, $a2
    ctx->pc = 0x2d4b6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d4b70: 0x8ce61924  lw          $a2, 0x1924($a3)
    ctx->pc = 0x2d4b70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6436)));
    // 0x2d4b74: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x2d4b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2d4b78: 0xace61924  sw          $a2, 0x1924($a3)
    ctx->pc = 0x2d4b78u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 6436), GPR_U32(ctx, 6));
    // 0x2d4b7c: 0x8e071940  lw          $a3, 0x1940($s0)
    ctx->pc = 0x2d4b7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d4b80: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x2d4b80u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2d4b84: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d4b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d4b88: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2d4b88u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d4b8c: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x2d4b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d4b90: 0x24c71924  addiu       $a3, $a2, 0x1924
    ctx->pc = 0x2d4b90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 6436));
    // 0x2d4b94: 0x8cc61924  lw          $a2, 0x1924($a2)
    ctx->pc = 0x2d4b94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6436)));
    // 0x2d4b98: 0x4c20226  bltzl       $a2, . + 4 + (0x226 << 2)
    ctx->pc = 0x2D4B98u;
    {
        const bool branch_taken_0x2d4b98 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x2d4b98) {
            ctx->pc = 0x2D4B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4B98u;
            // 0x2d4b9c: 0xacef0000  sw          $t7, 0x0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5434u;
            goto label_2d5434;
        }
    }
    ctx->pc = 0x2D4BA0u;
label_2d4ba0:
    // 0x2d4ba0: 0x8e071940  lw          $a3, 0x1940($s0)
    ctx->pc = 0x2d4ba0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d4ba4: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x2d4ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2d4ba8: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d4ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d4bac: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2d4bacu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d4bb0: 0x2064021  addu        $t0, $s0, $a2
    ctx->pc = 0x2d4bb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d4bb4: 0x8d071924  lw          $a3, 0x1924($t0)
    ctx->pc = 0x2d4bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 6436)));
    // 0x2d4bb8: 0x8d061920  lw          $a2, 0x1920($t0)
    ctx->pc = 0x2d4bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 6432)));
    // 0x2d4bbc: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2d4bbcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2d4bc0: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d4bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d4bc4: 0xad061914  sw          $a2, 0x1914($t0)
    ctx->pc = 0x2d4bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 6420), GPR_U32(ctx, 6));
    // 0x2d4bc8: 0x8e071940  lw          $a3, 0x1940($s0)
    ctx->pc = 0x2d4bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d4bcc: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x2d4bccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2d4bd0: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d4bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d4bd4: 0x638c0  sll         $a3, $a2, 3
    ctx->pc = 0x2d4bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d4bd8: 0x2076821  addu        $t5, $s0, $a3
    ctx->pc = 0x2d4bd8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x2d4bdc: 0x8da61914  lw          $a2, 0x1914($t5)
    ctx->pc = 0x2d4bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 6420)));
    // 0x2d4be0: 0x28c10008  slti        $at, $a2, 0x8
    ctx->pc = 0x2d4be0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d4be4: 0x14200216  bnez        $at, . + 4 + (0x216 << 2)
    ctx->pc = 0x2D4BE4u;
    {
        const bool branch_taken_0x2d4be4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4be4) {
            ctx->pc = 0x2D5440u;
            goto label_2d5440;
        }
    }
    ctx->pc = 0x2D4BECu;
    // 0x2d4bec: 0x28c10010  slti        $at, $a2, 0x10
    ctx->pc = 0x2d4becu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d4bf0: 0x14200215  bnez        $at, . + 4 + (0x215 << 2)
    ctx->pc = 0x2D4BF0u;
    {
        const bool branch_taken_0x2d4bf0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4bf0) {
            ctx->pc = 0x2D5448u;
            goto label_2d5448;
        }
    }
    ctx->pc = 0x2D4BF8u;
    // 0x2d4bf8: 0x28c10014  slti        $at, $a2, 0x14
    ctx->pc = 0x2d4bf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d4bfc: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4BFCu;
    {
        const bool branch_taken_0x2d4bfc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4bfc) {
            ctx->pc = 0x2D4C10u;
            goto label_2d4c10;
        }
    }
    ctx->pc = 0x2D4C04u;
    // 0x2d4c04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4C04u;
    {
        const bool branch_taken_0x2d4c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4C04u;
        // 0x2d4c08: 0x140402d  daddu       $t0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4c04) {
            ctx->pc = 0x2D4C18u;
            goto label_2d4c18;
        }
    }
    ctx->pc = 0x2D4C0Cu;
    // 0x2d4c0c: 0x0  nop
    ctx->pc = 0x2d4c0cu;
    // NOP
label_2d4c10:
    // 0x2d4c10: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x2d4c10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4c14: 0x0  nop
    ctx->pc = 0x2d4c14u;
    // NOP
label_2d4c18:
    // 0x2d4c18: 0x10a80037  beq         $a1, $t0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2D4C18u;
    {
        const bool branch_taken_0x2d4c18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        if (branch_taken_0x2d4c18) {
            ctx->pc = 0x2D4CF8u;
            goto label_2d4cf8;
        }
    }
    ctx->pc = 0x2D4C20u;
    // 0x2d4c20: 0x28c10008  slti        $at, $a2, 0x8
    ctx->pc = 0x2d4c20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d4c24: 0x1420020a  bnez        $at, . + 4 + (0x20A << 2)
    ctx->pc = 0x2D4C24u;
    {
        const bool branch_taken_0x2d4c24 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4c24) {
            ctx->pc = 0x2D5450u;
            goto label_2d5450;
        }
    }
    ctx->pc = 0x2D4C2Cu;
    // 0x2d4c2c: 0x28c10010  slti        $at, $a2, 0x10
    ctx->pc = 0x2d4c2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d4c30: 0x14200209  bnez        $at, . + 4 + (0x209 << 2)
    ctx->pc = 0x2D4C30u;
    {
        const bool branch_taken_0x2d4c30 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4c30) {
            ctx->pc = 0x2D5458u;
            goto label_2d5458;
        }
    }
    ctx->pc = 0x2D4C38u;
    // 0x2d4c38: 0x28c10014  slti        $at, $a2, 0x14
    ctx->pc = 0x2d4c38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d4c3c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4C3Cu;
    {
        const bool branch_taken_0x2d4c3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4c3c) {
            ctx->pc = 0x2D4C50u;
            goto label_2d4c50;
        }
    }
    ctx->pc = 0x2D4C44u;
    // 0x2d4c44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4C44u;
    {
        const bool branch_taken_0x2d4c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4C44u;
        // 0x2d4c48: 0x140282d  daddu       $a1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4c44) {
            ctx->pc = 0x2D4C58u;
            goto label_2d4c58;
        }
    }
    ctx->pc = 0x2D4C4Cu;
    // 0x2d4c4c: 0x0  nop
    ctx->pc = 0x2d4c4cu;
    // NOP
label_2d4c50:
    // 0x2d4c50: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x2d4c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4c54: 0x0  nop
    ctx->pc = 0x2d4c54u;
    // NOP
label_2d4c58:
    // 0x2d4c58: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d4c58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d4c5c: 0xbd2821  addu        $a1, $a1, $sp
    ctx->pc = 0x2d4c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x2d4c60: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x2d4c60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x2d4c64: 0x8ca50040  lw          $a1, 0x40($a1)
    ctx->pc = 0x2d4c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x2d4c68: 0x8ce81914  lw          $t0, 0x1914($a3)
    ctx->pc = 0x2d4c68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6420)));
    // 0x2d4c6c: 0x53940  sll         $a3, $a1, 5
    ctx->pc = 0x2d4c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x2d4c70: 0xe56021  addu        $t4, $a3, $a1
    ctx->pc = 0x2d4c70u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2d4c74: 0xc38c0  sll         $a3, $t4, 3
    ctx->pc = 0x2d4c74u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x2d4c78: 0x1873821  addu        $a3, $t4, $a3
    ctx->pc = 0x2d4c78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
    // 0x2d4c7c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2d4c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2d4c80: 0x2076021  addu        $t4, $s0, $a3
    ctx->pc = 0x2d4c80u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x2d4c84: 0x0  nop
    ctx->pc = 0x2d4c84u;
    // NOP
label_2d4c88:
    // 0x2d4c88: 0x29010008  slti        $at, $t0, 0x8
    ctx->pc = 0x2d4c88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d4c8c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4C8Cu;
    {
        const bool branch_taken_0x2d4c8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4c8c) {
            ctx->pc = 0x2D4CA0u;
            goto label_2d4ca0;
        }
    }
    ctx->pc = 0x2D4C94u;
    // 0x2d4c94: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2D4C94u;
    {
        const bool branch_taken_0x2d4c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4C94u;
        // 0x2d4c98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4c94) {
            ctx->pc = 0x2D4CC8u;
            goto label_2d4cc8;
        }
    }
    ctx->pc = 0x2D4C9Cu;
    // 0x2d4c9c: 0x0  nop
    ctx->pc = 0x2d4c9cu;
    // NOP
label_2d4ca0:
    // 0x2d4ca0: 0x28c10010  slti        $at, $a2, 0x10
    ctx->pc = 0x2d4ca0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d4ca4: 0x142001f0  bnez        $at, . + 4 + (0x1F0 << 2)
    ctx->pc = 0x2D4CA4u;
    {
        const bool branch_taken_0x2d4ca4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4ca4) {
            ctx->pc = 0x2D5468u;
            goto label_2d5468;
        }
    }
    ctx->pc = 0x2D4CACu;
    // 0x2d4cac: 0x28c10014  slti        $at, $a2, 0x14
    ctx->pc = 0x2d4cacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d4cb0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D4CB0u;
    {
        const bool branch_taken_0x2d4cb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4cb0) {
            ctx->pc = 0x2D4CC0u;
            goto label_2d4cc0;
        }
    }
    ctx->pc = 0x2D4CB8u;
    // 0x2d4cb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D4CB8u;
    {
        const bool branch_taken_0x2d4cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4CB8u;
        // 0x2d4cbc: 0x140382d  daddu       $a3, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4cb8) {
            ctx->pc = 0x2D4CC8u;
            goto label_2d4cc8;
        }
    }
    ctx->pc = 0x2D4CC0u;
label_2d4cc0:
    // 0x2d4cc0: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x2d4cc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4cc4: 0x0  nop
    ctx->pc = 0x2d4cc4u;
    // NOP
label_2d4cc8:
    // 0x2d4cc8: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x2d4cc8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2d4ccc: 0xfd3821  addu        $a3, $a3, $sp
    ctx->pc = 0x2d4cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x2d4cd0: 0x8ce70044  lw          $a3, 0x44($a3)
    ctx->pc = 0x2d4cd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 68)));
    // 0x2d4cd4: 0xe5082a  slt         $at, $a3, $a1
    ctx->pc = 0x2d4cd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2d4cd8: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D4CD8u;
    {
        const bool branch_taken_0x2d4cd8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4cd8) {
            ctx->pc = 0x2D4CF8u;
            goto label_2d4cf8;
        }
    }
    ctx->pc = 0x2D4CE0u;
    // 0x2d4ce0: 0x8d871de4  lw          $a3, 0x1DE4($t4)
    ctx->pc = 0x2d4ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 7652)));
    // 0x2d4ce4: 0x14e901de  bne         $a3, $t1, . + 4 + (0x1DE << 2)
    ctx->pc = 0x2D4CE4u;
    {
        const bool branch_taken_0x2d4ce4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 9));
        if (branch_taken_0x2d4ce4) {
            ctx->pc = 0x2D5460u;
            goto label_2d5460;
        }
    }
    ctx->pc = 0x2D4CECu;
    // 0x2d4cec: 0x258c04a4  addiu       $t4, $t4, 0x4A4
    ctx->pc = 0x2d4cecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1188));
    // 0x2d4cf0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2D4CF0u;
    {
        const bool branch_taken_0x2d4cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4CF0u;
        // 0x2d4cf4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4cf0) {
            ctx->pc = 0x2D4C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4c88;
        }
    }
    ctx->pc = 0x2D4CF8u;
label_2d4cf8:
    // 0x2d4cf8: 0x28c10008  slti        $at, $a2, 0x8
    ctx->pc = 0x2d4cf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d4cfc: 0x142001dc  bnez        $at, . + 4 + (0x1DC << 2)
    ctx->pc = 0x2D4CFCu;
    {
        const bool branch_taken_0x2d4cfc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4cfc) {
            ctx->pc = 0x2D5470u;
            goto label_2d5470;
        }
    }
    ctx->pc = 0x2D4D04u;
    // 0x2d4d04: 0x28c10010  slti        $at, $a2, 0x10
    ctx->pc = 0x2d4d04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d4d08: 0x142001db  bnez        $at, . + 4 + (0x1DB << 2)
    ctx->pc = 0x2D4D08u;
    {
        const bool branch_taken_0x2d4d08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4d08) {
            ctx->pc = 0x2D5478u;
            goto label_2d5478;
        }
    }
    ctx->pc = 0x2D4D10u;
    // 0x2d4d10: 0x28c10014  slti        $at, $a2, 0x14
    ctx->pc = 0x2d4d10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d4d14: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4D14u;
    {
        const bool branch_taken_0x2d4d14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4d14) {
            ctx->pc = 0x2D4D28u;
            goto label_2d4d28;
        }
    }
    ctx->pc = 0x2D4D1Cu;
    // 0x2d4d1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4D1Cu;
    {
        const bool branch_taken_0x2d4d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4D1Cu;
        // 0x2d4d20: 0x140282d  daddu       $a1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4d1c) {
            ctx->pc = 0x2D4D30u;
            goto label_2d4d30;
        }
    }
    ctx->pc = 0x2D4D24u;
    // 0x2d4d24: 0x0  nop
    ctx->pc = 0x2d4d24u;
    // NOP
label_2d4d28:
    // 0x2d4d28: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x2d4d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4d2c: 0x0  nop
    ctx->pc = 0x2d4d2cu;
    // NOP
label_2d4d30:
    // 0x2d4d30: 0x28860002  slti        $a2, $a0, 0x2
    ctx->pc = 0x2d4d30u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d4d34: 0x14c0003a  bnez        $a2, . + 4 + (0x3A << 2)
    ctx->pc = 0x2D4D34u;
    {
        const bool branch_taken_0x2d4d34 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4d34) {
            ctx->pc = 0x2D4E20u;
            goto label_2d4e20;
        }
    }
    ctx->pc = 0x2D4D3Cu;
    // 0x2d4d3c: 0x0  nop
    ctx->pc = 0x2d4d3cu;
    // NOP
label_2d4d40:
    // 0x2d4d40: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x2d4d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x2d4d44: 0x46001ce  bltz        $v1, . + 4 + (0x1CE << 2)
    ctx->pc = 0x2D4D44u;
    {
        const bool branch_taken_0x2d4d44 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2d4d44) {
            ctx->pc = 0x2D5480u;
            goto label_2d5480;
        }
    }
    ctx->pc = 0x2D4D4Cu;
    // 0x2d4d4c: 0x0  nop
    ctx->pc = 0x2d4d4cu;
    // NOP
label_2d4d50:
    // 0x2d4d50: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D4D50u;
    {
        const bool branch_taken_0x2d4d50 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D4D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4D50u;
        // 0x2d4d54: 0x33083  sra         $a2, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4d50) {
            ctx->pc = 0x2D4D60u;
            goto label_2d4d60;
        }
    }
    ctx->pc = 0x2D4D58u;
    // 0x2d4d58: 0x24660003  addiu       $a2, $v1, 0x3
    ctx->pc = 0x2d4d58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x2d4d5c: 0x63083  sra         $a2, $a2, 2
    ctx->pc = 0x2d4d5cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
label_2d4d60:
    // 0x2d4d60: 0xada61924  sw          $a2, 0x1924($t5)
    ctx->pc = 0x2d4d60u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 6436), GPR_U32(ctx, 6));
    // 0x2d4d64: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x2d4d64u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4d68: 0x8e081940  lw          $t0, 0x1940($s0)
    ctx->pc = 0x2d4d68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d4d6c: 0x83040  sll         $a2, $t0, 1
    ctx->pc = 0x2d4d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x2d4d70: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x2d4d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x2d4d74: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2d4d74u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d4d78: 0x2066821  addu        $t5, $s0, $a2
    ctx->pc = 0x2d4d78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d4d7c: 0x8da71920  lw          $a3, 0x1920($t5)
    ctx->pc = 0x2d4d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 6432)));
    // 0x2d4d80: 0x8da61924  lw          $a2, 0x1924($t5)
    ctx->pc = 0x2d4d80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 6436)));
    // 0x2d4d84: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x2d4d84u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2d4d88: 0xfd7021  addu        $t6, $a3, $sp
    ctx->pc = 0x2d4d88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x2d4d8c: 0x63880  sll         $a3, $a2, 2
    ctx->pc = 0x2d4d8cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d4d90: 0x25ce0060  addiu       $t6, $t6, 0x60
    ctx->pc = 0x2d4d90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 96));
    // 0x2d4d94: 0x631c0  sll         $a2, $a2, 7
    ctx->pc = 0x2d4d94u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 7));
    // 0x2d4d98: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x2d4d98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d4d9c: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x2d4d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2d4da0: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2d4da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2d4da4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2d4da4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d4da8: 0x2063821  addu        $a3, $s0, $a2
    ctx->pc = 0x2d4da8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d4dac: 0x0  nop
    ctx->pc = 0x2d4dacu;
    // NOP
label_2d4db0:
    // 0x2d4db0: 0x8dc60000  lw          $a2, 0x0($t6)
    ctx->pc = 0x2d4db0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2d4db4: 0x69140  sll         $s2, $a2, 5
    ctx->pc = 0x2d4db4u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2d4db8: 0x246c021  addu        $t8, $s2, $a2
    ctx->pc = 0x2d4db8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x2d4dbc: 0x1890c0  sll         $s2, $t8, 3
    ctx->pc = 0x2d4dbcu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 24), 3));
    // 0x2d4dc0: 0x3129021  addu        $s2, $t8, $s2
    ctx->pc = 0x2d4dc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 18)));
    // 0x2d4dc4: 0x129080  sll         $s2, $s2, 2
    ctx->pc = 0x2d4dc4u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2d4dc8: 0xf29021  addu        $s2, $a3, $s2
    ctx->pc = 0x2d4dc8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x2d4dcc: 0x8e521de4  lw          $s2, 0x1DE4($s2)
    ctx->pc = 0x2d4dccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7652)));
    // 0x2d4dd0: 0x12490003  beq         $s2, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D4DD0u;
    {
        const bool branch_taken_0x2d4dd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 9));
        if (branch_taken_0x2d4dd0) {
            ctx->pc = 0x2D4DE0u;
            goto label_2d4de0;
        }
    }
    ctx->pc = 0x2D4DD8u;
    // 0x2d4dd8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D4DD8u;
    {
        const bool branch_taken_0x2d4dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4DD8u;
        // 0x2d4ddc: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4dd8) {
            ctx->pc = 0x2D4DF0u;
            goto label_2d4df0;
        }
    }
    ctx->pc = 0x2D4DE0u;
label_2d4de0:
    // 0x2d4de0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x2d4de0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x2d4de4: 0x29920004  slti        $s2, $t4, 0x4
    ctx->pc = 0x2d4de4u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2d4de8: 0x1640fff1  bnez        $s2, . + 4 + (-0xF << 2)
    ctx->pc = 0x2D4DE8u;
    {
        const bool branch_taken_0x2d4de8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4DE8u;
        // 0x2d4dec: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4de8) {
            ctx->pc = 0x2D4DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4db0;
        }
    }
    ctx->pc = 0x2D4DF0u;
label_2d4df0:
    // 0x2d4df0: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x2d4df0u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2d4df4: 0x38e70001  xori        $a3, $a3, 0x1
    ctx->pc = 0x2d4df4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)1);
    // 0x2d4df8: 0x14e0ffd1  bnez        $a3, . + 4 + (-0x2F << 2)
    ctx->pc = 0x2D4DF8u;
    {
        const bool branch_taken_0x2d4df8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4df8) {
            ctx->pc = 0x2D4D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4d40;
        }
    }
    ctx->pc = 0x2D4E00u;
    // 0x2d4e00: 0x83840  sll         $a3, $t0, 1
    ctx->pc = 0x2d4e00u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x2d4e04: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2d4e04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2d4e08: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x2d4e08u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2d4e0c: 0x2074021  addu        $t0, $s0, $a3
    ctx->pc = 0x2d4e0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x2d4e10: 0x8d071924  lw          $a3, 0x1924($t0)
    ctx->pc = 0x2d4e10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 6436)));
    // 0x2d4e14: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2d4e14u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2d4e18: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d4e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d4e1c: 0xad061914  sw          $a2, 0x1914($t0)
    ctx->pc = 0x2d4e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 6420), GPR_U32(ctx, 6));
label_2d4e20:
    // 0x2d4e20: 0x8e071940  lw          $a3, 0x1940($s0)
    ctx->pc = 0x2d4e20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d4e24: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x2d4e24u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2d4e28: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d4e28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d4e2c: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2d4e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d4e30: 0x2063821  addu        $a3, $s0, $a2
    ctx->pc = 0x2d4e30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d4e34: 0x8ce81914  lw          $t0, 0x1914($a3)
    ctx->pc = 0x2d4e34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6420)));
    // 0x2d4e38: 0x83940  sll         $a3, $t0, 5
    ctx->pc = 0x2d4e38u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 5));
    // 0x2d4e3c: 0xe84021  addu        $t0, $a3, $t0
    ctx->pc = 0x2d4e3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2d4e40: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x2d4e40u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x2d4e44: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x2d4e44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2d4e48: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2d4e48u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2d4e4c: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x2d4e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x2d4e50: 0x8ce71de4  lw          $a3, 0x1DE4($a3)
    ctx->pc = 0x2d4e50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7652)));
    // 0x2d4e54: 0x10e9ff45  beq         $a3, $t1, . + 4 + (-0xBB << 2)
    ctx->pc = 0x2D4E54u;
    {
        const bool branch_taken_0x2d4e54 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 9));
        if (branch_taken_0x2d4e54) {
            ctx->pc = 0x2D4B6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4b6c;
        }
    }
    ctx->pc = 0x2D4E5Cu;
    // 0x2d4e5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d4e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4e60: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x2d4e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_2d4e64:
    // 0x2d4e64: 0x8e031940  lw          $v1, 0x1940($s0)
    ctx->pc = 0x2d4e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d4e68: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d4e68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d4e6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d4e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d4e70: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d4e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d4e74: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d4e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d4e78: 0x8c421914  lw          $v0, 0x1914($v0)
    ctx->pc = 0x2d4e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d4e7c: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2d4e7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d4e80: 0x14200261  bnez        $at, . + 4 + (0x261 << 2)
    ctx->pc = 0x2D4E80u;
    {
        const bool branch_taken_0x2d4e80 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4e80) {
            ctx->pc = 0x2D5808u;
            goto label_2d5808;
        }
    }
    ctx->pc = 0x2D4E88u;
    // 0x2d4e88: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x2d4e88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d4e8c: 0x54200005  bnel        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D4E8Cu;
    {
        const bool branch_taken_0x2d4e8c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4e8c) {
            ctx->pc = 0x2D4E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4E8Cu;
            // 0x2d4e90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D4EA4u;
            goto label_2d4ea4;
        }
    }
    ctx->pc = 0x2D4E94u;
    // 0x2d4e94: 0x28410014  slti        $at, $v0, 0x14
    ctx->pc = 0x2d4e94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d4e98: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D4E98u;
    {
        const bool branch_taken_0x2d4e98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4e98) {
            ctx->pc = 0x2D4E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4E98u;
            // 0x2d4e9c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D4EA4u;
            goto label_2d4ea4;
        }
    }
    ctx->pc = 0x2D4EA0u;
    // 0x2d4ea0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d4ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d4ea4:
    // 0x2d4ea4: 0xae0200f8  sw          $v0, 0xF8($s0)
    ctx->pc = 0x2d4ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 2));
    // 0x2d4ea8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d4ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4eac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d4eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d4eb0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d4eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d4eb4: 0x24425400  addiu       $v0, $v0, 0x5400
    ctx->pc = 0x2d4eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21504));
    // 0x2d4eb8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d4eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d4ebc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d4ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d4ec0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2d4ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d4ec4: 0x14430254  bne         $v0, $v1, . + 4 + (0x254 << 2)
    ctx->pc = 0x2D4EC4u;
    {
        const bool branch_taken_0x2d4ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d4ec4) {
            ctx->pc = 0x2D5818u;
            goto label_2d5818;
        }
    }
    ctx->pc = 0x2D4ECCu;
    // 0x2d4ecc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2d4eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d4ed0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d4ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d4ed4:
    // 0x2d4ed4: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d4ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d4ed8: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2d4ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d4edc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d4edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d4ee0: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d4ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d4ee4: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x2d4ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d4ee8: 0x8ca41920  lw          $a0, 0x1920($a1)
    ctx->pc = 0x2d4ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6432)));
    // 0x2d4eec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d4eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2d4ef0: 0xaca41920  sw          $a0, 0x1920($a1)
    ctx->pc = 0x2d4ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 6432), GPR_U32(ctx, 4));
    // 0x2d4ef4: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d4ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d4ef8: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2d4ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d4efc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d4efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d4f00: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d4f00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d4f04: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2d4f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d4f08: 0x24851920  addiu       $a1, $a0, 0x1920
    ctx->pc = 0x2d4f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 6432));
    // 0x2d4f0c: 0x8c841920  lw          $a0, 0x1920($a0)
    ctx->pc = 0x2d4f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6432)));
    // 0x2d4f10: 0x28810004  slti        $at, $a0, 0x4
    ctx->pc = 0x2d4f10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2d4f14: 0x5020023e  beql        $at, $zero, . + 4 + (0x23E << 2)
    ctx->pc = 0x2D4F14u;
    {
        const bool branch_taken_0x2d4f14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4f14) {
            ctx->pc = 0x2D4F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4F14u;
            // 0x2d4f18: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5810u;
            goto label_2d5810;
        }
    }
    ctx->pc = 0x2D4F1Cu;
    // 0x2d4f1c: 0x0  nop
    ctx->pc = 0x2d4f1cu;
    // NOP
label_2d4f20:
    // 0x2d4f20: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d4f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d4f24: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2d4f24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d4f28: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d4f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d4f2c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d4f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d4f30: 0x2043021  addu        $a2, $s0, $a0
    ctx->pc = 0x2d4f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d4f34: 0x8cc51924  lw          $a1, 0x1924($a2)
    ctx->pc = 0x2d4f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6436)));
    // 0x2d4f38: 0x8cc41920  lw          $a0, 0x1920($a2)
    ctx->pc = 0x2d4f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6432)));
    // 0x2d4f3c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d4f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d4f40: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d4f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d4f44: 0xacc41914  sw          $a0, 0x1914($a2)
    ctx->pc = 0x2d4f44u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 6420), GPR_U32(ctx, 4));
    // 0x2d4f48: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d4f48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d4f4c: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2d4f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d4f50: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d4f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d4f54: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d4f54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d4f58: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2d4f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d4f5c: 0x8c851914  lw          $a1, 0x1914($a0)
    ctx->pc = 0x2d4f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6420)));
    // 0x2d4f60: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x2d4f60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x2d4f64: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2d4f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d4f68: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2d4f68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d4f6c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2d4f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2d4f70: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d4f70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d4f74: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2d4f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d4f78: 0x8c841de4  lw          $a0, 0x1DE4($a0)
    ctx->pc = 0x2d4f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7652)));
    // 0x2d4f7c: 0x1083ffd5  beq         $a0, $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x2D4F7Cu;
    {
        const bool branch_taken_0x2d4f7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d4f7c) {
            ctx->pc = 0x2D4ED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4ed4;
        }
    }
    ctx->pc = 0x2D4F84u;
    // 0x2d4f84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d4f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4f88: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x2d4f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_2d4f8c:
    // 0x2d4f8c: 0x8e031940  lw          $v1, 0x1940($s0)
    ctx->pc = 0x2d4f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d4f90: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d4f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d4f94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d4f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d4f98: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d4f98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d4f9c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d4f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d4fa0: 0x8c421914  lw          $v0, 0x1914($v0)
    ctx->pc = 0x2d4fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d4fa4: 0x16220254  bne         $s1, $v0, . + 4 + (0x254 << 2)
    ctx->pc = 0x2D4FA4u;
    {
        const bool branch_taken_0x2d4fa4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d4fa4) {
            ctx->pc = 0x2D58F8u;
            goto label_2d58f8;
        }
    }
    ctx->pc = 0x2D4FACu;
    // 0x2d4fac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d4facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d4fb0:
    // 0x2d4fb0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2d4fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2d4fb4: 0x24635440  addiu       $v1, $v1, 0x5440
    ctx->pc = 0x2d4fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21568));
    // 0x2d4fb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d4fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4fbc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d4fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d4fc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d4fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d4fc4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d4fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d4fc8: 0x50620250  beql        $v1, $v0, . + 4 + (0x250 << 2)
    ctx->pc = 0x2D4FC8u;
    {
        const bool branch_taken_0x2d4fc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d4fc8) {
            ctx->pc = 0x2D4FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4FC8u;
            // 0x2d4fcc: 0x3c028402  lui         $v0, 0x8402 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D590Cu;
            goto label_2d590c;
        }
    }
    ctx->pc = 0x2D4FD0u;
    // 0x2d4fd0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2d4fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2d4fd4: 0x24635460  addiu       $v1, $v1, 0x5460
    ctx->pc = 0x2d4fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21600));
    // 0x2d4fd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d4fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d4fdc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d4fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d4fe0: 0x146200ee  bne         $v1, $v0, . + 4 + (0xEE << 2)
    ctx->pc = 0x2D4FE0u;
    {
        const bool branch_taken_0x2d4fe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d4fe0) {
            ctx->pc = 0x2D539Cu;
            goto label_2d539c;
        }
    }
    ctx->pc = 0x2D4FE8u;
    // 0x2d4fe8: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x2d4fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x2d4fec: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2d4fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2d4ff0: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d4ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d4ff4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2d4ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d4ff8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d4ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d4ffc: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d4ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d5000: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x2d5000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2d5004: 0x8c851914  lw          $a1, 0x1914($a0)
    ctx->pc = 0x2d5004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6420)));
    // 0x2d5008: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x2d5008u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x2d500c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2d500cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d5010: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2d5010u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d5014: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2d5014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2d5018: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d5018u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d501c: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x2d501cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2d5020: 0x8ca41948  lw          $a0, 0x1948($a1)
    ctx->pc = 0x2d5020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6472)));
    // 0x2d5024: 0x50830268  beql        $a0, $v1, . + 4 + (0x268 << 2)
    ctx->pc = 0x2D5024u;
    {
        const bool branch_taken_0x2d5024 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d5024) {
            ctx->pc = 0x2D5028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5024u;
            // 0x2d5028: 0x8e031908  lw          $v1, 0x1908($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6408)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D59C8u;
            goto label_2d59c8;
        }
    }
    ctx->pc = 0x2D502Cu;
label_2d502c:
    // 0x2d502c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d502cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d5030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5034: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2d5034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d5038:
    // 0x2d5038: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d5038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d503c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2d503cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d5040:
    // 0x2d5040: 0x8c621994  lw          $v0, 0x1994($v1)
    ctx->pc = 0x2d5040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6548)));
    // 0x2d5044: 0x54470003  bnel        $v0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D5044u;
    {
        const bool branch_taken_0x2d5044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x2d5044) {
            ctx->pc = 0x2D5048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5044u;
            // 0x2d5048: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5054u;
            goto label_2d5054;
        }
    }
    ctx->pc = 0x2D504Cu;
    // 0x2d504c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D504Cu;
    {
        const bool branch_taken_0x2d504c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d504c) {
            ctx->pc = 0x2D5074u;
            goto label_2d5074;
        }
    }
    ctx->pc = 0x2D5054u;
label_2d5054:
    // 0x2d5054: 0x28a20014  slti        $v0, $a1, 0x14
    ctx->pc = 0x2d5054u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d5058: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D5058u;
    {
        const bool branch_taken_0x2d5058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5058u;
        // 0x2d505c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5058) {
            ctx->pc = 0x2D5040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5040;
        }
    }
    ctx->pc = 0x2D5060u;
    // 0x2d5060: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2d5060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2d5064: 0x28c20014  slti        $v0, $a2, 0x14
    ctx->pc = 0x2d5064u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d5068: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2D5068u;
    {
        const bool branch_taken_0x2d5068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D506Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5068u;
        // 0x2d506c: 0x248404a4  addiu       $a0, $a0, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5068) {
            ctx->pc = 0x2D5038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5038;
        }
    }
    ctx->pc = 0x2D5070u;
    // 0x2d5070: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d5070u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d5074:
    // 0x2d5074: 0x14e000c9  bnez        $a3, . + 4 + (0xC9 << 2)
    ctx->pc = 0x2D5074u;
    {
        const bool branch_taken_0x2d5074 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5074) {
            ctx->pc = 0x2D539Cu;
            goto label_2d539c;
        }
    }
    ctx->pc = 0x2D507Cu;
    // 0x2d507c: 0x8e0300e8  lw          $v1, 0xE8($s0)
    ctx->pc = 0x2d507cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x2d5080: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d5080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d5084: 0x50620279  beql        $v1, $v0, . + 4 + (0x279 << 2)
    ctx->pc = 0x2D5084u;
    {
        const bool branch_taken_0x2d5084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d5084) {
            ctx->pc = 0x2D5088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5084u;
            // 0x2d5088: 0x3c028400  lui         $v0, 0x8400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5A6Cu;
            goto label_2d5a6c;
        }
    }
    ctx->pc = 0x2D508Cu;
label_2d508c:
    // 0x2d508c: 0x1000046c  b           . + 4 + (0x46C << 2)
    ctx->pc = 0x2D508Cu;
    {
        const bool branch_taken_0x2d508c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D508Cu;
        // 0x2d5090: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d508c) {
            ctx->pc = 0x2D6240u;
            goto label_2d6240;
        }
    }
    ctx->pc = 0x2D5094u;
label_2d5094:
    // 0x2d5094: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d5094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d5098: 0x24425480  addiu       $v0, $v0, 0x5480
    ctx->pc = 0x2d5098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21632));
    // 0x2d509c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2d509cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d50a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d50a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d50a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d50a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d50a8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2d50a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d50ac: 0x14450283  bne         $v0, $a1, . + 4 + (0x283 << 2)
    ctx->pc = 0x2D50ACu;
    {
        const bool branch_taken_0x2d50ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2d50ac) {
            ctx->pc = 0x2D5ABCu;
            goto label_2d5abc;
        }
    }
    ctx->pc = 0x2D50B4u;
    // 0x2d50b4: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x2d50b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2d50b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d50b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d50bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d50bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d50c0: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x2d50c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2d50c4: 0x2407011d  addiu       $a3, $zero, 0x11D
    ctx->pc = 0x2d50c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
label_2d50c8:
    // 0x2d50c8: 0x8e091940  lw          $t1, 0x1940($s0)
    ctx->pc = 0x2d50c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d50cc: 0x92040  sll         $a0, $t1, 1
    ctx->pc = 0x2d50ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2d50d0: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x2d50d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x2d50d4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d50d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d50d8: 0x2044821  addu        $t1, $s0, $a0
    ctx->pc = 0x2d50d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d50dc: 0x8d241914  lw          $a0, 0x1914($t1)
    ctx->pc = 0x2d50dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 6420)));
    // 0x2d50e0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2d50e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2d50e4: 0xad241914  sw          $a0, 0x1914($t1)
    ctx->pc = 0x2d50e4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 6420), GPR_U32(ctx, 4));
    // 0x2d50e8: 0x8e091940  lw          $t1, 0x1940($s0)
    ctx->pc = 0x2d50e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d50ec: 0x92040  sll         $a0, $t1, 1
    ctx->pc = 0x2d50ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2d50f0: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x2d50f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x2d50f4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d50f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d50f8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2d50f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d50fc: 0x24891914  addiu       $t1, $a0, 0x1914
    ctx->pc = 0x2d50fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 6420));
    // 0x2d5100: 0x8c841914  lw          $a0, 0x1914($a0)
    ctx->pc = 0x2d5100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6420)));
    // 0x2d5104: 0x50830002  beql        $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D5104u;
    {
        const bool branch_taken_0x2d5104 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d5104) {
            ctx->pc = 0x2D5108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5104u;
            // 0x2d5108: 0xad260000  sw          $a2, 0x0($t1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5110u;
            goto label_2d5110;
        }
    }
    ctx->pc = 0x2D510Cu;
    // 0x2d510c: 0x0  nop
    ctx->pc = 0x2d510cu;
    // NOP
label_2d5110:
    // 0x2d5110: 0x8e091940  lw          $t1, 0x1940($s0)
    ctx->pc = 0x2d5110u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5114: 0x92040  sll         $a0, $t1, 1
    ctx->pc = 0x2d5114u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2d5118: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x2d5118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x2d511c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d511cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d5120: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2d5120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d5124: 0x8c841914  lw          $a0, 0x1914($a0)
    ctx->pc = 0x2d5124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6420)));
    // 0x2d5128: 0x28810008  slti        $at, $a0, 0x8
    ctx->pc = 0x2d5128u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d512c: 0x14200254  bnez        $at, . + 4 + (0x254 << 2)
    ctx->pc = 0x2D512Cu;
    {
        const bool branch_taken_0x2d512c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d512c) {
            ctx->pc = 0x2D5A80u;
            goto label_2d5a80;
        }
    }
    ctx->pc = 0x2D5134u;
    // 0x2d5134: 0x28810010  slti        $at, $a0, 0x10
    ctx->pc = 0x2d5134u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d5138: 0x14200253  bnez        $at, . + 4 + (0x253 << 2)
    ctx->pc = 0x2D5138u;
    {
        const bool branch_taken_0x2d5138 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5138) {
            ctx->pc = 0x2D5A88u;
            goto label_2d5a88;
        }
    }
    ctx->pc = 0x2D5140u;
    // 0x2d5140: 0x28810014  slti        $at, $a0, 0x14
    ctx->pc = 0x2d5140u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d5144: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5144u;
    {
        const bool branch_taken_0x2d5144 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5144) {
            ctx->pc = 0x2D5158u;
            goto label_2d5158;
        }
    }
    ctx->pc = 0x2D514Cu;
    // 0x2d514c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D514Cu;
    {
        const bool branch_taken_0x2d514c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D514Cu;
        // 0x2d5150: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d514c) {
            ctx->pc = 0x2D5160u;
            goto label_2d5160;
        }
    }
    ctx->pc = 0x2D5154u;
    // 0x2d5154: 0x0  nop
    ctx->pc = 0x2d5154u;
    // NOP
label_2d5158:
    // 0x2d5158: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2d5158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d515c: 0x0  nop
    ctx->pc = 0x2d515cu;
    // NOP
label_2d5160:
    // 0x2d5160: 0xae0400f8  sw          $a0, 0xF8($s0)
    ctx->pc = 0x2d5160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 4));
    // 0x2d5164: 0x8e091940  lw          $t1, 0x1940($s0)
    ctx->pc = 0x2d5164u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5168: 0x92040  sll         $a0, $t1, 1
    ctx->pc = 0x2d5168u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2d516c: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x2d516cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x2d5170: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d5170u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d5174: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2d5174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d5178: 0x8c8a1914  lw          $t2, 0x1914($a0)
    ctx->pc = 0x2d5178u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6420)));
    // 0x2d517c: 0xa2140  sll         $a0, $t2, 5
    ctx->pc = 0x2d517cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
    // 0x2d5180: 0x8a4821  addu        $t1, $a0, $t2
    ctx->pc = 0x2d5180u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x2d5184: 0x920c0  sll         $a0, $t1, 3
    ctx->pc = 0x2d5184u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x2d5188: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x2d5188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2d518c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d518cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d5190: 0x2044821  addu        $t1, $s0, $a0
    ctx->pc = 0x2d5190u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d5194: 0x8d241de4  lw          $a0, 0x1DE4($t1)
    ctx->pc = 0x2d5194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 7652)));
    // 0x2d5198: 0x1083023d  beq         $a0, $v1, . + 4 + (0x23D << 2)
    ctx->pc = 0x2D5198u;
    {
        const bool branch_taken_0x2d5198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d5198) {
            ctx->pc = 0x2D5A90u;
            goto label_2d5a90;
        }
    }
    ctx->pc = 0x2D51A0u;
    // 0x2d51a0: 0x8d241948  lw          $a0, 0x1948($t1)
    ctx->pc = 0x2d51a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 6472)));
    // 0x2d51a4: 0x1488000c  bne         $a0, $t0, . + 4 + (0xC << 2)
    ctx->pc = 0x2D51A4u;
    {
        const bool branch_taken_0x2d51a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 8));
        if (branch_taken_0x2d51a4) {
            ctx->pc = 0x2D51D8u;
            goto label_2d51d8;
        }
    }
    ctx->pc = 0x2D51ACu;
    // 0x2d51ac: 0x10000238  b           . + 4 + (0x238 << 2)
    ctx->pc = 0x2D51ACu;
    {
        const bool branch_taken_0x2d51ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d51ac) {
            ctx->pc = 0x2D5A90u;
            goto label_2d5a90;
        }
    }
    ctx->pc = 0x2D51B4u;
    // 0x2d51b4: 0x0  nop
    ctx->pc = 0x2d51b4u;
    // NOP
label_2d51b8:
    // 0x2d51b8: 0x8d241944  lw          $a0, 0x1944($t1)
    ctx->pc = 0x2d51b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 6468)));
    // 0x2d51bc: 0x10880004  beq         $a0, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D51BCu;
    {
        const bool branch_taken_0x2d51bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        if (branch_taken_0x2d51bc) {
            ctx->pc = 0x2D51D0u;
            goto label_2d51d0;
        }
    }
    ctx->pc = 0x2D51C4u;
    // 0x2d51c4: 0x14870004  bne         $a0, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D51C4u;
    {
        const bool branch_taken_0x2d51c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x2d51c4) {
            ctx->pc = 0x2D51D8u;
            goto label_2d51d8;
        }
    }
    ctx->pc = 0x2D51CCu;
    // 0x2d51cc: 0x0  nop
    ctx->pc = 0x2d51ccu;
    // NOP
label_2d51d0:
    // 0x2d51d0: 0x162affbd  bne         $s1, $t2, . + 4 + (-0x43 << 2)
    ctx->pc = 0x2D51D0u;
    {
        const bool branch_taken_0x2d51d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 10));
        if (branch_taken_0x2d51d0) {
            ctx->pc = 0x2D50C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d50c8;
        }
    }
    ctx->pc = 0x2D51D8u;
label_2d51d8:
    // 0x2d51d8: 0x162a0233  bne         $s1, $t2, . + 4 + (0x233 << 2)
    ctx->pc = 0x2D51D8u;
    {
        const bool branch_taken_0x2d51d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 10));
        if (branch_taken_0x2d51d8) {
            ctx->pc = 0x2D5AA8u;
            goto label_2d5aa8;
        }
    }
    ctx->pc = 0x2D51E0u;
    // 0x2d51e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d51e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d51e4:
    // 0x2d51e4: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x2d51e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_2d51e8:
    // 0x2d51e8: 0x8e031940  lw          $v1, 0x1940($s0)
    ctx->pc = 0x2d51e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d51ec: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d51ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d51f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d51f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d51f4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2d51f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d51f8: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x2d51f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2d51fc: 0x8c421914  lw          $v0, 0x1914($v0)
    ctx->pc = 0x2d51fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d5200: 0x16220313  bne         $s1, $v0, . + 4 + (0x313 << 2)
    ctx->pc = 0x2D5200u;
    {
        const bool branch_taken_0x2d5200 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d5200) {
            ctx->pc = 0x2D5E50u;
            goto label_2d5e50;
        }
    }
    ctx->pc = 0x2D5208u;
    // 0x2d5208: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2d5208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d520c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2d520cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2d5210: 0x248453c0  addiu       $a0, $a0, 0x53C0
    ctx->pc = 0x2d5210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21440));
    // 0x2d5214: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d5214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d5218: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d5218u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d521c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d521cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d5220: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2d5220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d5224: 0x14820291  bne         $a0, $v0, . + 4 + (0x291 << 2)
    ctx->pc = 0x2D5224u;
    {
        const bool branch_taken_0x2d5224 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d5224) {
            ctx->pc = 0x2D5C6Cu;
            goto label_2d5c6c;
        }
    }
    ctx->pc = 0x2D522Cu;
    // 0x2d522c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x2d522cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2d5230:
    // 0x2d5230: 0x2032821  addu        $a1, $s0, $v1
    ctx->pc = 0x2d5230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d5234: 0x8e0600f0  lw          $a2, 0xF0($s0)
    ctx->pc = 0x2d5234u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x2d5238: 0x8ca31910  lw          $v1, 0x1910($a1)
    ctx->pc = 0x2d5238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6416)));
    // 0x2d523c: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x2d523cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d5240: 0xaca31910  sw          $v1, 0x1910($a1)
    ctx->pc = 0x2d5240u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 6416), GPR_U32(ctx, 3));
    // 0x2d5244: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d5244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5248: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d5248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d524c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d524cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d5250: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d5250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d5254: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2d5254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d5258: 0x24651910  addiu       $a1, $v1, 0x1910
    ctx->pc = 0x2d5258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 6416));
    // 0x2d525c: 0x8c631910  lw          $v1, 0x1910($v1)
    ctx->pc = 0x2d525cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6416)));
    // 0x2d5260: 0x462027a  bltzl       $v1, . + 4 + (0x27A << 2)
    ctx->pc = 0x2D5260u;
    {
        const bool branch_taken_0x2d5260 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2d5260) {
            ctx->pc = 0x2D5264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5260u;
            // 0x2d5264: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5C4Cu;
            goto label_2d5c4c;
        }
    }
    ctx->pc = 0x2D5268u;
label_2d5268:
    // 0x2d5268: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d5268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d526c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d526cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d5270: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d5270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d5274: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d5274u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d5278: 0x2032821  addu        $a1, $s0, $v1
    ctx->pc = 0x2d5278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d527c: 0x8ca71914  lw          $a3, 0x1914($a1)
    ctx->pc = 0x2d527cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6420)));
    // 0x2d5280: 0x8ca81910  lw          $t0, 0x1910($a1)
    ctx->pc = 0x2d5280u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6416)));
    // 0x2d5284: 0x73140  sll         $a2, $a3, 5
    ctx->pc = 0x2d5284u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x2d5288: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x2d5288u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d528c: 0x82880  sll         $a1, $t0, 2
    ctx->pc = 0x2d528cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2d5290: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x2d5290u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2d5294: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2d5294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2d5298: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2d5298u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d529c: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x2d529cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d52a0: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d52a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d52a4: 0x8ca51944  lw          $a1, 0x1944($a1)
    ctx->pc = 0x2d52a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6468)));
    // 0x2d52a8: 0x10a4ffe1  beq         $a1, $a0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x2D52A8u;
    {
        const bool branch_taken_0x2d52a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2d52a8) {
            ctx->pc = 0x2D5230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5230;
        }
    }
    ctx->pc = 0x2D52B0u;
    // 0x2d52b0: 0x16480269  bne         $s2, $t0, . + 4 + (0x269 << 2)
    ctx->pc = 0x2D52B0u;
    {
        const bool branch_taken_0x2d52b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 8));
        if (branch_taken_0x2d52b0) {
            ctx->pc = 0x2D5C58u;
            goto label_2d5c58;
        }
    }
    ctx->pc = 0x2D52B8u;
    // 0x2d52b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d52b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d52bc:
    // 0x2d52bc: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x2d52bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_2d52c0:
    // 0x2d52c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d52c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d52c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d52c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d52c8: 0x24425400  addiu       $v0, $v0, 0x5400
    ctx->pc = 0x2d52c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21504));
    // 0x2d52cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d52ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d52d0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d52d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d52d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d52d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d52d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2d52d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d52dc: 0x144302a1  bne         $v0, $v1, . + 4 + (0x2A1 << 2)
    ctx->pc = 0x2D52DCu;
    {
        const bool branch_taken_0x2d52dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d52dc) {
            ctx->pc = 0x2D5D64u;
            goto label_2d5d64;
        }
    }
    ctx->pc = 0x2D52E4u;
    // 0x2d52e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2d52e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d52e8: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x2d52e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2d52ec:
    // 0x2d52ec: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d52ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d52f0: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d52f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d52f4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d52f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d52f8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d52f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d52fc: 0x2032821  addu        $a1, $s0, $v1
    ctx->pc = 0x2d52fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d5300: 0x8ca31910  lw          $v1, 0x1910($a1)
    ctx->pc = 0x2d5300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6416)));
    // 0x2d5304: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d5304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d5308: 0xaca31910  sw          $v1, 0x1910($a1)
    ctx->pc = 0x2d5308u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 6416), GPR_U32(ctx, 3));
    // 0x2d530c: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d530cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5310: 0x8e0700f0  lw          $a3, 0xF0($s0)
    ctx->pc = 0x2d5310u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x2d5314: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d5314u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d5318: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d5318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d531c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d531cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d5320: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2d5320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d5324: 0x8c651910  lw          $a1, 0x1910($v1)
    ctx->pc = 0x2d5324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6416)));
    // 0x2d5328: 0x24661910  addiu       $a2, $v1, 0x1910
    ctx->pc = 0x2d5328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 6416));
    // 0x2d532c: 0xa7001a  div         $zero, $a1, $a3
    ctx->pc = 0x2d532cu;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2d5330: 0x1810  mfhi        $v1
    ctx->pc = 0x2d5330u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2d5334: 0x50600283  beql        $v1, $zero, . + 4 + (0x283 << 2)
    ctx->pc = 0x2D5334u;
    {
        const bool branch_taken_0x2d5334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5334) {
            ctx->pc = 0x2D5338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5334u;
            // 0x2d5338: 0xa71823  subu        $v1, $a1, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5D44u;
            goto label_2d5d44;
        }
    }
    ctx->pc = 0x2D533Cu;
    // 0x2d533c: 0x0  nop
    ctx->pc = 0x2d533cu;
    // NOP
label_2d5340:
    // 0x2d5340: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d5340u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5344: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d5344u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d5348: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d5348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d534c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d534cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d5350: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2d5350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d5354: 0x8c661914  lw          $a2, 0x1914($v1)
    ctx->pc = 0x2d5354u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d5358: 0x8c671910  lw          $a3, 0x1910($v1)
    ctx->pc = 0x2d5358u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6416)));
    // 0x2d535c: 0x62940  sll         $a1, $a2, 5
    ctx->pc = 0x2d535cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2d5360: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2d5360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d5364: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2d5364u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2d5368: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d5368u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d536c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d536cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d5370: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d5370u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d5374: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x2d5374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x2d5378: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2d5378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2d537c: 0x8c631944  lw          $v1, 0x1944($v1)
    ctx->pc = 0x2d537cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6468)));
    // 0x2d5380: 0x1064ffda  beq         $v1, $a0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2D5380u;
    {
        const bool branch_taken_0x2d5380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2d5380) {
            ctx->pc = 0x2D52ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d52ec;
        }
    }
    ctx->pc = 0x2D5388u;
    // 0x2d5388: 0x16470271  bne         $s2, $a3, . + 4 + (0x271 << 2)
    ctx->pc = 0x2D5388u;
    {
        const bool branch_taken_0x2d5388 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 7));
        if (branch_taken_0x2d5388) {
            ctx->pc = 0x2D5D50u;
            goto label_2d5d50;
        }
    }
    ctx->pc = 0x2D5390u;
    // 0x2d5390: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d5390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d5394:
    // 0x2d5394: 0x100002ae  b           . + 4 + (0x2AE << 2)
    ctx->pc = 0x2D5394u;
    {
        const bool branch_taken_0x2d5394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5394u;
        // 0x2d5398: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5394) {
            ctx->pc = 0x2D5E50u;
            goto label_2d5e50;
        }
    }
    ctx->pc = 0x2D539Cu;
label_2d539c:
    // 0x2d539c: 0x100003a8  b           . + 4 + (0x3A8 << 2)
    ctx->pc = 0x2D539Cu;
    {
        const bool branch_taken_0x2d539c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D53A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D539Cu;
        // 0x2d53a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d539c) {
            ctx->pc = 0x2D6240u;
            goto label_2d6240;
        }
    }
    ctx->pc = 0x2D53A4u;
label_2d53a4:
    // 0x2d53a4: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2d53a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2d53a8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2d53a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2d53ac: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2d53acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2d53b0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2d53b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2d53b4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2d53b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2d53b8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d53b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d53bc: 0x24e753c0  addiu       $a3, $a3, 0x53C0
    ctx->pc = 0x2d53bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21440));
    // 0x2d53c0: 0x24c653e0  addiu       $a2, $a2, 0x53E0
    ctx->pc = 0x2d53c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21472));
    // 0x2d53c4: 0x24a55400  addiu       $a1, $a1, 0x5400
    ctx->pc = 0x2d53c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21504));
    // 0x2d53c8: 0x24845420  addiu       $a0, $a0, 0x5420
    ctx->pc = 0x2d53c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21536));
    // 0x2d53cc: 0x24635480  addiu       $v1, $v1, 0x5480
    ctx->pc = 0x2d53ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21632));
    // 0x2d53d0: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2d53d0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2d53d4: 0x244254a0  addiu       $v0, $v0, 0x54A0
    ctx->pc = 0x2d53d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21664));
    // 0x2d53d8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2d53d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2d53dc: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x2d53dcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x2d53e0: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x2d53e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d53e4: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2d53e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2d53e8: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d53e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d53ec: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x2d53ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x2d53f0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x2d53f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d53f4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2d53f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d53f8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2d53f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d53fc: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2d53fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x2d5400: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2d5400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d5404: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d5404u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d5408: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d5408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d540c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2d540cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2d5410: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d5410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d5414: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d5414u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d5418: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d5418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d541c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2d541cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2d5420: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d5420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d5424: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d5424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d5428: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d5428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d542c: 0x1000fda5  b           . + 4 + (-0x25B << 2)
    ctx->pc = 0x2D542Cu;
    {
        const bool branch_taken_0x2d542c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D542Cu;
        // 0x2d5430: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d542c) {
            ctx->pc = 0x2D4AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4ac4;
        }
    }
    ctx->pc = 0x2D5434u;
label_2d5434:
    // 0x2d5434: 0x1000fdda  b           . + 4 + (-0x226 << 2)
    ctx->pc = 0x2D5434u;
    {
        const bool branch_taken_0x2d5434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5434u;
        // 0x2d5438: 0xae0b7618  sw          $t3, 0x7618($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 30232), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5434) {
            ctx->pc = 0x2D4BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4ba0;
        }
    }
    ctx->pc = 0x2D543Cu;
    // 0x2d543c: 0x0  nop
    ctx->pc = 0x2d543cu;
    // NOP
label_2d5440:
    // 0x2d5440: 0x1000fdf5  b           . + 4 + (-0x20B << 2)
    ctx->pc = 0x2D5440u;
    {
        const bool branch_taken_0x2d5440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5440u;
        // 0x2d5444: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5440) {
            ctx->pc = 0x2D4C18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4c18;
        }
    }
    ctx->pc = 0x2D5448u;
label_2d5448:
    // 0x2d5448: 0x1000fdf3  b           . + 4 + (-0x20D << 2)
    ctx->pc = 0x2D5448u;
    {
        const bool branch_taken_0x2d5448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5448u;
        // 0x2d544c: 0x160402d  daddu       $t0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5448) {
            ctx->pc = 0x2D4C18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4c18;
        }
    }
    ctx->pc = 0x2D5450u;
label_2d5450:
    // 0x2d5450: 0x1000fe01  b           . + 4 + (-0x1FF << 2)
    ctx->pc = 0x2D5450u;
    {
        const bool branch_taken_0x2d5450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5450u;
        // 0x2d5454: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5450) {
            ctx->pc = 0x2D4C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4c58;
        }
    }
    ctx->pc = 0x2D5458u;
label_2d5458:
    // 0x2d5458: 0x1000fdff  b           . + 4 + (-0x201 << 2)
    ctx->pc = 0x2D5458u;
    {
        const bool branch_taken_0x2d5458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5458u;
        // 0x2d545c: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5458) {
            ctx->pc = 0x2D4C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4c58;
        }
    }
    ctx->pc = 0x2D5460u;
label_2d5460:
    // 0x2d5460: 0x1000fe25  b           . + 4 + (-0x1DB << 2)
    ctx->pc = 0x2D5460u;
    {
        const bool branch_taken_0x2d5460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5460u;
        // 0x2d5464: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5460) {
            ctx->pc = 0x2D4CF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4cf8;
        }
    }
    ctx->pc = 0x2D5468u;
label_2d5468:
    // 0x2d5468: 0x1000fe17  b           . + 4 + (-0x1E9 << 2)
    ctx->pc = 0x2D5468u;
    {
        const bool branch_taken_0x2d5468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5468u;
        // 0x2d546c: 0x160382d  daddu       $a3, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5468) {
            ctx->pc = 0x2D4CC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4cc8;
        }
    }
    ctx->pc = 0x2D5470u;
label_2d5470:
    // 0x2d5470: 0x1000fe2f  b           . + 4 + (-0x1D1 << 2)
    ctx->pc = 0x2D5470u;
    {
        const bool branch_taken_0x2d5470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5470u;
        // 0x2d5474: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5470) {
            ctx->pc = 0x2D4D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4d30;
        }
    }
    ctx->pc = 0x2D5478u;
label_2d5478:
    // 0x2d5478: 0x1000fe2d  b           . + 4 + (-0x1D3 << 2)
    ctx->pc = 0x2D5478u;
    {
        const bool branch_taken_0x2d5478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5478u;
        // 0x2d547c: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5478) {
            ctx->pc = 0x2D4D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4d30;
        }
    }
    ctx->pc = 0x2D5480u;
label_2d5480:
    // 0x2d5480: 0x1000fe33  b           . + 4 + (-0x1CD << 2)
    ctx->pc = 0x2D5480u;
    {
        const bool branch_taken_0x2d5480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5480u;
        // 0x2d5484: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5480) {
            ctx->pc = 0x2D4D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4d50;
        }
    }
    ctx->pc = 0x2D5488u;
label_2d5488:
    // 0x2d5488: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2d5488u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2d548c: 0x24e753e0  addiu       $a3, $a3, 0x53E0
    ctx->pc = 0x2d548cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21472));
    // 0x2d5490: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x2d5490u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2d5494: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x2d5494u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d5498: 0x14ebfe72  bne         $a3, $t3, . + 4 + (-0x18E << 2)
    ctx->pc = 0x2D5498u;
    {
        const bool branch_taken_0x2d5498 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 11));
        if (branch_taken_0x2d5498) {
            ctx->pc = 0x2D4E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4e64;
        }
    }
    ctx->pc = 0x2D54A0u;
    // 0x2d54a0: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x2d54a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d54a4: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x2d54a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d54a8:
    // 0x2d54a8: 0x2063821  addu        $a3, $s0, $a2
    ctx->pc = 0x2d54a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d54ac: 0x8ce61924  lw          $a2, 0x1924($a3)
    ctx->pc = 0x2d54acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6436)));
    // 0x2d54b0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2d54b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2d54b4: 0xace61924  sw          $a2, 0x1924($a3)
    ctx->pc = 0x2d54b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 6436), GPR_U32(ctx, 6));
    // 0x2d54b8: 0x8e071940  lw          $a3, 0x1940($s0)
    ctx->pc = 0x2d54b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d54bc: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x2d54bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2d54c0: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d54c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d54c4: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2d54c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d54c8: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x2d54c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d54cc: 0x24c71924  addiu       $a3, $a2, 0x1924
    ctx->pc = 0x2d54ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 6436));
    // 0x2d54d0: 0x8cc61924  lw          $a2, 0x1924($a2)
    ctx->pc = 0x2d54d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6436)));
    // 0x2d54d4: 0x28c10005  slti        $at, $a2, 0x5
    ctx->pc = 0x2d54d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2d54d8: 0x502000b7  beql        $at, $zero, . + 4 + (0xB7 << 2)
    ctx->pc = 0x2D54D8u;
    {
        const bool branch_taken_0x2d54d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d54d8) {
            ctx->pc = 0x2D54DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D54D8u;
            // 0x2d54dc: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D57B8u;
            goto label_2d57b8;
        }
    }
    ctx->pc = 0x2D54E0u;
label_2d54e0:
    // 0x2d54e0: 0x8e071940  lw          $a3, 0x1940($s0)
    ctx->pc = 0x2d54e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d54e4: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x2d54e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2d54e8: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d54e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d54ec: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2d54ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d54f0: 0x2065021  addu        $t2, $s0, $a2
    ctx->pc = 0x2d54f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d54f4: 0x8d471924  lw          $a3, 0x1924($t2)
    ctx->pc = 0x2d54f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 6436)));
    // 0x2d54f8: 0x8d461920  lw          $a2, 0x1920($t2)
    ctx->pc = 0x2d54f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 6432)));
    // 0x2d54fc: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2d54fcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2d5500: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d5500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d5504: 0xad461914  sw          $a2, 0x1914($t2)
    ctx->pc = 0x2d5504u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 6420), GPR_U32(ctx, 6));
    // 0x2d5508: 0x8e071940  lw          $a3, 0x1940($s0)
    ctx->pc = 0x2d5508u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d550c: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x2d550cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2d5510: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d5510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d5514: 0x650c0  sll         $t2, $a2, 3
    ctx->pc = 0x2d5514u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d5518: 0x20a6021  addu        $t4, $s0, $t2
    ctx->pc = 0x2d5518u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x2d551c: 0x8d861914  lw          $a2, 0x1914($t4)
    ctx->pc = 0x2d551cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 6420)));
    // 0x2d5520: 0x28c10008  slti        $at, $a2, 0x8
    ctx->pc = 0x2d5520u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d5524: 0x142000a6  bnez        $at, . + 4 + (0xA6 << 2)
    ctx->pc = 0x2D5524u;
    {
        const bool branch_taken_0x2d5524 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5524) {
            ctx->pc = 0x2D57C0u;
            goto label_2d57c0;
        }
    }
    ctx->pc = 0x2D552Cu;
    // 0x2d552c: 0x28c10010  slti        $at, $a2, 0x10
    ctx->pc = 0x2d552cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d5530: 0x142000a5  bnez        $at, . + 4 + (0xA5 << 2)
    ctx->pc = 0x2D5530u;
    {
        const bool branch_taken_0x2d5530 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5530) {
            ctx->pc = 0x2D57C8u;
            goto label_2d57c8;
        }
    }
    ctx->pc = 0x2D5538u;
    // 0x2d5538: 0x28c10014  slti        $at, $a2, 0x14
    ctx->pc = 0x2d5538u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d553c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D553Cu;
    {
        const bool branch_taken_0x2d553c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d553c) {
            ctx->pc = 0x2D5550u;
            goto label_2d5550;
        }
    }
    ctx->pc = 0x2D5544u;
    // 0x2d5544: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5544u;
    {
        const bool branch_taken_0x2d5544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5544u;
        // 0x2d5548: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5544) {
            ctx->pc = 0x2D5558u;
            goto label_2d5558;
        }
    }
    ctx->pc = 0x2D554Cu;
    // 0x2d554c: 0x0  nop
    ctx->pc = 0x2d554cu;
    // NOP
label_2d5550:
    // 0x2d5550: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x2d5550u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5554: 0x0  nop
    ctx->pc = 0x2d5554u;
    // NOP
label_2d5558:
    // 0x2d5558: 0x10a70037  beq         $a1, $a3, . + 4 + (0x37 << 2)
    ctx->pc = 0x2D5558u;
    {
        const bool branch_taken_0x2d5558 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x2d5558) {
            ctx->pc = 0x2D5638u;
            goto label_2d5638;
        }
    }
    ctx->pc = 0x2D5560u;
    // 0x2d5560: 0x28c10008  slti        $at, $a2, 0x8
    ctx->pc = 0x2d5560u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d5564: 0x1420009a  bnez        $at, . + 4 + (0x9A << 2)
    ctx->pc = 0x2D5564u;
    {
        const bool branch_taken_0x2d5564 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5564) {
            ctx->pc = 0x2D57D0u;
            goto label_2d57d0;
        }
    }
    ctx->pc = 0x2D556Cu;
    // 0x2d556c: 0x28c10010  slti        $at, $a2, 0x10
    ctx->pc = 0x2d556cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d5570: 0x14200099  bnez        $at, . + 4 + (0x99 << 2)
    ctx->pc = 0x2D5570u;
    {
        const bool branch_taken_0x2d5570 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5570) {
            ctx->pc = 0x2D57D8u;
            goto label_2d57d8;
        }
    }
    ctx->pc = 0x2D5578u;
    // 0x2d5578: 0x28c10014  slti        $at, $a2, 0x14
    ctx->pc = 0x2d5578u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d557c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D557Cu;
    {
        const bool branch_taken_0x2d557c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d557c) {
            ctx->pc = 0x2D5590u;
            goto label_2d5590;
        }
    }
    ctx->pc = 0x2D5584u;
    // 0x2d5584: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5584u;
    {
        const bool branch_taken_0x2d5584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5584u;
        // 0x2d5588: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5584) {
            ctx->pc = 0x2D5598u;
            goto label_2d5598;
        }
    }
    ctx->pc = 0x2D558Cu;
    // 0x2d558c: 0x0  nop
    ctx->pc = 0x2d558cu;
    // NOP
label_2d5590:
    // 0x2d5590: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x2d5590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5594: 0x0  nop
    ctx->pc = 0x2d5594u;
    // NOP
label_2d5598:
    // 0x2d5598: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d5598u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d559c: 0xbd3821  addu        $a3, $a1, $sp
    ctx->pc = 0x2d559cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x2d55a0: 0x8ced0040  lw          $t5, 0x40($a3)
    ctx->pc = 0x2d55a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 64)));
    // 0x2d55a4: 0x20a2821  addu        $a1, $s0, $t2
    ctx->pc = 0x2d55a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x2d55a8: 0x8ca71914  lw          $a3, 0x1914($a1)
    ctx->pc = 0x2d55a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6420)));
    // 0x2d55ac: 0xd2940  sll         $a1, $t5, 5
    ctx->pc = 0x2d55acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
    // 0x2d55b0: 0xad5021  addu        $t2, $a1, $t5
    ctx->pc = 0x2d55b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x2d55b4: 0xa28c0  sll         $a1, $t2, 3
    ctx->pc = 0x2d55b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x2d55b8: 0x1452821  addu        $a1, $t2, $a1
    ctx->pc = 0x2d55b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x2d55bc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d55bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d55c0: 0x2055021  addu        $t2, $s0, $a1
    ctx->pc = 0x2d55c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x2d55c4: 0x0  nop
    ctx->pc = 0x2d55c4u;
    // NOP
label_2d55c8:
    // 0x2d55c8: 0x28e10008  slti        $at, $a3, 0x8
    ctx->pc = 0x2d55c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d55cc: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D55CCu;
    {
        const bool branch_taken_0x2d55cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d55cc) {
            ctx->pc = 0x2D55E0u;
            goto label_2d55e0;
        }
    }
    ctx->pc = 0x2D55D4u;
    // 0x2d55d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2D55D4u;
    {
        const bool branch_taken_0x2d55d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D55D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D55D4u;
        // 0x2d55d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d55d4) {
            ctx->pc = 0x2D5608u;
            goto label_2d5608;
        }
    }
    ctx->pc = 0x2D55DCu;
    // 0x2d55dc: 0x0  nop
    ctx->pc = 0x2d55dcu;
    // NOP
label_2d55e0:
    // 0x2d55e0: 0x28c10010  slti        $at, $a2, 0x10
    ctx->pc = 0x2d55e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d55e4: 0x14200080  bnez        $at, . + 4 + (0x80 << 2)
    ctx->pc = 0x2D55E4u;
    {
        const bool branch_taken_0x2d55e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d55e4) {
            ctx->pc = 0x2D57E8u;
            goto label_2d57e8;
        }
    }
    ctx->pc = 0x2D55ECu;
    // 0x2d55ec: 0x28c10014  slti        $at, $a2, 0x14
    ctx->pc = 0x2d55ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d55f0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D55F0u;
    {
        const bool branch_taken_0x2d55f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d55f0) {
            ctx->pc = 0x2D5600u;
            goto label_2d5600;
        }
    }
    ctx->pc = 0x2D55F8u;
    // 0x2d55f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D55F8u;
    {
        const bool branch_taken_0x2d55f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D55FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D55F8u;
        // 0x2d55fc: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d55f8) {
            ctx->pc = 0x2D5608u;
            goto label_2d5608;
        }
    }
    ctx->pc = 0x2D5600u;
label_2d5600:
    // 0x2d5600: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x2d5600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5604: 0x0  nop
    ctx->pc = 0x2d5604u;
    // NOP
label_2d5608:
    // 0x2d5608: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d5608u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d560c: 0xbd2821  addu        $a1, $a1, $sp
    ctx->pc = 0x2d560cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x2d5610: 0x8ca50044  lw          $a1, 0x44($a1)
    ctx->pc = 0x2d5610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x2d5614: 0xad082a  slt         $at, $a1, $t5
    ctx->pc = 0x2d5614u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x2d5618: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D5618u;
    {
        const bool branch_taken_0x2d5618 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5618) {
            ctx->pc = 0x2D5638u;
            goto label_2d5638;
        }
    }
    ctx->pc = 0x2D5620u;
    // 0x2d5620: 0x8d451de4  lw          $a1, 0x1DE4($t2)
    ctx->pc = 0x2d5620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 7652)));
    // 0x2d5624: 0x14a8006e  bne         $a1, $t0, . + 4 + (0x6E << 2)
    ctx->pc = 0x2D5624u;
    {
        const bool branch_taken_0x2d5624 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 8));
        if (branch_taken_0x2d5624) {
            ctx->pc = 0x2D57E0u;
            goto label_2d57e0;
        }
    }
    ctx->pc = 0x2D562Cu;
    // 0x2d562c: 0x254a04a4  addiu       $t2, $t2, 0x4A4
    ctx->pc = 0x2d562cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1188));
    // 0x2d5630: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2D5630u;
    {
        const bool branch_taken_0x2d5630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5630u;
        // 0x2d5634: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5630) {
            ctx->pc = 0x2D55C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d55c8;
        }
    }
    ctx->pc = 0x2D5638u;
label_2d5638:
    // 0x2d5638: 0x28c10008  slti        $at, $a2, 0x8
    ctx->pc = 0x2d5638u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d563c: 0x1420006c  bnez        $at, . + 4 + (0x6C << 2)
    ctx->pc = 0x2D563Cu;
    {
        const bool branch_taken_0x2d563c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d563c) {
            ctx->pc = 0x2D57F0u;
            goto label_2d57f0;
        }
    }
    ctx->pc = 0x2D5644u;
    // 0x2d5644: 0x28c10010  slti        $at, $a2, 0x10
    ctx->pc = 0x2d5644u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d5648: 0x1420006b  bnez        $at, . + 4 + (0x6B << 2)
    ctx->pc = 0x2D5648u;
    {
        const bool branch_taken_0x2d5648 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5648) {
            ctx->pc = 0x2D57F8u;
            goto label_2d57f8;
        }
    }
    ctx->pc = 0x2D5650u;
    // 0x2d5650: 0x28c10014  slti        $at, $a2, 0x14
    ctx->pc = 0x2d5650u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d5654: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5654u;
    {
        const bool branch_taken_0x2d5654 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5654) {
            ctx->pc = 0x2D5668u;
            goto label_2d5668;
        }
    }
    ctx->pc = 0x2D565Cu;
    // 0x2d565c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D565Cu;
    {
        const bool branch_taken_0x2d565c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D565Cu;
        // 0x2d5660: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d565c) {
            ctx->pc = 0x2D5670u;
            goto label_2d5670;
        }
    }
    ctx->pc = 0x2D5664u;
    // 0x2d5664: 0x0  nop
    ctx->pc = 0x2d5664u;
    // NOP
label_2d5668:
    // 0x2d5668: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x2d5668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d566c: 0x0  nop
    ctx->pc = 0x2d566cu;
    // NOP
label_2d5670:
    // 0x2d5670: 0x28860002  slti        $a2, $a0, 0x2
    ctx->pc = 0x2d5670u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d5674: 0x14c0003e  bnez        $a2, . + 4 + (0x3E << 2)
    ctx->pc = 0x2D5674u;
    {
        const bool branch_taken_0x2d5674 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5674) {
            ctx->pc = 0x2D5770u;
            goto label_2d5770;
        }
    }
    ctx->pc = 0x2D567Cu;
    // 0x2d567c: 0x0  nop
    ctx->pc = 0x2d567cu;
    // NOP
label_2d5680:
    // 0x2d5680: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x2d5680u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d5684: 0x1020005e  beqz        $at, . + 4 + (0x5E << 2)
    ctx->pc = 0x2D5684u;
    {
        const bool branch_taken_0x2d5684 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5684) {
            ctx->pc = 0x2D5800u;
            goto label_2d5800;
        }
    }
    ctx->pc = 0x2D568Cu;
    // 0x2d568c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2d568cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_2d5690:
    // 0x2d5690: 0x28660014  slti        $a2, $v1, 0x14
    ctx->pc = 0x2d5690u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d5694: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D5694u;
    {
        const bool branch_taken_0x2d5694 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5694) {
            ctx->pc = 0x2D56A0u;
            goto label_2d56a0;
        }
    }
    ctx->pc = 0x2D569Cu;
    // 0x2d569c: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x2d569cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_2d56a0:
    // 0x2d56a0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D56A0u;
    {
        const bool branch_taken_0x2d56a0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D56A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D56A0u;
        // 0x2d56a4: 0x33083  sra         $a2, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d56a0) {
            ctx->pc = 0x2D56B0u;
            goto label_2d56b0;
        }
    }
    ctx->pc = 0x2D56A8u;
    // 0x2d56a8: 0x24660003  addiu       $a2, $v1, 0x3
    ctx->pc = 0x2d56a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x2d56ac: 0x63083  sra         $a2, $a2, 2
    ctx->pc = 0x2d56acu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
label_2d56b0:
    // 0x2d56b0: 0xad861924  sw          $a2, 0x1924($t4)
    ctx->pc = 0x2d56b0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 6436), GPR_U32(ctx, 6));
    // 0x2d56b4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2d56b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d56b8: 0x8e071940  lw          $a3, 0x1940($s0)
    ctx->pc = 0x2d56b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d56bc: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x2d56bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2d56c0: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d56c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d56c4: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2d56c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d56c8: 0x2066021  addu        $t4, $s0, $a2
    ctx->pc = 0x2d56c8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d56cc: 0x8d861924  lw          $a2, 0x1924($t4)
    ctx->pc = 0x2d56ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 6436)));
    // 0x2d56d0: 0x8d8d1920  lw          $t5, 0x1920($t4)
    ctx->pc = 0x2d56d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 6432)));
    // 0x2d56d4: 0x67080  sll         $t6, $a2, 2
    ctx->pc = 0x2d56d4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d56d8: 0x631c0  sll         $a2, $a2, 7
    ctx->pc = 0x2d56d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 7));
    // 0x2d56dc: 0xd6900  sll         $t5, $t5, 4
    ctx->pc = 0x2d56dcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x2d56e0: 0xce7021  addu        $t6, $a2, $t6
    ctx->pc = 0x2d56e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x2d56e4: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x2d56e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
    // 0x2d56e8: 0xe30c0  sll         $a2, $t6, 3
    ctx->pc = 0x2d56e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x2d56ec: 0x25ad0060  addiu       $t5, $t5, 0x60
    ctx->pc = 0x2d56ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 96));
    // 0x2d56f0: 0x1c63021  addu        $a2, $t6, $a2
    ctx->pc = 0x2d56f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x2d56f4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2d56f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d56f8: 0x2069021  addu        $s2, $s0, $a2
    ctx->pc = 0x2d56f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d56fc: 0x0  nop
    ctx->pc = 0x2d56fcu;
    // NOP
label_2d5700:
    // 0x2d5700: 0x8da60000  lw          $a2, 0x0($t5)
    ctx->pc = 0x2d5700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x2d5704: 0x67140  sll         $t6, $a2, 5
    ctx->pc = 0x2d5704u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2d5708: 0x1c67821  addu        $t7, $t6, $a2
    ctx->pc = 0x2d5708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x2d570c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x2d570cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x2d5710: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x2d5710u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x2d5714: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x2d5714u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x2d5718: 0x24e7021  addu        $t6, $s2, $t6
    ctx->pc = 0x2d5718u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
    // 0x2d571c: 0x8dce1de4  lw          $t6, 0x1DE4($t6)
    ctx->pc = 0x2d571cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 7652)));
    // 0x2d5720: 0x11c80003  beq         $t6, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D5720u;
    {
        const bool branch_taken_0x2d5720 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 8));
        if (branch_taken_0x2d5720) {
            ctx->pc = 0x2D5730u;
            goto label_2d5730;
        }
    }
    ctx->pc = 0x2D5728u;
    // 0x2d5728: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D5728u;
    {
        const bool branch_taken_0x2d5728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5728u;
        // 0x2d572c: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5728) {
            ctx->pc = 0x2D5740u;
            goto label_2d5740;
        }
    }
    ctx->pc = 0x2D5730u;
label_2d5730:
    // 0x2d5730: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x2d5730u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2d5734: 0x294e0004  slti        $t6, $t2, 0x4
    ctx->pc = 0x2d5734u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2d5738: 0x15c0fff1  bnez        $t6, . + 4 + (-0xF << 2)
    ctx->pc = 0x2D5738u;
    {
        const bool branch_taken_0x2d5738 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5738u;
        // 0x2d573c: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5738) {
            ctx->pc = 0x2D5700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5700;
        }
    }
    ctx->pc = 0x2D5740u;
label_2d5740:
    // 0x2d5740: 0x2502b  sltu        $t2, $zero, $v0
    ctx->pc = 0x2d5740u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2d5744: 0x394a0001  xori        $t2, $t2, 0x1
    ctx->pc = 0x2d5744u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) ^ (uint64_t)(uint16_t)1);
    // 0x2d5748: 0x1540ffcd  bnez        $t2, . + 4 + (-0x33 << 2)
    ctx->pc = 0x2D5748u;
    {
        const bool branch_taken_0x2d5748 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5748) {
            ctx->pc = 0x2D5680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5680;
        }
    }
    ctx->pc = 0x2D5750u;
    // 0x2d5750: 0x75040  sll         $t2, $a3, 1
    ctx->pc = 0x2d5750u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2d5754: 0x1473821  addu        $a3, $t2, $a3
    ctx->pc = 0x2d5754u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x2d5758: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x2d5758u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2d575c: 0x2075021  addu        $t2, $s0, $a3
    ctx->pc = 0x2d575cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x2d5760: 0x8d471924  lw          $a3, 0x1924($t2)
    ctx->pc = 0x2d5760u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 6436)));
    // 0x2d5764: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2d5764u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2d5768: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d5768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d576c: 0xad461914  sw          $a2, 0x1914($t2)
    ctx->pc = 0x2d576cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 6420), GPR_U32(ctx, 6));
label_2d5770:
    // 0x2d5770: 0x8e071940  lw          $a3, 0x1940($s0)
    ctx->pc = 0x2d5770u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5774: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x2d5774u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2d5778: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2d5778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d577c: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2d577cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d5780: 0x2063821  addu        $a3, $s0, $a2
    ctx->pc = 0x2d5780u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d5784: 0x8cea1914  lw          $t2, 0x1914($a3)
    ctx->pc = 0x2d5784u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6420)));
    // 0x2d5788: 0xa3940  sll         $a3, $t2, 5
    ctx->pc = 0x2d5788u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
    // 0x2d578c: 0xea5021  addu        $t2, $a3, $t2
    ctx->pc = 0x2d578cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x2d5790: 0xa38c0  sll         $a3, $t2, 3
    ctx->pc = 0x2d5790u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x2d5794: 0x1473821  addu        $a3, $t2, $a3
    ctx->pc = 0x2d5794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x2d5798: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2d5798u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2d579c: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x2d579cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x2d57a0: 0x8ce71de4  lw          $a3, 0x1DE4($a3)
    ctx->pc = 0x2d57a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7652)));
    // 0x2d57a4: 0x10e8ff40  beq         $a3, $t0, . + 4 + (-0xC0 << 2)
    ctx->pc = 0x2D57A4u;
    {
        const bool branch_taken_0x2d57a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 8));
        if (branch_taken_0x2d57a4) {
            ctx->pc = 0x2D54A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d54a8;
        }
    }
    ctx->pc = 0x2D57ACu;
    // 0x2d57ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d57acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d57b0: 0x1000fdac  b           . + 4 + (-0x254 << 2)
    ctx->pc = 0x2D57B0u;
    {
        const bool branch_taken_0x2d57b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D57B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D57B0u;
        // 0x2d57b4: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d57b0) {
            ctx->pc = 0x2D4E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4e64;
        }
    }
    ctx->pc = 0x2D57B8u;
label_2d57b8:
    // 0x2d57b8: 0x1000ff49  b           . + 4 + (-0xB7 << 2)
    ctx->pc = 0x2D57B8u;
    {
        const bool branch_taken_0x2d57b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D57BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D57B8u;
        // 0x2d57bc: 0xae097618  sw          $t1, 0x7618($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 30232), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d57b8) {
            ctx->pc = 0x2D54E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d54e0;
        }
    }
    ctx->pc = 0x2D57C0u;
label_2d57c0:
    // 0x2d57c0: 0x1000ff65  b           . + 4 + (-0x9B << 2)
    ctx->pc = 0x2D57C0u;
    {
        const bool branch_taken_0x2d57c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D57C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D57C0u;
        // 0x2d57c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d57c0) {
            ctx->pc = 0x2D5558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5558;
        }
    }
    ctx->pc = 0x2D57C8u;
label_2d57c8:
    // 0x2d57c8: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x2D57C8u;
    {
        const bool branch_taken_0x2d57c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D57CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D57C8u;
        // 0x2d57cc: 0x160382d  daddu       $a3, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d57c8) {
            ctx->pc = 0x2D5558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5558;
        }
    }
    ctx->pc = 0x2D57D0u;
label_2d57d0:
    // 0x2d57d0: 0x1000ff71  b           . + 4 + (-0x8F << 2)
    ctx->pc = 0x2D57D0u;
    {
        const bool branch_taken_0x2d57d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D57D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D57D0u;
        // 0x2d57d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d57d0) {
            ctx->pc = 0x2D5598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5598;
        }
    }
    ctx->pc = 0x2D57D8u;
label_2d57d8:
    // 0x2d57d8: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x2D57D8u;
    {
        const bool branch_taken_0x2d57d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D57DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D57D8u;
        // 0x2d57dc: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d57d8) {
            ctx->pc = 0x2D5598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5598;
        }
    }
    ctx->pc = 0x2D57E0u;
label_2d57e0:
    // 0x2d57e0: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x2D57E0u;
    {
        const bool branch_taken_0x2d57e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D57E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D57E0u;
        // 0x2d57e4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d57e0) {
            ctx->pc = 0x2D5638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5638;
        }
    }
    ctx->pc = 0x2D57E8u;
label_2d57e8:
    // 0x2d57e8: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x2D57E8u;
    {
        const bool branch_taken_0x2d57e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D57ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D57E8u;
        // 0x2d57ec: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d57e8) {
            ctx->pc = 0x2D5608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5608;
        }
    }
    ctx->pc = 0x2D57F0u;
label_2d57f0:
    // 0x2d57f0: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x2D57F0u;
    {
        const bool branch_taken_0x2d57f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D57F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D57F0u;
        // 0x2d57f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d57f0) {
            ctx->pc = 0x2D5670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5670;
        }
    }
    ctx->pc = 0x2D57F8u;
label_2d57f8:
    // 0x2d57f8: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x2D57F8u;
    {
        const bool branch_taken_0x2d57f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D57FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D57F8u;
        // 0x2d57fc: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d57f8) {
            ctx->pc = 0x2D5670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5670;
        }
    }
    ctx->pc = 0x2D5800u;
label_2d5800:
    // 0x2d5800: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x2D5800u;
    {
        const bool branch_taken_0x2d5800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5800u;
        // 0x2d5804: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5800) {
            ctx->pc = 0x2D5690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5690;
        }
    }
    ctx->pc = 0x2D5808u;
label_2d5808:
    // 0x2d5808: 0x1000fda6  b           . + 4 + (-0x25A << 2)
    ctx->pc = 0x2D5808u;
    {
        const bool branch_taken_0x2d5808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5808u;
        // 0x2d580c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5808) {
            ctx->pc = 0x2D4EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4ea4;
        }
    }
    ctx->pc = 0x2D5810u;
label_2d5810:
    // 0x2d5810: 0x1000fdc3  b           . + 4 + (-0x23D << 2)
    ctx->pc = 0x2D5810u;
    {
        const bool branch_taken_0x2d5810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5810u;
        // 0x2d5814: 0xae027618  sw          $v0, 0x7618($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 30232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5810) {
            ctx->pc = 0x2D4F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4f20;
        }
    }
    ctx->pc = 0x2D5818u;
label_2d5818:
    // 0x2d5818: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d5818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d581c: 0x24425420  addiu       $v0, $v0, 0x5420
    ctx->pc = 0x2d581cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21536));
    // 0x2d5820: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d5820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d5824: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2d5824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d5828: 0x1443fdd8  bne         $v0, $v1, . + 4 + (-0x228 << 2)
    ctx->pc = 0x2D5828u;
    {
        const bool branch_taken_0x2d5828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d5828) {
            ctx->pc = 0x2D4F8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4f8c;
        }
    }
    ctx->pc = 0x2D5830u;
    // 0x2d5830: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d5830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d5834: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d5834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d5838:
    // 0x2d5838: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d5838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d583c: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2d583cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d5840: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d5840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d5844: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d5844u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d5848: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x2d5848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d584c: 0x8ca41920  lw          $a0, 0x1920($a1)
    ctx->pc = 0x2d584cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6432)));
    // 0x2d5850: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2d5850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2d5854: 0xaca41920  sw          $a0, 0x1920($a1)
    ctx->pc = 0x2d5854u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 6432), GPR_U32(ctx, 4));
    // 0x2d5858: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d5858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d585c: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2d585cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d5860: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d5860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d5864: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d5864u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d5868: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2d5868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d586c: 0x24851920  addiu       $a1, $a0, 0x1920
    ctx->pc = 0x2d586cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 6432));
    // 0x2d5870: 0x8c841920  lw          $a0, 0x1920($a0)
    ctx->pc = 0x2d5870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6432)));
    // 0x2d5874: 0x482001e  bltzl       $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2D5874u;
    {
        const bool branch_taken_0x2d5874 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2d5874) {
            ctx->pc = 0x2D5878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5874u;
            // 0x2d5878: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D58F0u;
            goto label_2d58f0;
        }
    }
    ctx->pc = 0x2D587Cu;
    // 0x2d587c: 0x0  nop
    ctx->pc = 0x2d587cu;
    // NOP
label_2d5880:
    // 0x2d5880: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d5880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5884: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2d5884u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d5888: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d5888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d588c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d588cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d5890: 0x2043021  addu        $a2, $s0, $a0
    ctx->pc = 0x2d5890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d5894: 0x8cc51924  lw          $a1, 0x1924($a2)
    ctx->pc = 0x2d5894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6436)));
    // 0x2d5898: 0x8cc41920  lw          $a0, 0x1920($a2)
    ctx->pc = 0x2d5898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6432)));
    // 0x2d589c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d589cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d58a0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d58a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d58a4: 0xacc41914  sw          $a0, 0x1914($a2)
    ctx->pc = 0x2d58a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 6420), GPR_U32(ctx, 4));
    // 0x2d58a8: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d58a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d58ac: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2d58acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d58b0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d58b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d58b4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d58b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d58b8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2d58b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d58bc: 0x8c851914  lw          $a1, 0x1914($a0)
    ctx->pc = 0x2d58bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6420)));
    // 0x2d58c0: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x2d58c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x2d58c4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2d58c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d58c8: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2d58c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d58cc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2d58ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2d58d0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d58d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d58d4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2d58d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2d58d8: 0x8c841de4  lw          $a0, 0x1DE4($a0)
    ctx->pc = 0x2d58d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7652)));
    // 0x2d58dc: 0x1083ffd6  beq         $a0, $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x2D58DCu;
    {
        const bool branch_taken_0x2d58dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d58dc) {
            ctx->pc = 0x2D5838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5838;
        }
    }
    ctx->pc = 0x2D58E4u;
    // 0x2d58e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d58e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d58e8: 0x1000fda8  b           . + 4 + (-0x258 << 2)
    ctx->pc = 0x2D58E8u;
    {
        const bool branch_taken_0x2d58e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D58ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D58E8u;
        // 0x2d58ec: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d58e8) {
            ctx->pc = 0x2D4F8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4f8c;
        }
    }
    ctx->pc = 0x2D58F0u;
label_2d58f0:
    // 0x2d58f0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x2D58F0u;
    {
        const bool branch_taken_0x2d58f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D58F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D58F0u;
        // 0x2d58f4: 0xae027618  sw          $v0, 0x7618($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 30232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d58f0) {
            ctx->pc = 0x2D5880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5880;
        }
    }
    ctx->pc = 0x2D58F8u;
label_2d58f8:
    // 0x2d58f8: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x2d58f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x2d58fc: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D58FCu;
    SET_GPR_U32(ctx, 31, 0x2D5904u);
    ctx->pc = 0x2D5900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D58FCu;
    // 0x2d5900: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D58FCu, 0x2D5904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5904u;
label_2d5904:
    // 0x2d5904: 0x1000fdaa  b           . + 4 + (-0x256 << 2)
    ctx->pc = 0x2D5904u;
    {
        const bool branch_taken_0x2d5904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5904u;
        // 0x2d5908: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5904) {
            ctx->pc = 0x2D4FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4fb0;
        }
    }
    ctx->pc = 0x2D590Cu;
label_2d590c:
    // 0x2d590c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D590Cu;
    SET_GPR_U32(ctx, 31, 0x2D5914u);
    ctx->pc = 0x2D5910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D590Cu;
    // 0x2d5910: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D590Cu, 0x2D5914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5914u;
label_2d5914:
    // 0x2d5914: 0x8e041940  lw          $a0, 0x1940($s0)
    ctx->pc = 0x2d5914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5918: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2d5918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2d591c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2d591cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2d5920: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d5920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d5924: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d5924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d5928: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2d5928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2d592c: 0x8c641914  lw          $a0, 0x1914($v1)
    ctx->pc = 0x2d592cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d5930: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2d5930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2d5934: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2d5934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d5938: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2d5938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d593c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2d593cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2d5940: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2d5940u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d5944: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x2d5944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2d5948: 0x8c631948  lw          $v1, 0x1948($v1)
    ctx->pc = 0x2d5948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6472)));
    // 0x2d594c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D594Cu;
    {
        const bool branch_taken_0x2d594c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d594c) {
            ctx->pc = 0x2D5964u;
            goto label_2d5964;
        }
    }
    ctx->pc = 0x2D5954u;
    // 0x2d5954: 0x8e031908  lw          $v1, 0x1908($s0)
    ctx->pc = 0x2d5954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6408)));
    // 0x2d5958: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d5958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d595c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2D595Cu;
    {
        const bool branch_taken_0x2d595c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d595c) {
            ctx->pc = 0x2D59A0u;
            goto label_2d59a0;
        }
    }
    ctx->pc = 0x2D5964u;
label_2d5964:
    // 0x2d5964: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x2d5964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2d5968: 0x2402011d  addiu       $v0, $zero, 0x11D
    ctx->pc = 0x2d5968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    // 0x2d596c: 0x8c631944  lw          $v1, 0x1944($v1)
    ctx->pc = 0x2d596cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6468)));
    // 0x2d5970: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D5970u;
    {
        const bool branch_taken_0x2d5970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d5970) {
            ctx->pc = 0x2D59A0u;
            goto label_2d59a0;
        }
    }
    ctx->pc = 0x2D5978u;
    // 0x2d5978: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d5978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d597c: 0xae04190c  sw          $a0, 0x190C($s0)
    ctx->pc = 0x2d597cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6412), GPR_U32(ctx, 4));
    // 0x2d5980: 0x8e031940  lw          $v1, 0x1940($s0)
    ctx->pc = 0x2d5980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5984: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d5984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d5988: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d5988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d598c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d598cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d5990: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d5990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d5994: 0xac401910  sw          $zero, 0x1910($v0)
    ctx->pc = 0x2d5994u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 6416), GPR_U32(ctx, 0));
    // 0x2d5998: 0x1000fe80  b           . + 4 + (-0x180 << 2)
    ctx->pc = 0x2D5998u;
    {
        const bool branch_taken_0x2d5998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5998u;
        // 0x2d599c: 0xae040048  sw          $a0, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5998) {
            ctx->pc = 0x2D539Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d539c;
        }
    }
    ctx->pc = 0x2D59A0u;
label_2d59a0:
    // 0x2d59a0: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x2d59a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2d59a4: 0x24441994  addiu       $a0, $v0, 0x1994
    ctx->pc = 0x2d59a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6548));
    // 0x2d59a8: 0x8c421994  lw          $v0, 0x1994($v0)
    ctx->pc = 0x2d59a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6548)));
    // 0x2d59ac: 0x1440fe7b  bnez        $v0, . + 4 + (-0x185 << 2)
    ctx->pc = 0x2D59ACu;
    {
        const bool branch_taken_0x2d59ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d59ac) {
            ctx->pc = 0x2D539Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d539c;
        }
    }
    ctx->pc = 0x2D59B4u;
    // 0x2d59b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d59b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d59b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d59b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d59bc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2d59bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2d59c0: 0x1000021f  b           . + 4 + (0x21F << 2)
    ctx->pc = 0x2D59C0u;
    {
        const bool branch_taken_0x2d59c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D59C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D59C0u;
        // 0x2d59c4: 0xae030048  sw          $v1, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d59c0) {
            ctx->pc = 0x2D6240u;
            goto label_2d6240;
        }
    }
    ctx->pc = 0x2D59C8u;
label_2d59c8:
    // 0x2d59c8: 0x1460fd98  bnez        $v1, . + 4 + (-0x268 << 2)
    ctx->pc = 0x2D59C8u;
    {
        const bool branch_taken_0x2d59c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d59c8) {
            ctx->pc = 0x2D502Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d502c;
        }
    }
    ctx->pc = 0x2D59D0u;
    // 0x2d59d0: 0x8ca31994  lw          $v1, 0x1994($a1)
    ctx->pc = 0x2d59d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6548)));
    // 0x2d59d4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2D59D4u;
    {
        const bool branch_taken_0x2d59d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D59D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D59D4u;
        // 0x2d59d8: 0x24a41994  addiu       $a0, $a1, 0x1994 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 6548));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d59d4) {
            ctx->pc = 0x2D5A44u;
            goto label_2d5a44;
        }
    }
    ctx->pc = 0x2D59DCu;
    // 0x2d59dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d59dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d59e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2d59e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d59e4:
    // 0x2d59e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d59e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d59e8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2d59e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d59ec: 0x0  nop
    ctx->pc = 0x2d59ecu;
    // NOP
label_2d59f0:
    // 0x2d59f0: 0x8c831994  lw          $v1, 0x1994($a0)
    ctx->pc = 0x2d59f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6548)));
    // 0x2d59f4: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D59F4u;
    {
        const bool branch_taken_0x2d59f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d59f4) {
            ctx->pc = 0x2D59F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D59F4u;
            // 0x2d59f8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5A04u;
            goto label_2d5a04;
        }
    }
    ctx->pc = 0x2D59FCu;
    // 0x2d59fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D59FCu;
    {
        const bool branch_taken_0x2d59fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d59fc) {
            ctx->pc = 0x2D5A24u;
            goto label_2d5a24;
        }
    }
    ctx->pc = 0x2D5A04u;
label_2d5a04:
    // 0x2d5a04: 0x28c30014  slti        $v1, $a2, 0x14
    ctx->pc = 0x2d5a04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d5a08: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D5A08u;
    {
        const bool branch_taken_0x2d5a08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D5A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A08u;
        // 0x2d5a0c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a08) {
            ctx->pc = 0x2D59F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d59f0;
        }
    }
    ctx->pc = 0x2D5A10u;
    // 0x2d5a10: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2d5a10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2d5a14: 0x28e30014  slti        $v1, $a3, 0x14
    ctx->pc = 0x2d5a14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d5a18: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x2D5A18u;
    {
        const bool branch_taken_0x2d5a18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D5A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A18u;
        // 0x2d5a1c: 0x24a504a4  addiu       $a1, $a1, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a18) {
            ctx->pc = 0x2D59E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d59e4;
        }
    }
    ctx->pc = 0x2D5A20u;
    // 0x2d5a20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d5a20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d5a24:
    // 0x2d5a24: 0x1440fe5d  bnez        $v0, . + 4 + (-0x1A3 << 2)
    ctx->pc = 0x2D5A24u;
    {
        const bool branch_taken_0x2d5a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5a24) {
            ctx->pc = 0x2D539Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d539c;
        }
    }
    ctx->pc = 0x2D5A2Cu;
    // 0x2d5a2c: 0x8e0300e8  lw          $v1, 0xE8($s0)
    ctx->pc = 0x2d5a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x2d5a30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d5a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d5a34: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D5A34u;
    {
        const bool branch_taken_0x2d5a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d5a34) {
            ctx->pc = 0x2D5A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5A34u;
            // 0x2d5a38: 0x3c028400  lui         $v0, 0x8400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5A5Cu;
            goto label_2d5a5c;
        }
    }
    ctx->pc = 0x2D5A3Cu;
label_2d5a3c:
    // 0x2d5a3c: 0x10000200  b           . + 4 + (0x200 << 2)
    ctx->pc = 0x2D5A3Cu;
    {
        const bool branch_taken_0x2d5a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A3Cu;
        // 0x2d5a40: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a3c) {
            ctx->pc = 0x2D6240u;
            goto label_2d6240;
        }
    }
    ctx->pc = 0x2D5A44u;
label_2d5a44:
    // 0x2d5a44: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2d5a44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2d5a48: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x2d5a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x2d5a4c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D5A4Cu;
    SET_GPR_U32(ctx, 31, 0x2D5A54u);
    ctx->pc = 0x2D5A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5A4Cu;
    // 0x2d5a50: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D5A4Cu, 0x2D5A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5A54u;
label_2d5a54:
    // 0x2d5a54: 0x100001fa  b           . + 4 + (0x1FA << 2)
    ctx->pc = 0x2D5A54u;
    {
        const bool branch_taken_0x2d5a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A54u;
        // 0x2d5a58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a54) {
            ctx->pc = 0x2D6240u;
            goto label_2d6240;
        }
    }
    ctx->pc = 0x2D5A5Cu;
label_2d5a5c:
    // 0x2d5a5c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D5A5Cu;
    SET_GPR_U32(ctx, 31, 0x2D5A64u);
    ctx->pc = 0x2D5A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5A5Cu;
    // 0x2d5a60: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D5A5Cu, 0x2D5A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5A64u;
label_2d5a64:
    // 0x2d5a64: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2D5A64u;
    {
        const bool branch_taken_0x2d5a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5a64) {
            ctx->pc = 0x2D5A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5a3c;
        }
    }
    ctx->pc = 0x2D5A6Cu;
label_2d5a6c:
    // 0x2d5a6c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D5A6Cu;
    SET_GPR_U32(ctx, 31, 0x2D5A74u);
    ctx->pc = 0x2D5A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5A6Cu;
    // 0x2d5a70: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D5A6Cu, 0x2D5A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5A74u;
label_2d5a74:
    // 0x2d5a74: 0x1000fd85  b           . + 4 + (-0x27B << 2)
    ctx->pc = 0x2D5A74u;
    {
        const bool branch_taken_0x2d5a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5a74) {
            ctx->pc = 0x2D508Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d508c;
        }
    }
    ctx->pc = 0x2D5A7Cu;
    // 0x2d5a7c: 0x0  nop
    ctx->pc = 0x2d5a7cu;
    // NOP
label_2d5a80:
    // 0x2d5a80: 0x1000fdb7  b           . + 4 + (-0x249 << 2)
    ctx->pc = 0x2D5A80u;
    {
        const bool branch_taken_0x2d5a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A80u;
        // 0x2d5a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a80) {
            ctx->pc = 0x2D5160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5160;
        }
    }
    ctx->pc = 0x2D5A88u;
label_2d5a88:
    // 0x2d5a88: 0x1000fdb5  b           . + 4 + (-0x24B << 2)
    ctx->pc = 0x2D5A88u;
    {
        const bool branch_taken_0x2d5a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A88u;
        // 0x2d5a8c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a88) {
            ctx->pc = 0x2D5160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5160;
        }
    }
    ctx->pc = 0x2D5A90u;
label_2d5a90:
    // 0x2d5a90: 0x8e041908  lw          $a0, 0x1908($s0)
    ctx->pc = 0x2d5a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6408)));
    // 0x2d5a94: 0x1485fdce  bne         $a0, $a1, . + 4 + (-0x232 << 2)
    ctx->pc = 0x2D5A94u;
    {
        const bool branch_taken_0x2d5a94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x2d5a94) {
            ctx->pc = 0x2D51D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d51d0;
        }
    }
    ctx->pc = 0x2D5A9Cu;
    // 0x2d5a9c: 0x1000fdc6  b           . + 4 + (-0x23A << 2)
    ctx->pc = 0x2D5A9Cu;
    {
        const bool branch_taken_0x2d5a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5a9c) {
            ctx->pc = 0x2D51B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d51b8;
        }
    }
    ctx->pc = 0x2D5AA4u;
    // 0x2d5aa4: 0x0  nop
    ctx->pc = 0x2d5aa4u;
    // NOP
label_2d5aa8:
    // 0x2d5aa8: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x2d5aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x2d5aac: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D5AACu;
    SET_GPR_U32(ctx, 31, 0x2D5AB4u);
    ctx->pc = 0x2D5AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5AACu;
    // 0x2d5ab0: 0x3444f803  ori         $a0, $v0, 0xF803 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63491);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D5AACu, 0x2D5AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5AB4u;
label_2d5ab4:
    // 0x2d5ab4: 0x1000fdcb  b           . + 4 + (-0x235 << 2)
    ctx->pc = 0x2D5AB4u;
    {
        const bool branch_taken_0x2d5ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5AB4u;
        // 0x2d5ab8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5ab4) {
            ctx->pc = 0x2D51E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d51e4;
        }
    }
    ctx->pc = 0x2D5ABCu;
label_2d5abc:
    // 0x2d5abc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d5abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d5ac0: 0x244254a0  addiu       $v0, $v0, 0x54A0
    ctx->pc = 0x2d5ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21664));
    // 0x2d5ac4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d5ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d5ac8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2d5ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d5acc: 0x1445fdc6  bne         $v0, $a1, . + 4 + (-0x23A << 2)
    ctx->pc = 0x2D5ACCu;
    {
        const bool branch_taken_0x2d5acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2d5acc) {
            ctx->pc = 0x2D51E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d51e8;
        }
    }
    ctx->pc = 0x2D5AD4u;
    // 0x2d5ad4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d5ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d5ad8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d5ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d5adc: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x2d5adcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2d5ae0: 0x2407011d  addiu       $a3, $zero, 0x11D
    ctx->pc = 0x2d5ae0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    // 0x2d5ae4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2d5ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2d5ae8:
    // 0x2d5ae8: 0x8e091940  lw          $t1, 0x1940($s0)
    ctx->pc = 0x2d5ae8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5aec: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x2d5aecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2d5af0: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x2d5af0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x2d5af4: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2d5af4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d5af8: 0x2064821  addu        $t1, $s0, $a2
    ctx->pc = 0x2d5af8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d5afc: 0x8d261914  lw          $a2, 0x1914($t1)
    ctx->pc = 0x2d5afcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 6420)));
    // 0x2d5b00: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2d5b00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2d5b04: 0xad261914  sw          $a2, 0x1914($t1)
    ctx->pc = 0x2d5b04u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 6420), GPR_U32(ctx, 6));
    // 0x2d5b08: 0x8e091940  lw          $t1, 0x1940($s0)
    ctx->pc = 0x2d5b08u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5b0c: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x2d5b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2d5b10: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x2d5b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x2d5b14: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2d5b14u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d5b18: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x2d5b18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d5b1c: 0x24c91914  addiu       $t1, $a2, 0x1914
    ctx->pc = 0x2d5b1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 6420));
    // 0x2d5b20: 0x8cc61914  lw          $a2, 0x1914($a2)
    ctx->pc = 0x2d5b20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6420)));
    // 0x2d5b24: 0x50c40002  beql        $a2, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D5B24u;
    {
        const bool branch_taken_0x2d5b24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x2d5b24) {
            ctx->pc = 0x2D5B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5B24u;
            // 0x2d5b28: 0xad200000  sw          $zero, 0x0($t1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5B30u;
            goto label_2d5b30;
        }
    }
    ctx->pc = 0x2D5B2Cu;
    // 0x2d5b2c: 0x0  nop
    ctx->pc = 0x2d5b2cu;
    // NOP
label_2d5b30:
    // 0x2d5b30: 0x8e091940  lw          $t1, 0x1940($s0)
    ctx->pc = 0x2d5b30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5b34: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x2d5b34u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2d5b38: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x2d5b38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x2d5b3c: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2d5b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d5b40: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x2d5b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d5b44: 0x8cc61914  lw          $a2, 0x1914($a2)
    ctx->pc = 0x2d5b44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6420)));
    // 0x2d5b48: 0x28c10008  slti        $at, $a2, 0x8
    ctx->pc = 0x2d5b48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d5b4c: 0x14200030  bnez        $at, . + 4 + (0x30 << 2)
    ctx->pc = 0x2D5B4Cu;
    {
        const bool branch_taken_0x2d5b4c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5b4c) {
            ctx->pc = 0x2D5C10u;
            goto label_2d5c10;
        }
    }
    ctx->pc = 0x2D5B54u;
    // 0x2d5b54: 0x28c10010  slti        $at, $a2, 0x10
    ctx->pc = 0x2d5b54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d5b58: 0x1420002f  bnez        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x2D5B58u;
    {
        const bool branch_taken_0x2d5b58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5b58) {
            ctx->pc = 0x2D5C18u;
            goto label_2d5c18;
        }
    }
    ctx->pc = 0x2D5B60u;
    // 0x2d5b60: 0x28c10014  slti        $at, $a2, 0x14
    ctx->pc = 0x2d5b60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d5b64: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5B64u;
    {
        const bool branch_taken_0x2d5b64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5b64) {
            ctx->pc = 0x2D5B78u;
            goto label_2d5b78;
        }
    }
    ctx->pc = 0x2D5B6Cu;
    // 0x2d5b6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5B6Cu;
    {
        const bool branch_taken_0x2d5b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5B6Cu;
        // 0x2d5b70: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5b6c) {
            ctx->pc = 0x2D5B80u;
            goto label_2d5b80;
        }
    }
    ctx->pc = 0x2D5B74u;
    // 0x2d5b74: 0x0  nop
    ctx->pc = 0x2d5b74u;
    // NOP
label_2d5b78:
    // 0x2d5b78: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2d5b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5b7c: 0x0  nop
    ctx->pc = 0x2d5b7cu;
    // NOP
label_2d5b80:
    // 0x2d5b80: 0xae0600f8  sw          $a2, 0xF8($s0)
    ctx->pc = 0x2d5b80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 6));
    // 0x2d5b84: 0x8e091940  lw          $t1, 0x1940($s0)
    ctx->pc = 0x2d5b84u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5b88: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x2d5b88u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2d5b8c: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x2d5b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x2d5b90: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2d5b90u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d5b94: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x2d5b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d5b98: 0x8cca1914  lw          $t2, 0x1914($a2)
    ctx->pc = 0x2d5b98u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6420)));
    // 0x2d5b9c: 0xa3140  sll         $a2, $t2, 5
    ctx->pc = 0x2d5b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
    // 0x2d5ba0: 0xca4821  addu        $t1, $a2, $t2
    ctx->pc = 0x2d5ba0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x2d5ba4: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x2d5ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x2d5ba8: 0x1263021  addu        $a2, $t1, $a2
    ctx->pc = 0x2d5ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x2d5bac: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2d5bacu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d5bb0: 0x2064821  addu        $t1, $s0, $a2
    ctx->pc = 0x2d5bb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d5bb4: 0x8d261de4  lw          $a2, 0x1DE4($t1)
    ctx->pc = 0x2d5bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 7652)));
    // 0x2d5bb8: 0x10c20019  beq         $a2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2D5BB8u;
    {
        const bool branch_taken_0x2d5bb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d5bb8) {
            ctx->pc = 0x2D5C20u;
            goto label_2d5c20;
        }
    }
    ctx->pc = 0x2D5BC0u;
    // 0x2d5bc0: 0x8d261948  lw          $a2, 0x1948($t1)
    ctx->pc = 0x2d5bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 6472)));
    // 0x2d5bc4: 0x14c8000c  bne         $a2, $t0, . + 4 + (0xC << 2)
    ctx->pc = 0x2D5BC4u;
    {
        const bool branch_taken_0x2d5bc4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        if (branch_taken_0x2d5bc4) {
            ctx->pc = 0x2D5BF8u;
            goto label_2d5bf8;
        }
    }
    ctx->pc = 0x2D5BCCu;
    // 0x2d5bcc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2D5BCCu;
    {
        const bool branch_taken_0x2d5bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5bcc) {
            ctx->pc = 0x2D5C20u;
            goto label_2d5c20;
        }
    }
    ctx->pc = 0x2D5BD4u;
    // 0x2d5bd4: 0x0  nop
    ctx->pc = 0x2d5bd4u;
    // NOP
label_2d5bd8:
    // 0x2d5bd8: 0x8d261944  lw          $a2, 0x1944($t1)
    ctx->pc = 0x2d5bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 6468)));
    // 0x2d5bdc: 0x10c80004  beq         $a2, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5BDCu;
    {
        const bool branch_taken_0x2d5bdc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        if (branch_taken_0x2d5bdc) {
            ctx->pc = 0x2D5BF0u;
            goto label_2d5bf0;
        }
    }
    ctx->pc = 0x2D5BE4u;
    // 0x2d5be4: 0x14c70004  bne         $a2, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5BE4u;
    {
        const bool branch_taken_0x2d5be4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x2d5be4) {
            ctx->pc = 0x2D5BF8u;
            goto label_2d5bf8;
        }
    }
    ctx->pc = 0x2D5BECu;
    // 0x2d5bec: 0x0  nop
    ctx->pc = 0x2d5becu;
    // NOP
label_2d5bf0:
    // 0x2d5bf0: 0x162affbd  bne         $s1, $t2, . + 4 + (-0x43 << 2)
    ctx->pc = 0x2D5BF0u;
    {
        const bool branch_taken_0x2d5bf0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 10));
        if (branch_taken_0x2d5bf0) {
            ctx->pc = 0x2D5AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5ae8;
        }
    }
    ctx->pc = 0x2D5BF8u;
label_2d5bf8:
    // 0x2d5bf8: 0x162a000f  bne         $s1, $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x2D5BF8u;
    {
        const bool branch_taken_0x2d5bf8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 10));
        if (branch_taken_0x2d5bf8) {
            ctx->pc = 0x2D5C38u;
            goto label_2d5c38;
        }
    }
    ctx->pc = 0x2D5C00u;
    // 0x2d5c00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d5c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d5c04:
    // 0x2d5c04: 0x1000fd78  b           . + 4 + (-0x288 << 2)
    ctx->pc = 0x2D5C04u;
    {
        const bool branch_taken_0x2d5c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5C04u;
        // 0x2d5c08: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5c04) {
            ctx->pc = 0x2D51E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d51e8;
        }
    }
    ctx->pc = 0x2D5C0Cu;
    // 0x2d5c0c: 0x0  nop
    ctx->pc = 0x2d5c0cu;
    // NOP
label_2d5c10:
    // 0x2d5c10: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x2D5C10u;
    {
        const bool branch_taken_0x2d5c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5C10u;
        // 0x2d5c14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5c10) {
            ctx->pc = 0x2D5B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5b80;
        }
    }
    ctx->pc = 0x2D5C18u;
label_2d5c18:
    // 0x2d5c18: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x2D5C18u;
    {
        const bool branch_taken_0x2d5c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5C18u;
        // 0x2d5c1c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5c18) {
            ctx->pc = 0x2D5B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5b80;
        }
    }
    ctx->pc = 0x2D5C20u;
label_2d5c20:
    // 0x2d5c20: 0x8e061908  lw          $a2, 0x1908($s0)
    ctx->pc = 0x2d5c20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6408)));
    // 0x2d5c24: 0x14c5fff2  bne         $a2, $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x2D5C24u;
    {
        const bool branch_taken_0x2d5c24 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x2d5c24) {
            ctx->pc = 0x2D5BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5bf0;
        }
    }
    ctx->pc = 0x2D5C2Cu;
    // 0x2d5c2c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2D5C2Cu;
    {
        const bool branch_taken_0x2d5c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5c2c) {
            ctx->pc = 0x2D5BD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5bd8;
        }
    }
    ctx->pc = 0x2D5C34u;
    // 0x2d5c34: 0x0  nop
    ctx->pc = 0x2d5c34u;
    // NOP
label_2d5c38:
    // 0x2d5c38: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x2d5c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x2d5c3c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D5C3Cu;
    SET_GPR_U32(ctx, 31, 0x2D5C44u);
    ctx->pc = 0x2D5C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5C3Cu;
    // 0x2d5c40: 0x3444f803  ori         $a0, $v0, 0xF803 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63491);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D5C3Cu, 0x2D5C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5C44u;
label_2d5c44:
    // 0x2d5c44: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2D5C44u;
    {
        const bool branch_taken_0x2d5c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5C44u;
        // 0x2d5c48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5c44) {
            ctx->pc = 0x2D5C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5c04;
        }
    }
    ctx->pc = 0x2D5C4Cu;
label_2d5c4c:
    // 0x2d5c4c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2d5c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2d5c50: 0x1000fd85  b           . + 4 + (-0x27B << 2)
    ctx->pc = 0x2D5C50u;
    {
        const bool branch_taken_0x2d5c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5C50u;
        // 0x2d5c54: 0xae027618  sw          $v0, 0x7618($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 30232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5c50) {
            ctx->pc = 0x2D5268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5268;
        }
    }
    ctx->pc = 0x2D5C58u;
label_2d5c58:
    // 0x2d5c58: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x2d5c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x2d5c5c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D5C5Cu;
    SET_GPR_U32(ctx, 31, 0x2D5C64u);
    ctx->pc = 0x2D5C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5C5Cu;
    // 0x2d5c60: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D5C5Cu, 0x2D5C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5C64u;
label_2d5c64:
    // 0x2d5c64: 0x1000fd95  b           . + 4 + (-0x26B << 2)
    ctx->pc = 0x2D5C64u;
    {
        const bool branch_taken_0x2d5c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5C64u;
        // 0x2d5c68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5c64) {
            ctx->pc = 0x2D52BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d52bc;
        }
    }
    ctx->pc = 0x2D5C6Cu;
label_2d5c6c:
    // 0x2d5c6c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2d5c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2d5c70: 0x248453e0  addiu       $a0, $a0, 0x53E0
    ctx->pc = 0x2d5c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21472));
    // 0x2d5c74: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d5c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d5c78: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2d5c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d5c7c: 0x1482fd90  bne         $a0, $v0, . + 4 + (-0x270 << 2)
    ctx->pc = 0x2D5C7Cu;
    {
        const bool branch_taken_0x2d5c7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d5c7c) {
            ctx->pc = 0x2D52C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d52c0;
        }
    }
    ctx->pc = 0x2D5C84u;
    // 0x2d5c84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d5c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d5c88: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x2d5c88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2d5c8c:
    // 0x2d5c8c: 0x2033021  addu        $a2, $s0, $v1
    ctx->pc = 0x2d5c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d5c90: 0x8e0300f0  lw          $v1, 0xF0($s0)
    ctx->pc = 0x2d5c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x2d5c94: 0x8cc51910  lw          $a1, 0x1910($a2)
    ctx->pc = 0x2d5c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6416)));
    // 0x2d5c98: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2d5c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2d5c9c: 0xacc31910  sw          $v1, 0x1910($a2)
    ctx->pc = 0x2d5c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 6416), GPR_U32(ctx, 3));
    // 0x2d5ca0: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d5ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5ca4: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d5ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d5ca8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d5ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d5cac: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d5cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d5cb0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2d5cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d5cb4: 0x24651910  addiu       $a1, $v1, 0x1910
    ctx->pc = 0x2d5cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 6416));
    // 0x2d5cb8: 0x8c631910  lw          $v1, 0x1910($v1)
    ctx->pc = 0x2d5cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6416)));
    // 0x2d5cbc: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x2d5cbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d5cc0: 0x50200018  beql        $at, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x2D5CC0u;
    {
        const bool branch_taken_0x2d5cc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5cc0) {
            ctx->pc = 0x2D5CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5CC0u;
            // 0x2d5cc4: 0x2463ffec  addiu       $v1, $v1, -0x14 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5D24u;
            goto label_2d5d24;
        }
    }
    ctx->pc = 0x2D5CC8u;
label_2d5cc8:
    // 0x2d5cc8: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d5cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5ccc: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d5cccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d5cd0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d5cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d5cd4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d5cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d5cd8: 0x2032821  addu        $a1, $s0, $v1
    ctx->pc = 0x2d5cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d5cdc: 0x8ca71914  lw          $a3, 0x1914($a1)
    ctx->pc = 0x2d5cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6420)));
    // 0x2d5ce0: 0x8ca81910  lw          $t0, 0x1910($a1)
    ctx->pc = 0x2d5ce0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6416)));
    // 0x2d5ce4: 0x73140  sll         $a2, $a3, 5
    ctx->pc = 0x2d5ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x2d5ce8: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x2d5ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2d5cec: 0x82880  sll         $a1, $t0, 2
    ctx->pc = 0x2d5cecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2d5cf0: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x2d5cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2d5cf4: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2d5cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2d5cf8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2d5cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d5cfc: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x2d5cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2d5d00: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d5d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d5d04: 0x8ca51944  lw          $a1, 0x1944($a1)
    ctx->pc = 0x2d5d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6468)));
    // 0x2d5d08: 0x10a4ffe0  beq         $a1, $a0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2D5D08u;
    {
        const bool branch_taken_0x2d5d08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2d5d08) {
            ctx->pc = 0x2D5C8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5c8c;
        }
    }
    ctx->pc = 0x2D5D10u;
    // 0x2d5d10: 0x16480007  bne         $s2, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D5D10u;
    {
        const bool branch_taken_0x2d5d10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 8));
        if (branch_taken_0x2d5d10) {
            ctx->pc = 0x2D5D30u;
            goto label_2d5d30;
        }
    }
    ctx->pc = 0x2D5D18u;
    // 0x2d5d18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d5d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d5d1c:
    // 0x2d5d1c: 0x1000fd68  b           . + 4 + (-0x298 << 2)
    ctx->pc = 0x2D5D1Cu;
    {
        const bool branch_taken_0x2d5d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D1Cu;
        // 0x2d5d20: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5d1c) {
            ctx->pc = 0x2D52C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d52c0;
        }
    }
    ctx->pc = 0x2D5D24u;
label_2d5d24:
    // 0x2d5d24: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2d5d24u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2d5d28: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x2D5D28u;
    {
        const bool branch_taken_0x2d5d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D28u;
        // 0x2d5d2c: 0xae027618  sw          $v0, 0x7618($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 30232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5d28) {
            ctx->pc = 0x2D5CC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5cc8;
        }
    }
    ctx->pc = 0x2D5D30u;
label_2d5d30:
    // 0x2d5d30: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x2d5d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x2d5d34: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D5D34u;
    SET_GPR_U32(ctx, 31, 0x2D5D3Cu);
    ctx->pc = 0x2D5D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5D34u;
    // 0x2d5d38: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D5D34u, 0x2D5D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5D3Cu;
label_2d5d3c:
    // 0x2d5d3c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D5D3Cu;
    {
        const bool branch_taken_0x2d5d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D3Cu;
        // 0x2d5d40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5d3c) {
            ctx->pc = 0x2D5D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5d1c;
        }
    }
    ctx->pc = 0x2D5D44u;
label_2d5d44:
    // 0x2d5d44: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2d5d44u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x2d5d48: 0x1000fd7d  b           . + 4 + (-0x283 << 2)
    ctx->pc = 0x2D5D48u;
    {
        const bool branch_taken_0x2d5d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D48u;
        // 0x2d5d4c: 0xae027618  sw          $v0, 0x7618($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 30232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5d48) {
            ctx->pc = 0x2D5340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5340;
        }
    }
    ctx->pc = 0x2D5D50u;
label_2d5d50:
    // 0x2d5d50: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x2d5d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x2d5d54: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D5D54u;
    SET_GPR_U32(ctx, 31, 0x2D5D5Cu);
    ctx->pc = 0x2D5D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5D54u;
    // 0x2d5d58: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D5D54u, 0x2D5D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5D5Cu;
label_2d5d5c:
    // 0x2d5d5c: 0x1000fd8d  b           . + 4 + (-0x273 << 2)
    ctx->pc = 0x2D5D5Cu;
    {
        const bool branch_taken_0x2d5d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D5Cu;
        // 0x2d5d60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5d5c) {
            ctx->pc = 0x2D5394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5394;
        }
    }
    ctx->pc = 0x2D5D64u;
label_2d5d64:
    // 0x2d5d64: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d5d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d5d68: 0x24425420  addiu       $v0, $v0, 0x5420
    ctx->pc = 0x2d5d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21536));
    // 0x2d5d6c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d5d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d5d70: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2d5d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d5d74: 0x14430036  bne         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x2D5D74u;
    {
        const bool branch_taken_0x2d5d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d5d74) {
            ctx->pc = 0x2D5E50u;
            goto label_2d5e50;
        }
    }
    ctx->pc = 0x2D5D7Cu;
    // 0x2d5d7c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x2d5d7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d5d80: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x2d5d80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2d5d84: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d5d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d5d88:
    // 0x2d5d88: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d5d88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5d8c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d5d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d5d90: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d5d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d5d94: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d5d94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d5d98: 0x2032821  addu        $a1, $s0, $v1
    ctx->pc = 0x2d5d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d5d9c: 0x8ca31910  lw          $v1, 0x1910($a1)
    ctx->pc = 0x2d5d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6416)));
    // 0x2d5da0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d5da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d5da4: 0xaca31910  sw          $v1, 0x1910($a1)
    ctx->pc = 0x2d5da4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 6416), GPR_U32(ctx, 3));
    // 0x2d5da8: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d5da8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5dac: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d5dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d5db0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d5db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d5db4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d5db4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d5db8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2d5db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d5dbc: 0x24671910  addiu       $a3, $v1, 0x1910
    ctx->pc = 0x2d5dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 6416));
    // 0x2d5dc0: 0x8c631910  lw          $v1, 0x1910($v1)
    ctx->pc = 0x2d5dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6416)));
    // 0x2d5dc4: 0x506200fa  beql        $v1, $v0, . + 4 + (0xFA << 2)
    ctx->pc = 0x2D5DC4u;
    {
        const bool branch_taken_0x2d5dc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d5dc4) {
            ctx->pc = 0x2D5DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5DC4u;
            // 0x2d5dc8: 0x8e0300f0  lw          $v1, 0xF0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D61B0u;
            goto label_2d61b0;
        }
    }
    ctx->pc = 0x2D5DCCu;
    // 0x2d5dcc: 0x8e0600f0  lw          $a2, 0xF0($s0)
    ctx->pc = 0x2d5dccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x2d5dd0: 0x24c5ffff  addiu       $a1, $a2, -0x1
    ctx->pc = 0x2d5dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2d5dd4: 0x66001a  div         $zero, $v1, $a2
    ctx->pc = 0x2d5dd4u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2d5dd8: 0x1810  mfhi        $v1
    ctx->pc = 0x2d5dd8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2d5ddc: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D5DDCu;
    {
        const bool branch_taken_0x2d5ddc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d5ddc) {
            ctx->pc = 0x2D5DF8u;
            goto label_2d5df8;
        }
    }
    ctx->pc = 0x2D5DE4u;
    // 0x2d5de4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x2d5de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2d5de8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2d5de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d5dec: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x2d5decu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x2d5df0: 0xae087618  sw          $t0, 0x7618($s0)
    ctx->pc = 0x2d5df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 30232), GPR_U32(ctx, 8));
    // 0x2d5df4: 0x0  nop
    ctx->pc = 0x2d5df4u;
    // NOP
label_2d5df8:
    // 0x2d5df8: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d5df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5dfc: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d5dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d5e00: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d5e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d5e04: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d5e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d5e08: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2d5e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d5e0c: 0x8c661914  lw          $a2, 0x1914($v1)
    ctx->pc = 0x2d5e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d5e10: 0x8c671910  lw          $a3, 0x1910($v1)
    ctx->pc = 0x2d5e10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6416)));
    // 0x2d5e14: 0x62940  sll         $a1, $a2, 5
    ctx->pc = 0x2d5e14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2d5e18: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2d5e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d5e1c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2d5e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2d5e20: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d5e20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d5e24: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d5e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d5e28: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d5e28u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d5e2c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x2d5e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x2d5e30: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2d5e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2d5e34: 0x8c631944  lw          $v1, 0x1944($v1)
    ctx->pc = 0x2d5e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6468)));
    // 0x2d5e38: 0x1064ffd3  beq         $v1, $a0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x2D5E38u;
    {
        const bool branch_taken_0x2d5e38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2d5e38) {
            ctx->pc = 0x2D5D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5d88;
        }
    }
    ctx->pc = 0x2D5E40u;
    // 0x2d5e40: 0x164700df  bne         $s2, $a3, . + 4 + (0xDF << 2)
    ctx->pc = 0x2D5E40u;
    {
        const bool branch_taken_0x2d5e40 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 7));
        if (branch_taken_0x2d5e40) {
            ctx->pc = 0x2D61C0u;
            goto label_2d61c0;
        }
    }
    ctx->pc = 0x2D5E48u;
    // 0x2d5e48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d5e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d5e4c:
    // 0x2d5e4c: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x2d5e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_2d5e50:
    // 0x2d5e50: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x2d5e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2d5e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d5e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d5e58: 0x146200e1  bne         $v1, $v0, . + 4 + (0xE1 << 2)
    ctx->pc = 0x2D5E58u;
    {
        const bool branch_taken_0x2d5e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d5e58) {
            ctx->pc = 0x2D61E0u;
            goto label_2d61e0;
        }
    }
    ctx->pc = 0x2D5E60u;
    // 0x2d5e60: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2d5e60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5e64: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x2d5e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2d5e68: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x2d5e68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2d5e6c:
    // 0x2d5e6c: 0x8e061940  lw          $a2, 0x1940($s0)
    ctx->pc = 0x2d5e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5e70: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x2d5e70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d5e74: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2d5e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d5e78: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d5e78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d5e7c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x2d5e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x2d5e80: 0x8ca81914  lw          $t0, 0x1914($a1)
    ctx->pc = 0x2d5e80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6420)));
    // 0x2d5e84: 0x24aa1910  addiu       $t2, $a1, 0x1910
    ctx->pc = 0x2d5e84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 6416));
    // 0x2d5e88: 0x8ca61910  lw          $a2, 0x1910($a1)
    ctx->pc = 0x2d5e88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6416)));
    // 0x2d5e8c: 0x82940  sll         $a1, $t0, 5
    ctx->pc = 0x2d5e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 5));
    // 0x2d5e90: 0xa84821  addu        $t1, $a1, $t0
    ctx->pc = 0x2d5e90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x2d5e94: 0x940c0  sll         $t0, $t1, 3
    ctx->pc = 0x2d5e94u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x2d5e98: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x2d5e98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d5e9c: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x2d5e9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2d5ea0: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2d5ea0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2d5ea4: 0x2084021  addu        $t0, $s0, $t0
    ctx->pc = 0x2d5ea4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x2d5ea8: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x2d5ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x2d5eac: 0x8ca51944  lw          $a1, 0x1944($a1)
    ctx->pc = 0x2d5eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6468)));
    // 0x2d5eb0: 0x14a70011  bne         $a1, $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x2D5EB0u;
    {
        const bool branch_taken_0x2d5eb0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        if (branch_taken_0x2d5eb0) {
            ctx->pc = 0x2D5EF8u;
            goto label_2d5ef8;
        }
    }
    ctx->pc = 0x2D5EB8u;
    // 0x2d5eb8: 0x24c5ffff  addiu       $a1, $a2, -0x1
    ctx->pc = 0x2d5eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2d5ebc: 0xad450000  sw          $a1, 0x0($t2)
    ctx->pc = 0x2d5ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 5));
    // 0x2d5ec0: 0x8e061940  lw          $a2, 0x1940($s0)
    ctx->pc = 0x2d5ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5ec4: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x2d5ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d5ec8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2d5ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d5ecc: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d5eccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d5ed0: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x2d5ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x2d5ed4: 0x24a61910  addiu       $a2, $a1, 0x1910
    ctx->pc = 0x2d5ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 6416));
    // 0x2d5ed8: 0x8ca51910  lw          $a1, 0x1910($a1)
    ctx->pc = 0x2d5ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6416)));
    // 0x2d5edc: 0x4a20002  bltzl       $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D5EDCu;
    {
        const bool branch_taken_0x2d5edc = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x2d5edc) {
            ctx->pc = 0x2D5EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5EDCu;
            // 0x2d5ee0: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5EE8u;
            goto label_2d5ee8;
        }
    }
    ctx->pc = 0x2D5EE4u;
    // 0x2d5ee4: 0x0  nop
    ctx->pc = 0x2d5ee4u;
    // NOP
label_2d5ee8:
    // 0x2d5ee8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d5ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d5eec: 0x28650014  slti        $a1, $v1, 0x14
    ctx->pc = 0x2d5eecu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d5ef0: 0x14a0ffde  bnez        $a1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x2D5EF0u;
    {
        const bool branch_taken_0x2d5ef0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D5EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5EF0u;
        // 0x2d5ef4: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5ef0) {
            ctx->pc = 0x2D5E6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5e6c;
        }
    }
    ctx->pc = 0x2D5EF8u;
label_2d5ef8:
    // 0x2d5ef8: 0x8e031940  lw          $v1, 0x1940($s0)
    ctx->pc = 0x2d5ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5efc: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x2d5efcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2d5f00: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d5f00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d5f04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d5f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d5f08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d5f08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d5f0c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d5f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d5f10: 0x8c441914  lw          $a0, 0x1914($v0)
    ctx->pc = 0x2d5f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d5f14: 0x8c421910  lw          $v0, 0x1910($v0)
    ctx->pc = 0x2d5f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6416)));
    // 0x2d5f18: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2d5f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2d5f1c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2d5f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d5f20: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2d5f20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d5f24: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2d5f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2d5f28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d5f28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d5f2c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2d5f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2d5f30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d5f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2d5f34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d5f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d5f38: 0x8c421944  lw          $v0, 0x1944($v0)
    ctx->pc = 0x2d5f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6468)));
    // 0x2d5f3c: 0x14450022  bne         $v0, $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2D5F3Cu;
    {
        const bool branch_taken_0x2d5f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2d5f3c) {
            ctx->pc = 0x2D5FC8u;
            goto label_2d5fc8;
        }
    }
    ctx->pc = 0x2D5F44u;
    // 0x2d5f44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d5f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5f48: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2d5f48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5f4c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2d5f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2d5f50:
    // 0x2d5f50: 0x8ce21944  lw          $v0, 0x1944($a3)
    ctx->pc = 0x2d5f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6468)));
    // 0x2d5f54: 0x50450008  beql        $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D5F54u;
    {
        const bool branch_taken_0x2d5f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2d5f54) {
            ctx->pc = 0x2D5F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5F54u;
            // 0x2d5f58: 0x8e041940  lw          $a0, 0x1940($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5F78u;
            goto label_2d5f78;
        }
    }
    ctx->pc = 0x2D5F5Cu;
    // 0x2d5f5c: 0x8e031940  lw          $v1, 0x1940($s0)
    ctx->pc = 0x2d5f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5f60: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d5f60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d5f64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d5f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d5f68: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d5f68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d5f6c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d5f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d5f70: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2D5F70u;
    {
        const bool branch_taken_0x2d5f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5F70u;
        // 0x2d5f74: 0xac401910  sw          $zero, 0x1910($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 6416), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5f70) {
            ctx->pc = 0x2D5FC8u;
            goto label_2d5fc8;
        }
    }
    ctx->pc = 0x2D5F78u;
label_2d5f78:
    // 0x2d5f78: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x2d5f78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2d5f7c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d5f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d5f80: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d5f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d5f84: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x2d5f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2d5f88: 0x8c821914  lw          $v0, 0x1914($a0)
    ctx->pc = 0x2d5f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6420)));
    // 0x2d5f8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d5f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d5f90: 0xac821914  sw          $v0, 0x1914($a0)
    ctx->pc = 0x2d5f90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6420), GPR_U32(ctx, 2));
    // 0x2d5f94: 0x8e041940  lw          $a0, 0x1940($s0)
    ctx->pc = 0x2d5f94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5f98: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x2d5f98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2d5f9c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d5f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d5fa0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d5fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d5fa4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2d5fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2d5fa8: 0x24441914  addiu       $a0, $v0, 0x1914
    ctx->pc = 0x2d5fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6420));
    // 0x2d5fac: 0x8c421914  lw          $v0, 0x1914($v0)
    ctx->pc = 0x2d5facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d5fb0: 0x10430089  beq         $v0, $v1, . + 4 + (0x89 << 2)
    ctx->pc = 0x2D5FB0u;
    {
        const bool branch_taken_0x2d5fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d5fb0) {
            ctx->pc = 0x2D61D8u;
            goto label_2d61d8;
        }
    }
    ctx->pc = 0x2D5FB8u;
label_2d5fb8:
    // 0x2d5fb8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2d5fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2d5fbc: 0x28c20014  slti        $v0, $a2, 0x14
    ctx->pc = 0x2d5fbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d5fc0: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2D5FC0u;
    {
        const bool branch_taken_0x2d5fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D5FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5FC0u;
        // 0x2d5fc4: 0x24e704a4  addiu       $a3, $a3, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5fc0) {
            ctx->pc = 0x2D5F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5f50;
        }
    }
    ctx->pc = 0x2D5FC8u;
label_2d5fc8:
    // 0x2d5fc8: 0x8e031940  lw          $v1, 0x1940($s0)
    ctx->pc = 0x2d5fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5fcc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d5fccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d5fd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d5fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d5fd4: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x2d5fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d5fd8: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x2d5fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2d5fdc: 0x8c421914  lw          $v0, 0x1914($v0)
    ctx->pc = 0x2d5fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d5fe0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D5FE0u;
    {
        const bool branch_taken_0x2d5fe0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2D5FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5FE0u;
        // 0x2d5fe4: 0x21883  sra         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5fe0) {
            ctx->pc = 0x2D5FF0u;
            goto label_2d5ff0;
        }
    }
    ctx->pc = 0x2D5FE8u;
    // 0x2d5fe8: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x2d5fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x2d5fec: 0x21883  sra         $v1, $v0, 2
    ctx->pc = 0x2d5fecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 2));
label_2d5ff0:
    // 0x2d5ff0: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x2d5ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2d5ff4: 0xac431924  sw          $v1, 0x1924($v0)
    ctx->pc = 0x2d5ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 6436), GPR_U32(ctx, 3));
    // 0x2d5ff8: 0x8e031940  lw          $v1, 0x1940($s0)
    ctx->pc = 0x2d5ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d5ffc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d5ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d6000: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d6004: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x2d6004u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d6008: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x2d6008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2d600c: 0x8c421914  lw          $v0, 0x1914($v0)
    ctx->pc = 0x2d600cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d6010: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D6010u;
    {
        const bool branch_taken_0x2d6010 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2D6014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6010u;
        // 0x2d6014: 0x30430003  andi        $v1, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6010) {
            ctx->pc = 0x2D6024u;
            goto label_2d6024;
        }
    }
    ctx->pc = 0x2D6018u;
    // 0x2d6018: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D6018u;
    {
        const bool branch_taken_0x2d6018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6018) {
            ctx->pc = 0x2D6024u;
            goto label_2d6024;
        }
    }
    ctx->pc = 0x2D6020u;
    // 0x2d6020: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x2d6020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_2d6024:
    // 0x2d6024: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x2d6024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2d6028: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x2D6028u;
    {
        const bool branch_taken_0x2d6028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D602Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6028u;
        // 0x2d602c: 0xac431920  sw          $v1, 0x1920($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 6432), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6028) {
            ctx->pc = 0x2D61E0u;
            goto label_2d61e0;
        }
    }
    ctx->pc = 0x2D6030u;
label_2d6030:
    // 0x2d6030: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d6030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d6034: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d6038: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d6038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d603c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d603cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d6040: 0x8c441914  lw          $a0, 0x1914($v0)
    ctx->pc = 0x2d6040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d6044: 0x8c421910  lw          $v0, 0x1910($v0)
    ctx->pc = 0x2d6044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6416)));
    // 0x2d6048: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2d6048u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2d604c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2d604cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d6050: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2d6050u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d6054: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2d6054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2d6058: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d6058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d605c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2d605cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2d6060: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d6060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2d6064: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d6068: 0x24441994  addiu       $a0, $v0, 0x1994
    ctx->pc = 0x2d6068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6548));
    // 0x2d606c: 0x8c421994  lw          $v0, 0x1994($v0)
    ctx->pc = 0x2d606cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6548)));
    // 0x2d6070: 0x50400066  beql        $v0, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x2D6070u;
    {
        const bool branch_taken_0x2d6070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6070) {
            ctx->pc = 0x2D6074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6070u;
            // 0x2d6074: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D620Cu;
            goto label_2d620c;
        }
    }
    ctx->pc = 0x2D6078u;
    // 0x2d6078: 0x3c028c00  lui         $v0, 0x8C00
    ctx->pc = 0x2d6078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35840 << 16));
    // 0x2d607c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D607Cu;
    SET_GPR_U32(ctx, 31, 0x2D6084u);
    ctx->pc = 0x2D6080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D607Cu;
    // 0x2d6080: 0x34448005  ori         $a0, $v0, 0x8005 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D607Cu, 0x2D6084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6084u;
label_2d6084:
    // 0x2d6084: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d6084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d6088: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2d6088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2d608c: 0x24635460  addiu       $v1, $v1, 0x5460
    ctx->pc = 0x2d608cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21600));
    // 0x2d6090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d6090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6094: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d6094u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d6098: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d6098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d609c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d609cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d60a0: 0x1462fcbe  bne         $v1, $v0, . + 4 + (-0x342 << 2)
    ctx->pc = 0x2D60A0u;
    {
        const bool branch_taken_0x2d60a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d60a0) {
            ctx->pc = 0x2D539Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d539c;
        }
    }
    ctx->pc = 0x2D60A8u;
    // 0x2d60a8: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x2d60a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x2d60ac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d60acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d60b0: 0x8e051940  lw          $a1, 0x1940($s0)
    ctx->pc = 0x2d60b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d60b4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2d60b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d60b8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d60b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d60bc: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d60bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d60c0: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x2d60c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2d60c4: 0x8c861914  lw          $a2, 0x1914($a0)
    ctx->pc = 0x2d60c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6420)));
    // 0x2d60c8: 0x24871910  addiu       $a3, $a0, 0x1910
    ctx->pc = 0x2d60c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 6416));
    // 0x2d60cc: 0x8c841910  lw          $a0, 0x1910($a0)
    ctx->pc = 0x2d60ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6416)));
    // 0x2d60d0: 0x62940  sll         $a1, $a2, 5
    ctx->pc = 0x2d60d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2d60d4: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2d60d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d60d8: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d60d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d60dc: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d60dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d60e0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d60e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d60e4: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x2d60e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x2d60e8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d60e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d60ec: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d60ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d60f0: 0x24851994  addiu       $a1, $a0, 0x1994
    ctx->pc = 0x2d60f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 6548));
    // 0x2d60f4: 0x8c841994  lw          $a0, 0x1994($a0)
    ctx->pc = 0x2d60f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6548)));
    // 0x2d60f8: 0x50830029  beql        $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x2D60F8u;
    {
        const bool branch_taken_0x2d60f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d60f8) {
            ctx->pc = 0x2D60FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D60F8u;
            // 0x2d60fc: 0x3c028c00  lui         $v0, 0x8C00 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35840 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D61A0u;
            goto label_2d61a0;
        }
    }
    ctx->pc = 0x2D6100u;
    // 0x2d6100: 0x5080000a  beql        $a0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2D6100u;
    {
        const bool branch_taken_0x2d6100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6100) {
            ctx->pc = 0x2D6104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6100u;
            // 0x2d6104: 0x8e0318fc  lw          $v1, 0x18FC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D612Cu;
            goto label_2d612c;
        }
    }
    ctx->pc = 0x2D6108u;
    // 0x2d6108: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D6108u;
    {
        const bool branch_taken_0x2d6108 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d6108) {
            ctx->pc = 0x2D610Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6108u;
            // 0x2d610c: 0x3c028400  lui         $v0, 0x8400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6118u;
            goto label_2d6118;
        }
    }
    ctx->pc = 0x2D6110u;
    // 0x2d6110: 0x1000fca2  b           . + 4 + (-0x35E << 2)
    ctx->pc = 0x2D6110u;
    {
        const bool branch_taken_0x2d6110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6110) {
            ctx->pc = 0x2D539Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d539c;
        }
    }
    ctx->pc = 0x2D6118u;
label_2d6118:
    // 0x2d6118: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2d6118u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x2d611c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D611Cu;
    SET_GPR_U32(ctx, 31, 0x2D6124u);
    ctx->pc = 0x2D6120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D611Cu;
    // 0x2d6120: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D611Cu, 0x2D6124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6124u;
label_2d6124:
    // 0x2d6124: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x2D6124u;
    {
        const bool branch_taken_0x2d6124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6124u;
        // 0x2d6128: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6124) {
            ctx->pc = 0x2D6240u;
            goto label_2d6240;
        }
    }
    ctx->pc = 0x2D612Cu;
label_2d612c:
    // 0x2d612c: 0x5462003e  bnel        $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x2D612Cu;
    {
        const bool branch_taken_0x2d612c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d612c) {
            ctx->pc = 0x2D6130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D612Cu;
            // 0x2d6130: 0x3c028400  lui         $v0, 0x8400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6228u;
            goto label_2d6228;
        }
    }
    ctx->pc = 0x2D6134u;
    // 0x2d6134: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d6134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d6138:
    // 0x2d6138: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d6138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d613c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d613cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d6140:
    // 0x2d6140: 0x8c831994  lw          $v1, 0x1994($a0)
    ctx->pc = 0x2d6140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6548)));
    // 0x2d6144: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D6144u;
    {
        const bool branch_taken_0x2d6144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d6144) {
            ctx->pc = 0x2D6148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6144u;
            // 0x2d6148: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6154u;
            goto label_2d6154;
        }
    }
    ctx->pc = 0x2D614Cu;
    // 0x2d614c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D614Cu;
    {
        const bool branch_taken_0x2d614c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d614c) {
            ctx->pc = 0x2D6174u;
            goto label_2d6174;
        }
    }
    ctx->pc = 0x2D6154u;
label_2d6154:
    // 0x2d6154: 0x28a30014  slti        $v1, $a1, 0x14
    ctx->pc = 0x2d6154u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d6158: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D6158u;
    {
        const bool branch_taken_0x2d6158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6158u;
        // 0x2d615c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6158) {
            ctx->pc = 0x2D6140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6140;
        }
    }
    ctx->pc = 0x2D6160u;
    // 0x2d6160: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2d6160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2d6164: 0x28c30014  slti        $v1, $a2, 0x14
    ctx->pc = 0x2d6164u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d6168: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x2D6168u;
    {
        const bool branch_taken_0x2d6168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6168u;
        // 0x2d616c: 0x261004a4  addiu       $s0, $s0, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6168) {
            ctx->pc = 0x2D6138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6138;
        }
    }
    ctx->pc = 0x2D6170u;
    // 0x2d6170: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d6170u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d6174:
    // 0x2d6174: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D6174u;
    {
        const bool branch_taken_0x2d6174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d6174) {
            ctx->pc = 0x2D6178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6174u;
            // 0x2d6178: 0x3c028c00  lui         $v0, 0x8C00 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35840 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6190u;
            goto label_2d6190;
        }
    }
    ctx->pc = 0x2D617Cu;
    // 0x2d617c: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x2d617cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x2d6180: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D6180u;
    SET_GPR_U32(ctx, 31, 0x2D6188u);
    ctx->pc = 0x2D6184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6180u;
    // 0x2d6184: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D6180u, 0x2D6188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6188u;
label_2d6188:
    // 0x2d6188: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2D6188u;
    {
        const bool branch_taken_0x2d6188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6188u;
        // 0x2d618c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6188) {
            ctx->pc = 0x2D6240u;
            goto label_2d6240;
        }
    }
    ctx->pc = 0x2D6190u;
label_2d6190:
    // 0x2d6190: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D6190u;
    SET_GPR_U32(ctx, 31, 0x2D6198u);
    ctx->pc = 0x2D6194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6190u;
    // 0x2d6194: 0x34448005  ori         $a0, $v0, 0x8005 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D6190u, 0x2D6198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6198u;
label_2d6198:
    // 0x2d6198: 0x1000fc80  b           . + 4 + (-0x380 << 2)
    ctx->pc = 0x2D6198u;
    {
        const bool branch_taken_0x2d6198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6198) {
            ctx->pc = 0x2D539Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d539c;
        }
    }
    ctx->pc = 0x2D61A0u;
label_2d61a0:
    // 0x2d61a0: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D61A0u;
    SET_GPR_U32(ctx, 31, 0x2D61A8u);
    ctx->pc = 0x2D61A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D61A0u;
    // 0x2d61a4: 0x34448005  ori         $a0, $v0, 0x8005 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D61A0u, 0x2D61A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D61A8u;
label_2d61a8:
    // 0x2d61a8: 0x1000fc7c  b           . + 4 + (-0x384 << 2)
    ctx->pc = 0x2D61A8u;
    {
        const bool branch_taken_0x2d61a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d61a8) {
            ctx->pc = 0x2D539Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d539c;
        }
    }
    ctx->pc = 0x2D61B0u;
label_2d61b0:
    // 0x2d61b0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d61b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d61b4: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x2d61b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x2d61b8: 0x1000ff0f  b           . + 4 + (-0xF1 << 2)
    ctx->pc = 0x2D61B8u;
    {
        const bool branch_taken_0x2d61b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D61BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D61B8u;
        // 0x2d61bc: 0xae087618  sw          $t0, 0x7618($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 30232), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d61b8) {
            ctx->pc = 0x2D5DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5df8;
        }
    }
    ctx->pc = 0x2D61C0u;
label_2d61c0:
    // 0x2d61c0: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x2d61c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x2d61c4: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D61C4u;
    SET_GPR_U32(ctx, 31, 0x2D61CCu);
    ctx->pc = 0x2D61C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D61C4u;
    // 0x2d61c8: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D61C4u, 0x2D61CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D61CCu;
label_2d61cc:
    // 0x2d61cc: 0x1000ff1f  b           . + 4 + (-0xE1 << 2)
    ctx->pc = 0x2D61CCu;
    {
        const bool branch_taken_0x2d61cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D61D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D61CCu;
        // 0x2d61d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d61cc) {
            ctx->pc = 0x2D5E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5e4c;
        }
    }
    ctx->pc = 0x2D61D4u;
    // 0x2d61d4: 0x0  nop
    ctx->pc = 0x2d61d4u;
    // NOP
label_2d61d8:
    // 0x2d61d8: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x2D61D8u;
    {
        const bool branch_taken_0x2d61d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D61DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D61D8u;
        // 0x2d61dc: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d61d8) {
            ctx->pc = 0x2D5FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d5fb8;
        }
    }
    ctx->pc = 0x2D61E0u;
label_2d61e0:
    // 0x2d61e0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d61e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d61e4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2d61e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2d61e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d61e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d61ec: 0x24635440  addiu       $v1, $v1, 0x5440
    ctx->pc = 0x2d61ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21568));
    // 0x2d61f0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d61f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d61f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d61f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d61f8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d61f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d61fc: 0x1462ffa1  bne         $v1, $v0, . + 4 + (-0x5F << 2)
    ctx->pc = 0x2D61FCu;
    {
        const bool branch_taken_0x2d61fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d61fc) {
            ctx->pc = 0x2D6084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6084;
        }
    }
    ctx->pc = 0x2D6204u;
    // 0x2d6204: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x2D6204u;
    {
        const bool branch_taken_0x2d6204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6204u;
        // 0x2d6208: 0x8e031940  lw          $v1, 0x1940($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6204) {
            ctx->pc = 0x2D6030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6030;
        }
    }
    ctx->pc = 0x2D620Cu;
label_2d620c:
    // 0x2d620c: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x2d620cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x2d6210: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2d6210u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2d6214: 0x34448400  ori         $a0, $v0, 0x8400
    ctx->pc = 0x2d6214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    // 0x2d6218: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D6218u;
    SET_GPR_U32(ctx, 31, 0x2D6220u);
    ctx->pc = 0x2D621Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6218u;
    // 0x2d621c: 0xae030048  sw          $v1, 0x48($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D6218u, 0x2D6220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6220u;
label_2d6220:
    // 0x2d6220: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2D6220u;
    {
        const bool branch_taken_0x2d6220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6220u;
        // 0x2d6224: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6220) {
            ctx->pc = 0x2D6240u;
            goto label_2d6240;
        }
    }
    ctx->pc = 0x2D6228u;
label_2d6228:
    // 0x2d6228: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x2d6228u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x2d622c: 0x34448401  ori         $a0, $v0, 0x8401
    ctx->pc = 0x2d622cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    // 0x2d6230: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x2D6230u;
    SET_GPR_U32(ctx, 31, 0x2D6238u);
    ctx->pc = 0x2D6234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6230u;
    // 0x2d6234: 0xae00190c  sw          $zero, 0x190C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6412), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x2D6230u, 0x2D6238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6238u;
label_2d6238:
    // 0x2d6238: 0x1000fc58  b           . + 4 + (-0x3A8 << 2)
    ctx->pc = 0x2D6238u;
    {
        const bool branch_taken_0x2d6238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6238) {
            ctx->pc = 0x2D539Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d539c;
        }
    }
    ctx->pc = 0x2D6240u;
label_2d6240:
    // 0x2d6240: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d6240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d6244: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d6244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d6248: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d6248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d624c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d624cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d6250: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6250u;
        // 0x2d6254: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6258u;
    // 0x2d6258: 0x0  nop
    ctx->pc = 0x2d6258u;
    // NOP
    // 0x2d625c: 0x0  nop
    ctx->pc = 0x2d625cu;
    // NOP
    // 0x2d6260: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d6260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d6264: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d6264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d6268: 0x244254a0  addiu       $v0, $v0, 0x54A0
    ctx->pc = 0x2d6268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21664));
    // 0x2d626c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d626cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6270: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d6270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d6274: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d6274u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6278: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6278u;
        // 0x2d627c: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6280u;
label_2d6280:
    // 0x2d6280: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d6280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d6284: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d6284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d6288: 0x24425480  addiu       $v0, $v0, 0x5480
    ctx->pc = 0x2d6288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21632));
    // 0x2d628c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d628cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6290: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d6290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d6294: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d6294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6298: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6298u;
        // 0x2d629c: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D62A0u;
label_2d62a0:
    // 0x2d62a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d62a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d62a4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d62a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d62a8: 0x24425460  addiu       $v0, $v0, 0x5460
    ctx->pc = 0x2d62a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21600));
    // 0x2d62ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d62acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d62b0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d62b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d62b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d62b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d62b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D62B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D62BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D62B8u;
        // 0x2d62bc: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D62B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D62C0u;
label_2d62c0:
    // 0x2d62c0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d62c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d62c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d62c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d62c8: 0x24425440  addiu       $v0, $v0, 0x5440
    ctx->pc = 0x2d62c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21568));
    // 0x2d62cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d62ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d62d0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d62d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d62d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d62d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d62d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D62D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D62DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D62D8u;
        // 0x2d62dc: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D62D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D62E0u;
label_2d62e0:
    // 0x2d62e0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d62e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d62e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d62e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d62e8: 0x24425400  addiu       $v0, $v0, 0x5400
    ctx->pc = 0x2d62e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21504));
    // 0x2d62ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d62ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d62f0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d62f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d62f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d62f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d62f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D62F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D62FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D62F8u;
        // 0x2d62fc: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D62F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6300u;
label_2d6300:
    // 0x2d6300: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d6300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d6304: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d6304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d6308: 0x24425420  addiu       $v0, $v0, 0x5420
    ctx->pc = 0x2d6308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21536));
    // 0x2d630c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d630cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6310: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d6310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d6314: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d6314u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6318: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6318u;
        // 0x2d631c: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6320u;
label_2d6320:
    // 0x2d6320: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d6320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d6324: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d6324u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d6328: 0x244253e0  addiu       $v0, $v0, 0x53E0
    ctx->pc = 0x2d6328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21472));
    // 0x2d632c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d632cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6330: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d6330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d6334: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d6334u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6338: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6338u;
        // 0x2d633c: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6340u;
label_2d6340:
    // 0x2d6340: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2d6340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2d6344: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d6344u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d6348: 0x244253c0  addiu       $v0, $v0, 0x53C0
    ctx->pc = 0x2d6348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21440));
    // 0x2d634c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d634cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6350: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d6350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d6354: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d6354u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6358: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6358u;
        // 0x2d635c: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6360u;
label_2d6360:
    // 0x2d6360: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6360u;
        // 0x2d6364: 0x8c827618  lw          $v0, 0x7618($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 30232)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6368u;
    // 0x2d6368: 0x0  nop
    ctx->pc = 0x2d6368u;
    // NOP
    // 0x2d636c: 0x0  nop
    ctx->pc = 0x2d636cu;
    // NOP
    // 0x2d6370: 0x8c831940  lw          $v1, 0x1940($a0)
    ctx->pc = 0x2d6370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6374: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d6374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d6378: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d637c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d637cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d6380: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d6380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d6384: 0x8c431914  lw          $v1, 0x1914($v0)
    ctx->pc = 0x2d6384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d6388: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2d6388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2d638c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2d638cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d6390: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2d6390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d6394: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d6394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d6398: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d6398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2d639c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2d639cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2d63a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D63A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D63A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D63A0u;
        // 0x2d63a4: 0x244219e4  addiu       $v0, $v0, 0x19E4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6628));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D63A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D63A8u;
    // 0x2d63a8: 0x0  nop
    ctx->pc = 0x2d63a8u;
    // NOP
    // 0x2d63ac: 0x0  nop
    ctx->pc = 0x2d63acu;
    // NOP
    // 0x2d63b0: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x2d63b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2d63b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d63b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d63b8:
    // 0x2d63b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d63b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d63bc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2d63bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d63c0:
    // 0x2d63c0: 0x8ca21944  lw          $v0, 0x1944($a1)
    ctx->pc = 0x2d63c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6468)));
    // 0x2d63c4: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D63C4u;
    {
        const bool branch_taken_0x2d63c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d63c4) {
            ctx->pc = 0x2D63C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D63C4u;
            // 0x2d63c8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D63D4u;
            goto label_2d63d4;
        }
    }
    ctx->pc = 0x2D63CCu;
    // 0x2d63cc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D63CCu;
    {
        const bool branch_taken_0x2d63cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D63D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D63CCu;
        // 0x2d63d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d63cc) {
            ctx->pc = 0x2D63F4u;
            goto label_2d63f4;
        }
    }
    ctx->pc = 0x2D63D4u;
label_2d63d4:
    // 0x2d63d4: 0x28c20014  slti        $v0, $a2, 0x14
    ctx->pc = 0x2d63d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d63d8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D63D8u;
    {
        const bool branch_taken_0x2d63d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D63DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D63D8u;
        // 0x2d63dc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d63d8) {
            ctx->pc = 0x2D63C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d63c0;
        }
    }
    ctx->pc = 0x2D63E0u;
    // 0x2d63e0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2d63e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2d63e4: 0x28e20014  slti        $v0, $a3, 0x14
    ctx->pc = 0x2d63e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d63e8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2D63E8u;
    {
        const bool branch_taken_0x2d63e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D63ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D63E8u;
        // 0x2d63ec: 0x248404a4  addiu       $a0, $a0, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d63e8) {
            ctx->pc = 0x2D63B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d63b8;
        }
    }
    ctx->pc = 0x2D63F0u;
    // 0x2d63f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d63f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d63f4:
    // 0x2d63f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D63F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D63F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D63FCu;
    // 0x2d63fc: 0x0  nop
    ctx->pc = 0x2d63fcu;
    // NOP
    // 0x2d6400: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6400u;
        // 0x2d6404: 0x8c8200f8  lw          $v0, 0xF8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 248)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6408u;
    // 0x2d6408: 0x0  nop
    ctx->pc = 0x2d6408u;
    // NOP
    // 0x2d640c: 0x0  nop
    ctx->pc = 0x2d640cu;
    // NOP
    // 0x2d6410: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6410u;
        // 0x2d6414: 0x8c82190c  lw          $v0, 0x190C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6412)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6418u;
    // 0x2d6418: 0x0  nop
    ctx->pc = 0x2d6418u;
    // NOP
    // 0x2d641c: 0x0  nop
    ctx->pc = 0x2d641cu;
    // NOP
    // 0x2d6420: 0x8c83190c  lw          $v1, 0x190C($a0)
    ctx->pc = 0x2d6420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6412)));
    // 0x2d6424: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d6424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6428: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D6428u;
    {
        const bool branch_taken_0x2d6428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d6428) {
            ctx->pc = 0x2D642Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6428u;
            // 0x2d642c: 0x8c831940  lw          $v1, 0x1940($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D644Cu;
            goto label_2d644c;
        }
    }
    ctx->pc = 0x2D6430u;
    // 0x2d6430: 0x8c831940  lw          $v1, 0x1940($a0)
    ctx->pc = 0x2d6430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6434: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d6434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d6438: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d643c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d643cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d6440: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d6440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d6444: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D6444u;
    {
        const bool branch_taken_0x2d6444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6444u;
        // 0x2d6448: 0x8c421910  lw          $v0, 0x1910($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6444) {
            ctx->pc = 0x2D6460u;
            goto label_2d6460;
        }
    }
    ctx->pc = 0x2D644Cu;
label_2d644c:
    // 0x2d644c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d644cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d6450: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d6454: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d6454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d6458: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d6458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d645c: 0x8c421914  lw          $v0, 0x1914($v0)
    ctx->pc = 0x2d645cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
label_2d6460:
    // 0x2d6460: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6468u;
    // 0x2d6468: 0x0  nop
    ctx->pc = 0x2d6468u;
    // NOP
    // 0x2d646c: 0x0  nop
    ctx->pc = 0x2d646cu;
    // NOP
    // 0x2d6470: 0x8c831940  lw          $v1, 0x1940($a0)
    ctx->pc = 0x2d6470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6474: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d6474u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d6478: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d647c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d647cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d6480: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d6480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d6484: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6484u;
        // 0x2d6488: 0x8c421914  lw          $v0, 0x1914($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D648Cu;
    // 0x2d648c: 0x0  nop
    ctx->pc = 0x2d648cu;
    // NOP
    // 0x2d6490: 0x8c831940  lw          $v1, 0x1940($a0)
    ctx->pc = 0x2d6490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6494: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2d6494u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2d6498: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d6498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d649c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2d649cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2d64a0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d64a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d64a4: 0x8c451914  lw          $a1, 0x1914($v0)
    ctx->pc = 0x2d64a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6420)));
    // 0x2d64a8: 0x8c421910  lw          $v0, 0x1910($v0)
    ctx->pc = 0x2d64a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6416)));
    // 0x2d64ac: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x2d64acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x2d64b0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2d64b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d64b4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2d64b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d64b8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2d64b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2d64bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d64bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d64c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d64c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d64c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d64c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2d64c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d64c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d64cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D64CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D64D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D64CCu;
        // 0x2d64d0: 0x94421944  lhu         $v0, 0x1944($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6468)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D64CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D64D4u;
    // 0x2d64d4: 0x0  nop
    ctx->pc = 0x2d64d4u;
    // NOP
    // 0x2d64d8: 0x0  nop
    ctx->pc = 0x2d64d8u;
    // NOP
    // 0x2d64dc: 0x0  nop
    ctx->pc = 0x2d64dcu;
    // NOP
    // 0x2d64e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D64E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D64E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D64E0u;
        // 0x2d64e4: 0x8c820044  lw          $v0, 0x44($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D64E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D64E8u;
    // 0x2d64e8: 0x0  nop
    ctx->pc = 0x2d64e8u;
    // NOP
    // 0x2d64ec: 0x0  nop
    ctx->pc = 0x2d64ecu;
    // NOP
    // 0x2d64f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D64F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D64F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D64F0u;
        // 0x2d64f4: 0xac851904  sw          $a1, 0x1904($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 6404), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D64F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D64F8u;
    // 0x2d64f8: 0x0  nop
    ctx->pc = 0x2d64f8u;
    // NOP
    // 0x2d64fc: 0x0  nop
    ctx->pc = 0x2d64fcu;
    // NOP
    // 0x2d6500: 0x90a90000  lbu         $t1, 0x0($a1)
    ctx->pc = 0x2d6500u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2d6504: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d6504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6508: 0x90a80001  lbu         $t0, 0x1($a1)
    ctx->pc = 0x2d6508u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x2d650c: 0x90a70002  lbu         $a3, 0x2($a1)
    ctx->pc = 0x2d650cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x2d6510: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x2d6510u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x2d6514: 0xa089004c  sb          $t1, 0x4C($a0)
    ctx->pc = 0x2d6514u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 76), (uint8_t)GPR_U32(ctx, 9));
    // 0x2d6518: 0xa088004d  sb          $t0, 0x4D($a0)
    ctx->pc = 0x2d6518u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 77), (uint8_t)GPR_U32(ctx, 8));
    // 0x2d651c: 0xa087004e  sb          $a3, 0x4E($a0)
    ctx->pc = 0x2d651cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 78), (uint8_t)GPR_U32(ctx, 7));
    // 0x2d6520: 0xa085004f  sb          $a1, 0x4F($a0)
    ctx->pc = 0x2d6520u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 79), (uint8_t)GPR_U32(ctx, 5));
    // 0x2d6524: 0x90c90000  lbu         $t1, 0x0($a2)
    ctx->pc = 0x2d6524u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2d6528: 0x90c80001  lbu         $t0, 0x1($a2)
    ctx->pc = 0x2d6528u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2d652c: 0x90c70002  lbu         $a3, 0x2($a2)
    ctx->pc = 0x2d652cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x2d6530: 0x90c50003  lbu         $a1, 0x3($a2)
    ctx->pc = 0x2d6530u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x2d6534: 0xa0890050  sb          $t1, 0x50($a0)
    ctx->pc = 0x2d6534u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 80), (uint8_t)GPR_U32(ctx, 9));
    // 0x2d6538: 0xa0880051  sb          $t0, 0x51($a0)
    ctx->pc = 0x2d6538u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 81), (uint8_t)GPR_U32(ctx, 8));
    // 0x2d653c: 0xa0870052  sb          $a3, 0x52($a0)
    ctx->pc = 0x2d653cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 82), (uint8_t)GPR_U32(ctx, 7));
    // 0x2d6540: 0xa0850053  sb          $a1, 0x53($a0)
    ctx->pc = 0x2d6540u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 83), (uint8_t)GPR_U32(ctx, 5));
    // 0x2d6544: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6544u;
        // 0x2d6548: 0xac830048  sw          $v1, 0x48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D654Cu;
    // 0x2d654c: 0x0  nop
    ctx->pc = 0x2d654cu;
    // NOP
    // 0x2d6550: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6550u;
        // 0x2d6554: 0xac8500e8  sw          $a1, 0xE8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 232), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6558u;
    // 0x2d6558: 0x0  nop
    ctx->pc = 0x2d6558u;
    // NOP
    // 0x2d655c: 0x0  nop
    ctx->pc = 0x2d655cu;
    // NOP
    // 0x2d6560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2d6560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2d6564: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d6564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d6568: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d6568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d656c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d656cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d6570: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d6570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d6574: 0x14a00012  bnez        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2D6574u;
    {
        const bool branch_taken_0x2d6574 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D6578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6574u;
        // 0x2d6578: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6574) {
            ctx->pc = 0x2D65C0u;
            goto label_2d65c0;
        }
    }
    ctx->pc = 0x2D657Cu;
    // 0x2d657c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d657cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6580: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2d6580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d6584:
    // 0x2d6584: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x2d6584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x2d6588: 0xc0b26a4  jal         func_2C9A90
    ctx->pc = 0x2D6588u;
    SET_GPR_U32(ctx, 31, 0x2D6590u);
    ctx->pc = 0x2D658Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6588u;
    // 0x2d658c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A90u, 0x2D6588u, 0x2D6590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6590u;
label_2d6590:
    // 0x2d6590: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d6590u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d6594: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2d6594u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d6598: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D6598u;
    {
        const bool branch_taken_0x2d6598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6598u;
        // 0x2d659c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6598) {
            ctx->pc = 0x2D6584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6584;
        }
    }
    ctx->pc = 0x2D65A0u;
    // 0x2d65a0: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x2d65a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2d65a4: 0xc0b26a4  jal         func_2C9A90
    ctx->pc = 0x2D65A4u;
    SET_GPR_U32(ctx, 31, 0x2D65ACu);
    ctx->pc = 0x2D65A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D65A4u;
    // 0x2d65a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A90u, 0x2D65A4u, 0x2D65ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D65ACu;
label_2d65ac:
    // 0x2d65ac: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x2d65acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x2d65b0: 0xc0b39d8  jal         func_2CE760
    ctx->pc = 0x2D65B0u;
    SET_GPR_U32(ctx, 31, 0x2D65B8u);
    ctx->pc = 0x2D65B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D65B0u;
    // 0x2d65b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE760u, 0x2D65B0u, 0x2D65B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D65B8u;
label_2d65b8:
    // 0x2d65b8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2D65B8u;
    {
        const bool branch_taken_0x2d65b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D65BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D65B8u;
        // 0x2d65bc: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d65b8) {
            ctx->pc = 0x2D6600u;
            goto label_2d6600;
        }
    }
    ctx->pc = 0x2D65C0u;
label_2d65c0:
    // 0x2d65c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d65c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d65c4: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x2d65c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d65c8:
    // 0x2d65c8: 0x8e440058  lw          $a0, 0x58($s2)
    ctx->pc = 0x2d65c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x2d65cc: 0xc0b26a4  jal         func_2C9A90
    ctx->pc = 0x2D65CCu;
    SET_GPR_U32(ctx, 31, 0x2D65D4u);
    ctx->pc = 0x2D65D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D65CCu;
    // 0x2d65d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A90u, 0x2D65CCu, 0x2D65D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D65D4u;
label_2d65d4:
    // 0x2d65d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d65d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d65d8: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2d65d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d65dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D65DCu;
    {
        const bool branch_taken_0x2d65dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D65E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D65DCu;
        // 0x2d65e0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d65dc) {
            ctx->pc = 0x2D65C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d65c8;
        }
    }
    ctx->pc = 0x2D65E4u;
    // 0x2d65e4: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x2d65e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2d65e8: 0xc0b26a4  jal         func_2C9A90
    ctx->pc = 0x2D65E8u;
    SET_GPR_U32(ctx, 31, 0x2D65F0u);
    ctx->pc = 0x2D65ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D65E8u;
    // 0x2d65ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A90u, 0x2D65E8u, 0x2D65F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D65F0u;
label_2d65f0:
    // 0x2d65f0: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x2d65f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x2d65f4: 0xc0b39d8  jal         func_2CE760
    ctx->pc = 0x2D65F4u;
    SET_GPR_U32(ctx, 31, 0x2D65FCu);
    ctx->pc = 0x2D65F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D65F4u;
    // 0x2d65f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE760u, 0x2D65F4u, 0x2D65FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D65FCu;
label_2d65fc:
    // 0x2d65fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d65fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d6600:
    // 0x2d6600: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d6600u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d6604: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d6604u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d6608: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d6608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d660c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D660Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D660Cu;
        // 0x2d6610: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D660Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6614u;
    // 0x2d6614: 0x0  nop
    ctx->pc = 0x2d6614u;
    // NOP
    // 0x2d6618: 0x0  nop
    ctx->pc = 0x2d6618u;
    // NOP
    // 0x2d661c: 0x0  nop
    ctx->pc = 0x2d661cu;
    // NOP
    // 0x2d6620: 0xac851900  sw          $a1, 0x1900($a0)
    ctx->pc = 0x2d6620u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6400), GPR_U32(ctx, 5));
    // 0x2d6624: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d6624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6628: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6628u;
        // 0x2d662c: 0xac830048  sw          $v1, 0x48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6630u;
label_2d6630:
    // 0x2d6630: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D6630u;
    {
        const bool branch_taken_0x2d6630 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d6630) {
            ctx->pc = 0x2D6650u;
            goto label_2d6650;
        }
    }
    ctx->pc = 0x2D6638u;
    // 0x2d6638: 0x8c8318fc  lw          $v1, 0x18FC($a0)
    ctx->pc = 0x2d6638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6396)));
    // 0x2d663c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d663cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6640: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D6640u;
    {
        const bool branch_taken_0x2d6640 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d6640) {
            ctx->pc = 0x2D6650u;
            goto label_2d6650;
        }
    }
    ctx->pc = 0x2D6648u;
    // 0x2d6648: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D6648u;
    {
        const bool branch_taken_0x2d6648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6648u;
        // 0x2d664c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6648) {
            ctx->pc = 0x2D6658u;
            goto label_2d6658;
        }
    }
    ctx->pc = 0x2D6650u;
label_2d6650:
    // 0x2d6650: 0xac85190c  sw          $a1, 0x190C($a0)
    ctx->pc = 0x2d6650u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6412), GPR_U32(ctx, 5));
    // 0x2d6654: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d6654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d6658:
    // 0x2d6658: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6660u;
label_2d6660:
    // 0x2d6660: 0xac850044  sw          $a1, 0x44($a0)
    ctx->pc = 0x2d6660u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 5));
    // 0x2d6664: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d6664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6668: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6668u;
        // 0x2d666c: 0xac830048  sw          $v1, 0x48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6670u;
label_2d6670:
    // 0x2d6670: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2d6670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2d6674: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2d6674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2d6678: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d6678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d667c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d667cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d6680: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2d6680u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6684: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d6684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d6688: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d6688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d668c: 0xac850040  sw          $a1, 0x40($a0)
    ctx->pc = 0x2d668cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 5));
    // 0x2d6690: 0x90850040  lbu         $a1, 0x40($a0)
    ctx->pc = 0x2d6690u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x2d6694: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x2D6694u;
    SET_GPR_U32(ctx, 31, 0x2D669Cu);
    ctx->pc = 0x2D6698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6694u;
    // 0x2d6698: 0x8c840084  lw          $a0, 0x84($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x2D6694u, 0x2D669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D669Cu;
label_2d669c:
    // 0x2d669c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d669cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d66a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d66a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d66a4: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x2d66a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d66a8:
    // 0x2d66a8: 0x8e6500ec  lw          $a1, 0xEC($s3)
    ctx->pc = 0x2d66a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 236)));
    // 0x2d66ac: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2d66acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2d66b0: 0x24635e00  addiu       $v1, $v1, 0x5E00
    ctx->pc = 0x2d66b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24064));
    // 0x2d66b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d66b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d66b8: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2d66b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d66bc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d66bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d66c0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d66c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d66c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d66c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d66c8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2d66c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2d66cc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2d66ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d66d0: 0x54620027  bnel        $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2D66D0u;
    {
        const bool branch_taken_0x2d66d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d66d0) {
            ctx->pc = 0x2D66D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D66D0u;
            // 0x2d66d4: 0x92650040  lbu         $a1, 0x40($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6770u;
            goto label_2d6770;
        }
    }
    ctx->pc = 0x2D66D8u;
label_2d66d8:
    // 0x2d66d8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d66d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d66dc: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x2d66dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d66e0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2d66e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2d66e4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2D66E4u;
    {
        const bool branch_taken_0x2d66e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D66E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D66E4u;
        // 0x2d66e8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d66e4) {
            ctx->pc = 0x2D66A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d66a8;
        }
    }
    ctx->pc = 0x2D66ECu;
    // 0x2d66ec: 0x8e640088  lw          $a0, 0x88($s3)
    ctx->pc = 0x2d66ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 136)));
    // 0x2d66f0: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x2D66F0u;
    SET_GPR_U32(ctx, 31, 0x2D66F8u);
    ctx->pc = 0x2D66F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D66F0u;
    // 0x2d66f4: 0x92650040  lbu         $a1, 0x40($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x2D66F0u, 0x2D66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D66F8u;
label_2d66f8:
    // 0x2d66f8: 0x8e62008c  lw          $v0, 0x8C($s3)
    ctx->pc = 0x2d66f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 140)));
    // 0x2d66fc: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2d66fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2d6700: 0xc075508  jal         func_1D5420
    ctx->pc = 0x2D6700u;
    SET_GPR_U32(ctx, 31, 0x2D6708u);
    ctx->pc = 0x2D6704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6700u;
    // 0x2d6704: 0x92650040  lbu         $a1, 0x40($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x2D6700u, 0x2D6708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6708u;
label_2d6708:
    // 0x2d6708: 0x8e620090  lw          $v0, 0x90($s3)
    ctx->pc = 0x2d6708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
    // 0x2d670c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D670Cu;
    {
        const bool branch_taken_0x2d670c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d670c) {
            ctx->pc = 0x2D6720u;
            goto label_2d6720;
        }
    }
    ctx->pc = 0x2D6714u;
    // 0x2d6714: 0x92650040  lbu         $a1, 0x40($s3)
    ctx->pc = 0x2d6714u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x2d6718: 0xc075508  jal         func_1D5420
    ctx->pc = 0x2D6718u;
    SET_GPR_U32(ctx, 31, 0x2D6720u);
    ctx->pc = 0x2D671Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6718u;
    // 0x2d671c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x2D6718u, 0x2D6720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6720u;
label_2d6720:
    // 0x2d6720: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d6720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6724: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x2d6724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d6728:
    // 0x2d6728: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x2d6728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x2d672c: 0xc0b2678  jal         func_2C99E0
    ctx->pc = 0x2D672Cu;
    SET_GPR_U32(ctx, 31, 0x2D6734u);
    ctx->pc = 0x2D6730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D672Cu;
    // 0x2d6730: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C99E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C99E0u, 0x2D672Cu, 0x2D6734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6734u;
label_2d6734:
    // 0x2d6734: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d6734u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2d6738: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2d6738u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d673c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D673Cu;
    {
        const bool branch_taken_0x2d673c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D673Cu;
        // 0x2d6740: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d673c) {
            ctx->pc = 0x2D6728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6728;
        }
    }
    ctx->pc = 0x2D6744u;
    // 0x2d6744: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x2d6744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x2d6748: 0xc0b2678  jal         func_2C99E0
    ctx->pc = 0x2D6748u;
    SET_GPR_U32(ctx, 31, 0x2D6750u);
    ctx->pc = 0x2D674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6748u;
    // 0x2d674c: 0x8e640060  lw          $a0, 0x60($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C99E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C99E0u, 0x2D6748u, 0x2D6750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6750u;
label_2d6750:
    // 0x2d6750: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x2d6750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x2d6754: 0xc0b3a88  jal         func_2CEA20
    ctx->pc = 0x2D6754u;
    SET_GPR_U32(ctx, 31, 0x2D675Cu);
    ctx->pc = 0x2D6758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6754u;
    // 0x2d6758: 0x8e640064  lw          $a0, 0x64($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CEA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CEA20u, 0x2D6754u, 0x2D675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D675Cu;
label_2d675c:
    // 0x2d675c: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x2d675cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x2d6760: 0xc0b35c0  jal         func_2CD700
    ctx->pc = 0x2D6760u;
    SET_GPR_U32(ctx, 31, 0x2D6768u);
    ctx->pc = 0x2D6764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6760u;
    // 0x2d6764: 0x8e640054  lw          $a0, 0x54($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD700u, 0x2D6760u, 0x2D6768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6768u;
label_2d6768:
    // 0x2d6768: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D6768u;
    {
        const bool branch_taken_0x2d6768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6768) {
            ctx->pc = 0x2D6780u;
            goto label_2d6780;
        }
    }
    ctx->pc = 0x2D6770u;
label_2d6770:
    // 0x2d6770: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x2D6770u;
    SET_GPR_U32(ctx, 31, 0x2D6778u);
    ctx->pc = 0x2D6774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6770u;
    // 0x2d6774: 0x8e04006c  lw          $a0, 0x6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x2D6770u, 0x2D6778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6778u;
label_2d6778:
    // 0x2d6778: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x2D6778u;
    {
        const bool branch_taken_0x2d6778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6778) {
            ctx->pc = 0x2D66D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d66d8;
        }
    }
    ctx->pc = 0x2D6780u;
label_2d6780:
    // 0x2d6780: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2d6780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d6784: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d6784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d6788: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d6788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d678c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d678cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d6790: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d6790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d6794: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6794u;
        // 0x2d6798: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D679Cu;
    // 0x2d679c: 0x0  nop
    ctx->pc = 0x2d679cu;
    // NOP
    // 0x2d67a0: 0x8c861940  lw          $a2, 0x1940($a0)
    ctx->pc = 0x2d67a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d67a4: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x2d67a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d67a8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2d67a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d67ac: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d67acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d67b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d67b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d67b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D67B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D67B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D67B4u;
        // 0x2d67b8: 0xac65191c  sw          $a1, 0x191C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 6428), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D67B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D67BCu;
    // 0x2d67bc: 0x0  nop
    ctx->pc = 0x2d67bcu;
    // NOP
    // 0x2d67c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2d67c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2d67c4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2d67c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2d67c8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2d67c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2d67cc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d67ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2d67d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d67d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d67d4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2d67d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d67d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d67d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d67dc: 0x27b30074  addiu       $s3, $sp, 0x74
    ctx->pc = 0x2d67dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2d67e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d67e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d67e4: 0x27b20078  addiu       $s2, $sp, 0x78
    ctx->pc = 0x2d67e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2d67e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d67e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d67ec: 0x27b1007c  addiu       $s1, $sp, 0x7C
    ctx->pc = 0x2d67ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x2d67f0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x2d67f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d67f4: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x2d67f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2d67f8: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x2d67f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d67fc: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x2d67fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x2d6800: 0xc480003c  lwc1        $f0, 0x3C($a0)
    ctx->pc = 0x2d6800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d6804: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2d6804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2d6808: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2d6808u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2d680c: 0x8c840088  lw          $a0, 0x88($a0)
    ctx->pc = 0x2d680cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 136)));
    // 0x2d6810: 0xc073850  jal         func_1CE140
    ctx->pc = 0x2D6810u;
    SET_GPR_U32(ctx, 31, 0x2D6818u);
    ctx->pc = 0x2D6814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6810u;
    // 0x2d6814: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE140u, 0x2D6810u, 0x2D6818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6818u;
label_2d6818:
    // 0x2d6818: 0x8e8300ec  lw          $v1, 0xEC($s4)
    ctx->pc = 0x2d6818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 236)));
    // 0x2d681c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d681cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d6820: 0x24425f74  addiu       $v0, $v0, 0x5F74
    ctx->pc = 0x2d6820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24436));
    // 0x2d6824: 0x8e840088  lw          $a0, 0x88($s4)
    ctx->pc = 0x2d6824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 136)));
    // 0x2d6828: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d6828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d682c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d682cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d6830: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x2d6830u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d6834: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2D6834u;
    SET_GPR_U32(ctx, 31, 0x2D683Cu);
    ctx->pc = 0x2D6838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6834u;
    // 0x2d6838: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2D6834u, 0x2D683Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D683Cu;
label_2d683c:
    // 0x2d683c: 0x27b00064  addiu       $s0, $sp, 0x64
    ctx->pc = 0x2d683cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x2d6840: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x2d6840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x2d6844: 0xc7a20060  lwc1        $f2, 0x60($sp)
    ctx->pc = 0x2d6844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d6848: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2d6848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d684c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d684cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d6850: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2d6850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2d6854: 0xe7a20070  swc1        $f2, 0x70($sp)
    ctx->pc = 0x2d6854u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2d6858: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x2d6858u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x2d685c: 0xc681003c  lwc1        $f1, 0x3C($s4)
    ctx->pc = 0x2d685cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d6860: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2d6860u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2d6864: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2d6864u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2d6868: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2d6868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2d686c: 0x8e840064  lw          $a0, 0x64($s4)
    ctx->pc = 0x2d686cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x2d6870: 0xc0b3a9c  jal         func_2CEA70
    ctx->pc = 0x2D6870u;
    SET_GPR_U32(ctx, 31, 0x2D6878u);
    ctx->pc = 0x2D6874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6870u;
    // 0x2d6874: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CEA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CEA70u, 0x2D6870u, 0x2D6878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6878u;
label_2d6878:
    // 0x2d6878: 0x8e8300ec  lw          $v1, 0xEC($s4)
    ctx->pc = 0x2d6878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 236)));
    // 0x2d687c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d687cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d6880: 0x24425f68  addiu       $v0, $v0, 0x5F68
    ctx->pc = 0x2d6880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24424));
    // 0x2d6884: 0x8e840088  lw          $a0, 0x88($s4)
    ctx->pc = 0x2d6884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 136)));
    // 0x2d6888: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d6888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d688c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d688cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d6890: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x2d6890u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d6894: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2D6894u;
    SET_GPR_U32(ctx, 31, 0x2D689Cu);
    ctx->pc = 0x2D6898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6894u;
    // 0x2d6898: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2D6894u, 0x2D689Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D689Cu;
label_2d689c:
    // 0x2d689c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2d689cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d68a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2d68a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2d68a4: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x2d68a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d68a8: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x2d68a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x2d68ac: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x2d68acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2d68b0: 0xc680003c  lwc1        $f0, 0x3C($s4)
    ctx->pc = 0x2d68b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d68b4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2d68b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2d68b8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2d68b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2d68bc: 0x8e840054  lw          $a0, 0x54($s4)
    ctx->pc = 0x2d68bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 84)));
    // 0x2d68c0: 0xc0b3604  jal         func_2CD810
    ctx->pc = 0x2D68C0u;
    SET_GPR_U32(ctx, 31, 0x2D68C8u);
    ctx->pc = 0x2D68C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D68C0u;
    // 0x2d68c4: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD810u, 0x2D68C0u, 0x2D68C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D68C8u;
label_2d68c8:
    // 0x2d68c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d68c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d68cc: 0xae830048  sw          $v1, 0x48($s4)
    ctx->pc = 0x2d68ccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 72), GPR_U32(ctx, 3));
    // 0x2d68d0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2d68d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d68d4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d68d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d68d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d68d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d68dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d68dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d68e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d68e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d68e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d68e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d68e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D68E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D68ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D68E8u;
        // 0x2d68ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D68E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D68F0u;
label_2d68f0:
    // 0x2d68f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d68f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d68f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D68F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D68F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D68F4u;
        // 0x2d68f8: 0xac830048  sw          $v1, 0x48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D68F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D68FCu;
    // 0x2d68fc: 0x0  nop
    ctx->pc = 0x2d68fcu;
    // NOP
    // 0x2d6900: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d6900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d6904: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2d6904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d6908: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d6908u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d690c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d690cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6910: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2d6910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2d6914: 0xaca61918  sw          $a2, 0x1918($a1)
    ctx->pc = 0x2d6914u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 6424), GPR_U32(ctx, 6));
    // 0x2d6918: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6918u;
        // 0x2d691c: 0xac830048  sw          $v1, 0x48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6920u;
label_2d6920:
    // 0x2d6920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d6920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d6924: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d6924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d6928: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d6928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d692c: 0xac851940  sw          $a1, 0x1940($a0)
    ctx->pc = 0x2d692cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6464), GPR_U32(ctx, 5));
    // 0x2d6930: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d6930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6934: 0x8c821940  lw          $v0, 0x1940($a0)
    ctx->pc = 0x2d6934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6938: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d6938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2d693c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d693cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d6940: 0x8c440058  lw          $a0, 0x58($v0)
    ctx->pc = 0x2d6940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x2d6944: 0xc0b26a4  jal         func_2C9A90
    ctx->pc = 0x2D6944u;
    SET_GPR_U32(ctx, 31, 0x2D694Cu);
    ctx->pc = 0x2D6948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6944u;
    // 0x2d6948: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A90u, 0x2D6944u, 0x2D694Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D694Cu;
label_2d694c:
    // 0x2d694c: 0x8e021940  lw          $v0, 0x1940($s0)
    ctx->pc = 0x2d694cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6464)));
    // 0x2d6950: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2d6950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2d6954: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d6954u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2d6958: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d6958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d695c: 0x8c440058  lw          $a0, 0x58($v0)
    ctx->pc = 0x2d695cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x2d6960: 0xc0b26a4  jal         func_2C9A90
    ctx->pc = 0x2D6960u;
    SET_GPR_U32(ctx, 31, 0x2D6968u);
    ctx->pc = 0x2D6964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6960u;
    // 0x2d6964: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9A90u, 0x2D6960u, 0x2D6968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6968u;
label_2d6968:
    // 0x2d6968: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d6968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d696c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d696cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d6970: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6970u;
        // 0x2d6974: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6978u;
    // 0x2d6978: 0x0  nop
    ctx->pc = 0x2d6978u;
    // NOP
    // 0x2d697c: 0x0  nop
    ctx->pc = 0x2d697cu;
    // NOP
    // 0x2d6980: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d6980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d6984: 0x51280  sll         $v0, $a1, 10
    ctx->pc = 0x2d6984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 10));
    // 0x2d6988: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d6988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2d698c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d698cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d6990: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d6990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d6994: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2d6994u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6998: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x2d6998u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2d699c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x2d699cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x2d69a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d69a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d69a4: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x2D69A4u;
    SET_GPR_U32(ctx, 31, 0x2D69ACu);
    ctx->pc = 0x2D69A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D69A4u;
    // 0x2d69a8: 0x260400fc  addiu       $a0, $s0, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x2D69A4u, 0x2D69ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D69ACu;
label_2d69ac:
    // 0x2d69ac: 0x26040cfc  addiu       $a0, $s0, 0xCFC
    ctx->pc = 0x2d69acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3324));
    // 0x2d69b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d69b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d69b4: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x2D69B4u;
    SET_GPR_U32(ctx, 31, 0x2D69BCu);
    ctx->pc = 0x2D69B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D69B4u;
    // 0x2d69b8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x2D69B4u, 0x2D69BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D69BCu;
label_2d69bc:
    // 0x2d69bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d69bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d69c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d69c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d69c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d69c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d69c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D69C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D69CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D69C8u;
        // 0x2d69cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D69C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D69D0u;
label_2d69d0:
    // 0x2d69d0: 0x71e3c  dsll32      $v1, $a3, 24
    ctx->pc = 0x2d69d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 24));
    // 0x2d69d4: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x2d69d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2d69d8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2d69d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2d69dc: 0x6363f  dsra32      $a2, $a2, 24
    ctx->pc = 0x2d69dcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 24));
    // 0x2d69e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d69e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d69e4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2d69e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2d69e8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2d69e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d69ec: 0x10a6006c  beq         $a1, $a2, . + 4 + (0x6C << 2)
    ctx->pc = 0x2D69ECu;
    {
        const bool branch_taken_0x2d69ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x2d69ec) {
            ctx->pc = 0x2D6BA0u;
            goto label_2d6ba0;
        }
    }
    ctx->pc = 0x2D69F4u;
    // 0x2d69f4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2d69f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d69f8: 0x10a7004d  beq         $a1, $a3, . + 4 + (0x4D << 2)
    ctx->pc = 0x2D69F8u;
    {
        const bool branch_taken_0x2d69f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x2d69f8) {
            ctx->pc = 0x2D6B30u;
            goto label_2d6b30;
        }
    }
    ctx->pc = 0x2D6A00u;
    // 0x2d6a00: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2d6a00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d6a04: 0x10a6002e  beq         $a1, $a2, . + 4 + (0x2E << 2)
    ctx->pc = 0x2D6A04u;
    {
        const bool branch_taken_0x2d6a04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x2d6a04) {
            ctx->pc = 0x2D6AC0u;
            goto label_2d6ac0;
        }
    }
    ctx->pc = 0x2D6A0Cu;
    // 0x2d6a0c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x2d6a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d6a10: 0x50a60003  beql        $a1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D6A10u;
    {
        const bool branch_taken_0x2d6a10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x2d6a10) {
            ctx->pc = 0x2D6A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6A10u;
            // 0x2d6a14: 0x8c85190c  lw          $a1, 0x190C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6412)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6A20u;
            goto label_2d6a20;
        }
    }
    ctx->pc = 0x2D6A18u;
    // 0x2d6a18: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x2D6A18u;
    {
        const bool branch_taken_0x2d6a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6a18) {
            ctx->pc = 0x2D6C10u;
            goto label_2d6c10;
        }
    }
    ctx->pc = 0x2D6A20u;
label_2d6a20:
    // 0x2d6a20: 0x14a70019  bne         $a1, $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x2D6A20u;
    {
        const bool branch_taken_0x2d6a20 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        if (branch_taken_0x2d6a20) {
            ctx->pc = 0x2D6A88u;
            goto label_2d6a88;
        }
    }
    ctx->pc = 0x2D6A28u;
    // 0x2d6a28: 0x8c861940  lw          $a2, 0x1940($a0)
    ctx->pc = 0x2d6a28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6a2c: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x2d6a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d6a30: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2d6a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d6a34: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d6a34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d6a38: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2d6a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d6a3c: 0x8ca61914  lw          $a2, 0x1914($a1)
    ctx->pc = 0x2d6a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6420)));
    // 0x2d6a40: 0x62940  sll         $a1, $a2, 5
    ctx->pc = 0x2d6a40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2d6a44: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2d6a44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d6a48: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d6a48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d6a4c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d6a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d6a50: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d6a50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d6a54: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x2d6a54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2d6a58: 0x854021  addu        $t0, $a0, $a1
    ctx->pc = 0x2d6a58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d6a5c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2d6a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_2d6a60:
    // 0x2d6a60: 0x33880  sll         $a3, $v1, 2
    ctx->pc = 0x2d6a60u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d6a64: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x2d6a64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2d6a68: 0x8ce71944  lw          $a3, 0x1944($a3)
    ctx->pc = 0x2d6a68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6468)));
    // 0x2d6a6c: 0x14e60068  bne         $a3, $a2, . + 4 + (0x68 << 2)
    ctx->pc = 0x2D6A6Cu;
    {
        const bool branch_taken_0x2d6a6c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x2d6a6c) {
            ctx->pc = 0x2D6C10u;
            goto label_2d6c10;
        }
    }
    ctx->pc = 0x2D6A74u;
    // 0x2d6a74: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d6a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d6a78: 0x461fff9  bgez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D6A78u;
    {
        const bool branch_taken_0x2d6a78 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2d6a78) {
            ctx->pc = 0x2D6A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6a60;
        }
    }
    ctx->pc = 0x2D6A80u;
    // 0x2d6a80: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D6A80u;
    {
        const bool branch_taken_0x2d6a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6A80u;
        // 0x2d6a84: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6a80) {
            ctx->pc = 0x2D6A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6a60;
        }
    }
    ctx->pc = 0x2D6A88u;
label_2d6a88:
    // 0x2d6a88: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x2d6a88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2d6a8c: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x2d6a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2d6a90: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d6a90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d6a94: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d6a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d6a98: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d6a98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d6a9c: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x2d6a9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d6aa0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2d6aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d6aa4:
    // 0x2d6aa4: 0x8ce61de4  lw          $a2, 0x1DE4($a3)
    ctx->pc = 0x2d6aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7652)));
    // 0x2d6aa8: 0x14c50059  bne         $a2, $a1, . + 4 + (0x59 << 2)
    ctx->pc = 0x2D6AA8u;
    {
        const bool branch_taken_0x2d6aa8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x2d6aa8) {
            ctx->pc = 0x2D6C10u;
            goto label_2d6c10;
        }
    }
    ctx->pc = 0x2D6AB0u;
    // 0x2d6ab0: 0x24e7fb5c  addiu       $a3, $a3, -0x4A4
    ctx->pc = 0x2d6ab0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294966108));
    // 0x2d6ab4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2D6AB4u;
    {
        const bool branch_taken_0x2d6ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6AB4u;
        // 0x2d6ab8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6ab4) {
            ctx->pc = 0x2D6AA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6aa4;
        }
    }
    ctx->pc = 0x2D6ABCu;
    // 0x2d6abc: 0x0  nop
    ctx->pc = 0x2d6abcu;
    // NOP
label_2d6ac0:
    // 0x2d6ac0: 0x8c85190c  lw          $a1, 0x190C($a0)
    ctx->pc = 0x2d6ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6412)));
    // 0x2d6ac4: 0x54a70088  bnel        $a1, $a3, . + 4 + (0x88 << 2)
    ctx->pc = 0x2D6AC4u;
    {
        const bool branch_taken_0x2d6ac4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        if (branch_taken_0x2d6ac4) {
            ctx->pc = 0x2D6AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6AC4u;
            // 0x2d6ac8: 0x2468ffff  addiu       $t0, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6CE8u;
            goto label_2d6ce8;
        }
    }
    ctx->pc = 0x2D6ACCu;
    // 0x2d6acc: 0x8c861940  lw          $a2, 0x1940($a0)
    ctx->pc = 0x2d6accu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6ad0: 0x2468ffff  addiu       $t0, $v1, -0x1
    ctx->pc = 0x2d6ad0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d6ad4: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x2d6ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d6ad8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2d6ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d6adc: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d6adcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d6ae0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2d6ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d6ae4: 0x8ca61914  lw          $a2, 0x1914($a1)
    ctx->pc = 0x2d6ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6420)));
    // 0x2d6ae8: 0x62940  sll         $a1, $a2, 5
    ctx->pc = 0x2d6ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2d6aec: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2d6aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d6af0: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d6af0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d6af4: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d6af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d6af8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d6af8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d6afc: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x2d6afcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d6b00: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x2d6b00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2d6b04:
    // 0x2d6b04: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x2d6b04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d6b08: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2d6b08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2d6b0c: 0x8cc61944  lw          $a2, 0x1944($a2)
    ctx->pc = 0x2d6b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6468)));
    // 0x2d6b10: 0x14c5003f  bne         $a2, $a1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2D6B10u;
    {
        const bool branch_taken_0x2d6b10 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x2d6b10) {
            ctx->pc = 0x2D6C10u;
            goto label_2d6c10;
        }
    }
    ctx->pc = 0x2D6B18u;
    // 0x2d6b18: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x2d6b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x2d6b1c: 0x461fff9  bgez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D6B1Cu;
    {
        const bool branch_taken_0x2d6b1c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2d6b1c) {
            ctx->pc = 0x2D6B04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6b04;
        }
    }
    ctx->pc = 0x2D6B24u;
    // 0x2d6b24: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D6B24u;
    {
        const bool branch_taken_0x2d6b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6B24u;
        // 0x2d6b28: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6b24) {
            ctx->pc = 0x2D6B04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6b04;
        }
    }
    ctx->pc = 0x2D6B2Cu;
    // 0x2d6b2c: 0x0  nop
    ctx->pc = 0x2d6b2cu;
    // NOP
label_2d6b30:
    // 0x2d6b30: 0x8c85190c  lw          $a1, 0x190C($a0)
    ctx->pc = 0x2d6b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6412)));
    // 0x2d6b34: 0x14a7007c  bne         $a1, $a3, . + 4 + (0x7C << 2)
    ctx->pc = 0x2D6B34u;
    {
        const bool branch_taken_0x2d6b34 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        if (branch_taken_0x2d6b34) {
            ctx->pc = 0x2D6D28u;
            goto label_2d6d28;
        }
    }
    ctx->pc = 0x2D6B3Cu;
    // 0x2d6b3c: 0x8c861940  lw          $a2, 0x1940($a0)
    ctx->pc = 0x2d6b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6b40: 0x2468ffff  addiu       $t0, $v1, -0x1
    ctx->pc = 0x2d6b40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d6b44: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x2d6b44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d6b48: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2d6b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d6b4c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d6b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d6b50: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2d6b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d6b54: 0x8ca61914  lw          $a2, 0x1914($a1)
    ctx->pc = 0x2d6b54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6420)));
    // 0x2d6b58: 0x62940  sll         $a1, $a2, 5
    ctx->pc = 0x2d6b58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2d6b5c: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2d6b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d6b60: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d6b60u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d6b64: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d6b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d6b68: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d6b68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d6b6c: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x2d6b6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d6b70: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x2d6b70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2d6b74:
    // 0x2d6b74: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x2d6b74u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d6b78: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2d6b78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2d6b7c: 0x8cc61944  lw          $a2, 0x1944($a2)
    ctx->pc = 0x2d6b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6468)));
    // 0x2d6b80: 0x14c50023  bne         $a2, $a1, . + 4 + (0x23 << 2)
    ctx->pc = 0x2D6B80u;
    {
        const bool branch_taken_0x2d6b80 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x2d6b80) {
            ctx->pc = 0x2D6C10u;
            goto label_2d6c10;
        }
    }
    ctx->pc = 0x2D6B88u;
    // 0x2d6b88: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x2d6b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x2d6b8c: 0x461fff9  bgez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D6B8Cu;
    {
        const bool branch_taken_0x2d6b8c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2d6b8c) {
            ctx->pc = 0x2D6B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6b74;
        }
    }
    ctx->pc = 0x2D6B94u;
    // 0x2d6b94: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D6B94u;
    {
        const bool branch_taken_0x2d6b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6B94u;
        // 0x2d6b98: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6b94) {
            ctx->pc = 0x2D6B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6b74;
        }
    }
    ctx->pc = 0x2D6B9Cu;
    // 0x2d6b9c: 0x0  nop
    ctx->pc = 0x2d6b9cu;
    // NOP
label_2d6ba0:
    // 0x2d6ba0: 0x8c86190c  lw          $a2, 0x190C($a0)
    ctx->pc = 0x2d6ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6412)));
    // 0x2d6ba4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2d6ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6ba8: 0x14c5006f  bne         $a2, $a1, . + 4 + (0x6F << 2)
    ctx->pc = 0x2D6BA8u;
    {
        const bool branch_taken_0x2d6ba8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x2d6ba8) {
            ctx->pc = 0x2D6D68u;
            goto label_2d6d68;
        }
    }
    ctx->pc = 0x2D6BB0u;
    // 0x2d6bb0: 0x8c861940  lw          $a2, 0x1940($a0)
    ctx->pc = 0x2d6bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6bb4: 0x2468ffff  addiu       $t0, $v1, -0x1
    ctx->pc = 0x2d6bb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d6bb8: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x2d6bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d6bbc: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2d6bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d6bc0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d6bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d6bc4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2d6bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d6bc8: 0x8ca61914  lw          $a2, 0x1914($a1)
    ctx->pc = 0x2d6bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6420)));
    // 0x2d6bcc: 0x62940  sll         $a1, $a2, 5
    ctx->pc = 0x2d6bccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x2d6bd0: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2d6bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d6bd4: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d6bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d6bd8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d6bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d6bdc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d6bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d6be0: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x2d6be0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d6be4: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x2d6be4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2d6be8:
    // 0x2d6be8: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x2d6be8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d6bec: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2d6becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2d6bf0: 0x8cc61944  lw          $a2, 0x1944($a2)
    ctx->pc = 0x2d6bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6468)));
    // 0x2d6bf4: 0x14c50006  bne         $a2, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D6BF4u;
    {
        const bool branch_taken_0x2d6bf4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x2d6bf4) {
            ctx->pc = 0x2D6C10u;
            goto label_2d6c10;
        }
    }
    ctx->pc = 0x2D6BFCu;
    // 0x2d6bfc: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x2d6bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x2d6c00: 0x461fff9  bgez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D6C00u;
    {
        const bool branch_taken_0x2d6c00 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2d6c00) {
            ctx->pc = 0x2D6BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6be8;
        }
    }
    ctx->pc = 0x2D6C08u;
    // 0x2d6c08: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D6C08u;
    {
        const bool branch_taken_0x2d6c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C08u;
        // 0x2d6c0c: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6c08) {
            ctx->pc = 0x2D6BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6be8;
        }
    }
    ctx->pc = 0x2D6C10u;
label_2d6c10:
    // 0x2d6c10: 0x8c86190c  lw          $a2, 0x190C($a0)
    ctx->pc = 0x2d6c10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6412)));
    // 0x2d6c14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2d6c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6c18: 0x10c50063  beq         $a2, $a1, . + 4 + (0x63 << 2)
    ctx->pc = 0x2D6C18u;
    {
        const bool branch_taken_0x2d6c18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x2d6c18) {
            ctx->pc = 0x2D6DA8u;
            goto label_2d6da8;
        }
    }
    ctx->pc = 0x2D6C20u;
    // 0x2d6c20: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D6C20u;
    {
        const bool branch_taken_0x2d6c20 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D6C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C20u;
        // 0x2d6c24: 0x30680003  andi        $t0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6c20) {
            ctx->pc = 0x2D6C34u;
            goto label_2d6c34;
        }
    }
    ctx->pc = 0x2D6C28u;
    // 0x2d6c28: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D6C28u;
    {
        const bool branch_taken_0x2d6c28 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6c28) {
            ctx->pc = 0x2D6C34u;
            goto label_2d6c34;
        }
    }
    ctx->pc = 0x2D6C30u;
    // 0x2d6c30: 0x2508fffc  addiu       $t0, $t0, -0x4
    ctx->pc = 0x2d6c30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
label_2d6c34:
    // 0x2d6c34: 0x8c871940  lw          $a3, 0x1940($a0)
    ctx->pc = 0x2d6c34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6c38: 0x33083  sra         $a2, $v1, 2
    ctx->pc = 0x2d6c38u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 2));
    // 0x2d6c3c: 0x72840  sll         $a1, $a3, 1
    ctx->pc = 0x2d6c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2d6c40: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x2d6c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2d6c44: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d6c44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d6c48: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2d6c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2d6c4c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D6C4Cu;
    {
        const bool branch_taken_0x2d6c4c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D6C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6C4Cu;
        // 0x2d6c50: 0xaca81920  sw          $t0, 0x1920($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 6432), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6c4c) {
            ctx->pc = 0x2D6C5Cu;
            goto label_2d6c5c;
        }
    }
    ctx->pc = 0x2D6C54u;
    // 0x2d6c54: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2d6c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x2d6c58: 0x33083  sra         $a2, $v1, 2
    ctx->pc = 0x2d6c58u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 2));
label_2d6c5c:
    // 0x2d6c5c: 0x8c851940  lw          $a1, 0x1940($a0)
    ctx->pc = 0x2d6c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6c60: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d6c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d6c64: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d6c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d6c68: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d6c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d6c6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d6c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d6c70: 0xac661924  sw          $a2, 0x1924($v1)
    ctx->pc = 0x2d6c70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6436), GPR_U32(ctx, 6));
    // 0x2d6c74: 0x8c851940  lw          $a1, 0x1940($a0)
    ctx->pc = 0x2d6c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6c78: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d6c78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d6c7c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d6c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d6c80: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d6c80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d6c84: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x2d6c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d6c88: 0x8cc51924  lw          $a1, 0x1924($a2)
    ctx->pc = 0x2d6c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6436)));
    // 0x2d6c8c: 0x8cc31920  lw          $v1, 0x1920($a2)
    ctx->pc = 0x2d6c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 6432)));
    // 0x2d6c90: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d6c90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d6c94: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d6c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d6c98: 0xacc31914  sw          $v1, 0x1914($a2)
    ctx->pc = 0x2d6c98u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 6420), GPR_U32(ctx, 3));
    // 0x2d6c9c: 0x8c851940  lw          $a1, 0x1940($a0)
    ctx->pc = 0x2d6c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6ca0: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d6ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d6ca4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d6ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d6ca8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d6ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d6cac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d6cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d6cb0: 0x8c631914  lw          $v1, 0x1914($v1)
    ctx->pc = 0x2d6cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d6cb4: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x2d6cb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d6cb8: 0x54200008  bnel        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D6CB8u;
    {
        const bool branch_taken_0x2d6cb8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d6cb8) {
            ctx->pc = 0x2D6CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6CB8u;
            // 0x2d6cbc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6CDCu;
            goto label_2d6cdc;
        }
    }
    ctx->pc = 0x2D6CC0u;
    // 0x2d6cc0: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x2d6cc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d6cc4: 0x54200005  bnel        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D6CC4u;
    {
        const bool branch_taken_0x2d6cc4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d6cc4) {
            ctx->pc = 0x2D6CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6CC4u;
            // 0x2d6cc8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6CDCu;
            goto label_2d6cdc;
        }
    }
    ctx->pc = 0x2D6CCCu;
    // 0x2d6ccc: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x2d6cccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d6cd0: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D6CD0u;
    {
        const bool branch_taken_0x2d6cd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6cd0) {
            ctx->pc = 0x2D6CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6CD0u;
            // 0x2d6cd4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6CDCu;
            goto label_2d6cdc;
        }
    }
    ctx->pc = 0x2D6CD8u;
    // 0x2d6cd8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d6cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d6cdc:
    // 0x2d6cdc: 0xac8300f8  sw          $v1, 0xF8($a0)
    ctx->pc = 0x2d6cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 248), GPR_U32(ctx, 3));
label_2d6ce0:
    // 0x2d6ce0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2D6CE0u;
    {
        const bool branch_taken_0x2d6ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6ce0) {
            ctx->pc = 0x2D6DC4u;
            goto label_2d6dc4;
        }
    }
    ctx->pc = 0x2D6CE8u;
label_2d6ce8:
    // 0x2d6ce8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2d6ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d6cec:
    // 0x2d6cec: 0x33140  sll         $a2, $v1, 5
    ctx->pc = 0x2d6cecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2d6cf0: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x2d6cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2d6cf4: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x2d6cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2d6cf8: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2d6cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2d6cfc: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2d6cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d6d00: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x2d6d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2d6d04: 0x8cc61de4  lw          $a2, 0x1DE4($a2)
    ctx->pc = 0x2d6d04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7652)));
    // 0x2d6d08: 0x14c5ffc1  bne         $a2, $a1, . + 4 + (-0x3F << 2)
    ctx->pc = 0x2D6D08u;
    {
        const bool branch_taken_0x2d6d08 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x2d6d08) {
            ctx->pc = 0x2D6C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6c10;
        }
    }
    ctx->pc = 0x2D6D10u;
    // 0x2d6d10: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x2d6d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x2d6d14: 0x461fff5  bgez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2D6D14u;
    {
        const bool branch_taken_0x2d6d14 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2d6d14) {
            ctx->pc = 0x2D6CECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6cec;
        }
    }
    ctx->pc = 0x2D6D1Cu;
    // 0x2d6d1c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2D6D1Cu;
    {
        const bool branch_taken_0x2d6d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6D1Cu;
        // 0x2d6d20: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6d1c) {
            ctx->pc = 0x2D6CECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6cec;
        }
    }
    ctx->pc = 0x2D6D24u;
    // 0x2d6d24: 0x0  nop
    ctx->pc = 0x2d6d24u;
    // NOP
label_2d6d28:
    // 0x2d6d28: 0x2468ffff  addiu       $t0, $v1, -0x1
    ctx->pc = 0x2d6d28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d6d2c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2d6d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d6d30:
    // 0x2d6d30: 0x33140  sll         $a2, $v1, 5
    ctx->pc = 0x2d6d30u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2d6d34: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x2d6d34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2d6d38: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x2d6d38u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2d6d3c: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2d6d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2d6d40: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2d6d40u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d6d44: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x2d6d44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2d6d48: 0x8cc61de4  lw          $a2, 0x1DE4($a2)
    ctx->pc = 0x2d6d48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7652)));
    // 0x2d6d4c: 0x14c5ffb0  bne         $a2, $a1, . + 4 + (-0x50 << 2)
    ctx->pc = 0x2D6D4Cu;
    {
        const bool branch_taken_0x2d6d4c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x2d6d4c) {
            ctx->pc = 0x2D6C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6c10;
        }
    }
    ctx->pc = 0x2D6D54u;
    // 0x2d6d54: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x2d6d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x2d6d58: 0x461fff5  bgez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2D6D58u;
    {
        const bool branch_taken_0x2d6d58 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2d6d58) {
            ctx->pc = 0x2D6D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6d30;
        }
    }
    ctx->pc = 0x2D6D60u;
    // 0x2d6d60: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2D6D60u;
    {
        const bool branch_taken_0x2d6d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6D60u;
        // 0x2d6d64: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6d60) {
            ctx->pc = 0x2D6D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6d30;
        }
    }
    ctx->pc = 0x2D6D68u;
label_2d6d68:
    // 0x2d6d68: 0x2468ffff  addiu       $t0, $v1, -0x1
    ctx->pc = 0x2d6d68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d6d6c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2d6d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d6d70:
    // 0x2d6d70: 0x33140  sll         $a2, $v1, 5
    ctx->pc = 0x2d6d70u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2d6d74: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x2d6d74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2d6d78: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x2d6d78u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2d6d7c: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x2d6d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2d6d80: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2d6d80u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d6d84: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x2d6d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2d6d88: 0x8cc61de4  lw          $a2, 0x1DE4($a2)
    ctx->pc = 0x2d6d88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7652)));
    // 0x2d6d8c: 0x14c5ffa0  bne         $a2, $a1, . + 4 + (-0x60 << 2)
    ctx->pc = 0x2D6D8Cu;
    {
        const bool branch_taken_0x2d6d8c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x2d6d8c) {
            ctx->pc = 0x2D6C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6c10;
        }
    }
    ctx->pc = 0x2D6D94u;
    // 0x2d6d94: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x2d6d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x2d6d98: 0x461fff5  bgez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2D6D98u;
    {
        const bool branch_taken_0x2d6d98 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2d6d98) {
            ctx->pc = 0x2D6D70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6d70;
        }
    }
    ctx->pc = 0x2D6DA0u;
    // 0x2d6da0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2D6DA0u;
    {
        const bool branch_taken_0x2d6da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6DA0u;
        // 0x2d6da4: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6da0) {
            ctx->pc = 0x2D6D70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6d70;
        }
    }
    ctx->pc = 0x2D6DA8u;
label_2d6da8:
    // 0x2d6da8: 0x8c861940  lw          $a2, 0x1940($a0)
    ctx->pc = 0x2d6da8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6dac: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x2d6dacu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d6db0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2d6db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d6db4: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2d6db4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d6db8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2d6db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2d6dbc: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x2D6DBCu;
    {
        const bool branch_taken_0x2d6dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6DBCu;
        // 0x2d6dc0: 0xac831910  sw          $v1, 0x1910($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 6416), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6dbc) {
            ctx->pc = 0x2D6CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d6ce0;
        }
    }
    ctx->pc = 0x2D6DC4u;
label_2d6dc4:
    // 0x2d6dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6DCCu;
    // 0x2d6dcc: 0x0  nop
    ctx->pc = 0x2d6dccu;
    // NOP
    // 0x2d6dd0: 0x8c861940  lw          $a2, 0x1940($a0)
    ctx->pc = 0x2d6dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6dd4: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x2d6dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d6dd8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2d6dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d6ddc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d6ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d6de0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d6de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d6de4: 0xac651914  sw          $a1, 0x1914($v1)
    ctx->pc = 0x2d6de4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6420), GPR_U32(ctx, 5));
    // 0x2d6de8: 0x8c851940  lw          $a1, 0x1940($a0)
    ctx->pc = 0x2d6de8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6dec: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d6decu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d6df0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d6df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d6df4: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x2d6df4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d6df8: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x2d6df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2d6dfc: 0x8c631914  lw          $v1, 0x1914($v1)
    ctx->pc = 0x2d6dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d6e00: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D6E00u;
    {
        const bool branch_taken_0x2d6e00 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D6E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6E00u;
        // 0x2d6e04: 0x30650003  andi        $a1, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6e00) {
            ctx->pc = 0x2D6E14u;
            goto label_2d6e14;
        }
    }
    ctx->pc = 0x2D6E08u;
    // 0x2d6e08: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D6E08u;
    {
        const bool branch_taken_0x2d6e08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6e08) {
            ctx->pc = 0x2D6E14u;
            goto label_2d6e14;
        }
    }
    ctx->pc = 0x2D6E10u;
    // 0x2d6e10: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x2d6e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
label_2d6e14:
    // 0x2d6e14: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x2d6e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2d6e18: 0xac651920  sw          $a1, 0x1920($v1)
    ctx->pc = 0x2d6e18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6432), GPR_U32(ctx, 5));
    // 0x2d6e1c: 0x8c851940  lw          $a1, 0x1940($a0)
    ctx->pc = 0x2d6e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6e20: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d6e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d6e24: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d6e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d6e28: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x2d6e28u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d6e2c: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x2d6e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2d6e30: 0x8c631914  lw          $v1, 0x1914($v1)
    ctx->pc = 0x2d6e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d6e34: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D6E34u;
    {
        const bool branch_taken_0x2d6e34 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D6E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6E34u;
        // 0x2d6e38: 0x32883  sra         $a1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6e34) {
            ctx->pc = 0x2D6E44u;
            goto label_2d6e44;
        }
    }
    ctx->pc = 0x2D6E3Cu;
    // 0x2d6e3c: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2d6e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x2d6e40: 0x32883  sra         $a1, $v1, 2
    ctx->pc = 0x2d6e40u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 2));
label_2d6e44:
    // 0x2d6e44: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x2d6e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2d6e48: 0xac651924  sw          $a1, 0x1924($v1)
    ctx->pc = 0x2d6e48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6436), GPR_U32(ctx, 5));
    // 0x2d6e4c: 0x8c851940  lw          $a1, 0x1940($a0)
    ctx->pc = 0x2d6e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6464)));
    // 0x2d6e50: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2d6e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d6e54: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d6e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d6e58: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d6e58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d6e5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d6e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d6e60: 0x8c631914  lw          $v1, 0x1914($v1)
    ctx->pc = 0x2d6e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d6e64: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x2d6e64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d6e68: 0x54200008  bnel        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D6E68u;
    {
        const bool branch_taken_0x2d6e68 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d6e68) {
            ctx->pc = 0x2D6E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6E68u;
            // 0x2d6e6c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6E8Cu;
            goto label_2d6e8c;
        }
    }
    ctx->pc = 0x2D6E70u;
    // 0x2d6e70: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x2d6e70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d6e74: 0x54200005  bnel        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D6E74u;
    {
        const bool branch_taken_0x2d6e74 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d6e74) {
            ctx->pc = 0x2D6E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6E74u;
            // 0x2d6e78: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6E8Cu;
            goto label_2d6e8c;
        }
    }
    ctx->pc = 0x2D6E7Cu;
    // 0x2d6e7c: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x2d6e7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d6e80: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D6E80u;
    {
        const bool branch_taken_0x2d6e80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6e80) {
            ctx->pc = 0x2D6E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6E80u;
            // 0x2d6e84: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6E8Cu;
            goto label_2d6e8c;
        }
    }
    ctx->pc = 0x2D6E88u;
    // 0x2d6e88: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d6e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d6e8c:
    // 0x2d6e8c: 0xac8300f8  sw          $v1, 0xF8($a0)
    ctx->pc = 0x2d6e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 248), GPR_U32(ctx, 3));
    // 0x2d6e90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d6e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6e94: 0xac830048  sw          $v1, 0x48($a0)
    ctx->pc = 0x2d6e94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
    // 0x2d6e98: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6EA0u;
}

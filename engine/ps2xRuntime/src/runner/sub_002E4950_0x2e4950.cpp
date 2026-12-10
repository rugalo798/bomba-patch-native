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

// Function: sub_002E4950
// Address: 0x2e4950 - 0x2e4b10
void sub_002E4950_0x2e4950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E4950_0x2e4950");
#endif

    switch (ctx->pc) {
        case 0x2e4950u: goto label_2e4950;
        case 0x2e4954u: goto label_2e4954;
        case 0x2e4958u: goto label_2e4958;
        case 0x2e495cu: goto label_2e495c;
        case 0x2e4960u: goto label_2e4960;
        case 0x2e4964u: goto label_2e4964;
        case 0x2e4968u: goto label_2e4968;
        case 0x2e496cu: goto label_2e496c;
        case 0x2e4970u: goto label_2e4970;
        case 0x2e4974u: goto label_2e4974;
        case 0x2e4978u: goto label_2e4978;
        case 0x2e497cu: goto label_2e497c;
        case 0x2e4980u: goto label_2e4980;
        case 0x2e4984u: goto label_2e4984;
        case 0x2e4988u: goto label_2e4988;
        case 0x2e498cu: goto label_2e498c;
        case 0x2e4990u: goto label_2e4990;
        case 0x2e4994u: goto label_2e4994;
        case 0x2e4998u: goto label_2e4998;
        case 0x2e499cu: goto label_2e499c;
        case 0x2e49a0u: goto label_2e49a0;
        case 0x2e49a4u: goto label_2e49a4;
        case 0x2e49a8u: goto label_2e49a8;
        case 0x2e49acu: goto label_2e49ac;
        case 0x2e49b0u: goto label_2e49b0;
        case 0x2e49b4u: goto label_2e49b4;
        case 0x2e49b8u: goto label_2e49b8;
        case 0x2e49bcu: goto label_2e49bc;
        case 0x2e49c0u: goto label_2e49c0;
        case 0x2e49c4u: goto label_2e49c4;
        case 0x2e49c8u: goto label_2e49c8;
        case 0x2e49ccu: goto label_2e49cc;
        case 0x2e49d0u: goto label_2e49d0;
        case 0x2e49d4u: goto label_2e49d4;
        case 0x2e49d8u: goto label_2e49d8;
        case 0x2e49dcu: goto label_2e49dc;
        case 0x2e49e0u: goto label_2e49e0;
        case 0x2e49e4u: goto label_2e49e4;
        case 0x2e49e8u: goto label_2e49e8;
        case 0x2e49ecu: goto label_2e49ec;
        case 0x2e49f0u: goto label_2e49f0;
        case 0x2e49f4u: goto label_2e49f4;
        case 0x2e49f8u: goto label_2e49f8;
        case 0x2e49fcu: goto label_2e49fc;
        case 0x2e4a00u: goto label_2e4a00;
        case 0x2e4a04u: goto label_2e4a04;
        case 0x2e4a08u: goto label_2e4a08;
        case 0x2e4a0cu: goto label_2e4a0c;
        case 0x2e4a10u: goto label_2e4a10;
        case 0x2e4a14u: goto label_2e4a14;
        case 0x2e4a18u: goto label_2e4a18;
        case 0x2e4a1cu: goto label_2e4a1c;
        case 0x2e4a20u: goto label_2e4a20;
        case 0x2e4a24u: goto label_2e4a24;
        case 0x2e4a28u: goto label_2e4a28;
        case 0x2e4a2cu: goto label_2e4a2c;
        case 0x2e4a30u: goto label_2e4a30;
        case 0x2e4a34u: goto label_2e4a34;
        case 0x2e4a38u: goto label_2e4a38;
        case 0x2e4a3cu: goto label_2e4a3c;
        case 0x2e4a40u: goto label_2e4a40;
        case 0x2e4a44u: goto label_2e4a44;
        case 0x2e4a48u: goto label_2e4a48;
        case 0x2e4a4cu: goto label_2e4a4c;
        case 0x2e4a50u: goto label_2e4a50;
        case 0x2e4a54u: goto label_2e4a54;
        case 0x2e4a58u: goto label_2e4a58;
        case 0x2e4a5cu: goto label_2e4a5c;
        case 0x2e4a60u: goto label_2e4a60;
        case 0x2e4a64u: goto label_2e4a64;
        case 0x2e4a68u: goto label_2e4a68;
        case 0x2e4a6cu: goto label_2e4a6c;
        case 0x2e4a70u: goto label_2e4a70;
        case 0x2e4a74u: goto label_2e4a74;
        case 0x2e4a78u: goto label_2e4a78;
        case 0x2e4a7cu: goto label_2e4a7c;
        case 0x2e4a80u: goto label_2e4a80;
        case 0x2e4a84u: goto label_2e4a84;
        case 0x2e4a88u: goto label_2e4a88;
        case 0x2e4a8cu: goto label_2e4a8c;
        case 0x2e4a90u: goto label_2e4a90;
        case 0x2e4a94u: goto label_2e4a94;
        case 0x2e4a98u: goto label_2e4a98;
        case 0x2e4a9cu: goto label_2e4a9c;
        case 0x2e4aa0u: goto label_2e4aa0;
        case 0x2e4aa4u: goto label_2e4aa4;
        case 0x2e4aa8u: goto label_2e4aa8;
        case 0x2e4aacu: goto label_2e4aac;
        case 0x2e4ab0u: goto label_2e4ab0;
        case 0x2e4ab4u: goto label_2e4ab4;
        case 0x2e4ab8u: goto label_2e4ab8;
        case 0x2e4abcu: goto label_2e4abc;
        case 0x2e4ac0u: goto label_2e4ac0;
        case 0x2e4ac4u: goto label_2e4ac4;
        case 0x2e4ac8u: goto label_2e4ac8;
        case 0x2e4accu: goto label_2e4acc;
        case 0x2e4ad0u: goto label_2e4ad0;
        case 0x2e4ad4u: goto label_2e4ad4;
        case 0x2e4ad8u: goto label_2e4ad8;
        case 0x2e4adcu: goto label_2e4adc;
        case 0x2e4ae0u: goto label_2e4ae0;
        case 0x2e4ae4u: goto label_2e4ae4;
        case 0x2e4ae8u: goto label_2e4ae8;
        case 0x2e4aecu: goto label_2e4aec;
        case 0x2e4af0u: goto label_2e4af0;
        case 0x2e4af4u: goto label_2e4af4;
        case 0x2e4af8u: goto label_2e4af8;
        case 0x2e4afcu: goto label_2e4afc;
        case 0x2e4b00u: goto label_2e4b00;
        case 0x2e4b04u: goto label_2e4b04;
        case 0x2e4b08u: goto label_2e4b08;
        case 0x2e4b0cu: goto label_2e4b0c;
        default: break;
    }

    ctx->pc = 0x2e4950u;

label_2e4950:
    // 0x2e4950: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e4950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e4954:
    // 0x2e4954: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2e4954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_2e4958:
    // 0x2e4958: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e4958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e495c:
    // 0x2e495c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e495cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e4960:
    // 0x2e4960: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e4960u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e4964:
    // 0x2e4964: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2e4964u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2e4968:
    // 0x2e4968: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e4968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2e496c:
    // 0x2e496c: 0x12182a  slt         $v1, $zero, $s2
    ctx->pc = 0x2e496cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2e4970:
    // 0x2e4970: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e4970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2e4974:
    // 0x2e4974: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_2e4978:
    if (ctx->pc == 0x2E4978u) {
        ctx->pc = 0x2E4978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4974u;
        // 0x2e4978: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E497Cu;
        goto label_2e497c;
    }
    ctx->pc = 0x2E4974u;
    {
        const bool branch_taken_0x2e4974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4974u;
        // 0x2e4978: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4974) {
            ctx->pc = 0x2E4984u;
            goto label_2e4984;
        }
    }
    ctx->pc = 0x2E497Cu;
label_2e497c:
    // 0x2e497c: 0x10000010  b           . + 4 + (0x10 << 2)
label_2e4980:
    if (ctx->pc == 0x2E4980u) {
        ctx->pc = 0x2E4980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E497Cu;
        // 0x2e4980: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4984u;
        goto label_2e4984;
    }
    ctx->pc = 0x2E497Cu;
    {
        const bool branch_taken_0x2e497c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E497Cu;
        // 0x2e4980: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e497c) {
            ctx->pc = 0x2E49C0u;
            goto label_2e49c0;
        }
    }
    ctx->pc = 0x2E4984u;
label_2e4984:
    // 0x2e4984: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2e4984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e4988:
    // 0x2e4988: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2e4988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e498c:
    // 0x2e498c: 0xc0b8e6c  jal         func_2E39B0
label_2e4990:
    if (ctx->pc == 0x2E4990u) {
        ctx->pc = 0x2E4990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E498Cu;
        // 0x2e4990: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4994u;
        goto label_2e4994;
    }
    ctx->pc = 0x2E498Cu;
    SET_GPR_U32(ctx, 31, 0x2E4994u);
    ctx->pc = 0x2E4990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E498Cu;
    // 0x2e4990: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x2E498Cu, 0x2E4994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4994u;
label_2e4994:
    // 0x2e4994: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2e4998:
    if (ctx->pc == 0x2E4998u) {
        ctx->pc = 0x2E499Cu;
        goto label_2e499c;
    }
    ctx->pc = 0x2E4994u;
    {
        const bool branch_taken_0x2e4994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4994) {
            ctx->pc = 0x2E49A8u;
            goto label_2e49a8;
        }
    }
    ctx->pc = 0x2E499Cu;
label_2e499c:
    // 0x2e499c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2e499cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e49a0:
    // 0x2e49a0: 0xc075654  jal         func_1D5950
label_2e49a4:
    if (ctx->pc == 0x2E49A4u) {
        ctx->pc = 0x2E49A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E49A0u;
        // 0x2e49a4: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E49A8u;
        goto label_2e49a8;
    }
    ctx->pc = 0x2E49A0u;
    SET_GPR_U32(ctx, 31, 0x2E49A8u);
    ctx->pc = 0x2E49A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E49A0u;
    // 0x2e49a4: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5950u, 0x2E49A0u, 0x2E49A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E49A8u;
label_2e49a8:
    // 0x2e49a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e49a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2e49ac:
    // 0x2e49ac: 0x232182a  slt         $v1, $s1, $s2
    ctx->pc = 0x2e49acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2e49b0:
    // 0x2e49b0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
label_2e49b4:
    if (ctx->pc == 0x2E49B4u) {
        ctx->pc = 0x2E49B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E49B0u;
        // 0x2e49b4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E49B8u;
        goto label_2e49b8;
    }
    ctx->pc = 0x2E49B0u;
    {
        const bool branch_taken_0x2e49b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E49B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E49B0u;
        // 0x2e49b4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e49b0) {
            ctx->pc = 0x2E4988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e4988;
        }
    }
    ctx->pc = 0x2E49B8u;
label_2e49b8:
    // 0x2e49b8: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_2e49bc:
    if (ctx->pc == 0x2E49BCu) {
        ctx->pc = 0x2E49C0u;
        goto label_2e49c0;
    }
    ctx->pc = 0x2E49B8u;
    {
        const bool branch_taken_0x2e49b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e49b8) {
            ctx->pc = 0x2E497Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e497c;
        }
    }
    ctx->pc = 0x2E49C0u;
label_2e49c0:
    // 0x2e49c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e49c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e49c4:
    // 0x2e49c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e49c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e49c8:
    // 0x2e49c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e49c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e49cc:
    // 0x2e49cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e49ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2e49d0:
    // 0x2e49d0: 0x3e00008  jr          $ra
label_2e49d4:
    if (ctx->pc == 0x2E49D4u) {
        ctx->pc = 0x2E49D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E49D0u;
        // 0x2e49d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E49D8u;
        goto label_2e49d8;
    }
    ctx->pc = 0x2E49D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E49D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E49D0u;
        // 0x2e49d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E49D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E49D8u;
label_2e49d8:
    // 0x2e49d8: 0x0  nop
    ctx->pc = 0x2e49d8u;
    // NOP
label_2e49dc:
    // 0x2e49dc: 0x0  nop
    ctx->pc = 0x2e49dcu;
    // NOP
label_2e49e0:
    // 0x2e49e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2e49e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2e49e4:
    // 0x2e49e4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2e49e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_2e49e8:
    // 0x2e49e8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2e49e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_2e49ec:
    // 0x2e49ec: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2e49ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_2e49f0:
    // 0x2e49f0: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2e49f0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e49f4:
    // 0x2e49f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2e49f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2e49f8:
    // 0x2e49f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2e49f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2e49fc:
    // 0x2e49fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e49fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e4a00:
    // 0x2e4a00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e4a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e4a04:
    // 0x2e4a04: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2e4a04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e4a08:
    // 0x2e4a08: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2e4a08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2e4a0c:
    // 0x2e4a0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e4a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2e4a10:
    // 0x2e4a10: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x2e4a10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2e4a14:
    // 0x2e4a14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e4a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2e4a18:
    // 0x2e4a18: 0x10200030  beqz        $at, . + 4 + (0x30 << 2)
label_2e4a1c:
    if (ctx->pc == 0x2E4A1Cu) {
        ctx->pc = 0x2E4A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A18u;
        // 0x2e4a1c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4A20u;
        goto label_2e4a20;
    }
    ctx->pc = 0x2E4A18u;
    {
        const bool branch_taken_0x2e4a18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A18u;
        // 0x2e4a1c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4a18) {
            ctx->pc = 0x2E4ADCu;
            goto label_2e4adc;
        }
    }
    ctx->pc = 0x2E4A20u;
label_2e4a20:
    // 0x2e4a20: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2e4a20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2e4a24:
    // 0x2e4a24: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x2e4a24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_2e4a28:
    // 0x2e4a28: 0xc0b8e6c  jal         func_2E39B0
label_2e4a2c:
    if (ctx->pc == 0x2E4A2Cu) {
        ctx->pc = 0x2E4A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A28u;
        // 0x2e4a2c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4A30u;
        goto label_2e4a30;
    }
    ctx->pc = 0x2E4A28u;
    SET_GPR_U32(ctx, 31, 0x2E4A30u);
    ctx->pc = 0x2E4A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4A28u;
    // 0x2e4a2c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x2E4A28u, 0x2E4A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4A30u;
label_2e4a30:
    // 0x2e4a30: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2e4a30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e4a34:
    // 0x2e4a34: 0x12800025  beqz        $s4, . + 4 + (0x25 << 2)
label_2e4a38:
    if (ctx->pc == 0x2E4A38u) {
        ctx->pc = 0x2E4A3Cu;
        goto label_2e4a3c;
    }
    ctx->pc = 0x2E4A34u;
    {
        const bool branch_taken_0x2e4a34 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4a34) {
            ctx->pc = 0x2E4ACCu;
            goto label_2e4acc;
        }
    }
    ctx->pc = 0x2E4A3Cu;
label_2e4a3c:
    // 0x2e4a3c: 0x8eb60008  lw          $s6, 0x8($s5)
    ctx->pc = 0x2e4a3cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_2e4a40:
    // 0x2e4a40: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e4a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e4a44:
    // 0x2e4a44: 0xc073464  jal         func_1CD190
label_2e4a48:
    if (ctx->pc == 0x2E4A48u) {
        ctx->pc = 0x2E4A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A44u;
        // 0x2e4a48: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4A4Cu;
        goto label_2e4a4c;
    }
    ctx->pc = 0x2E4A44u;
    SET_GPR_U32(ctx, 31, 0x2E4A4Cu);
    ctx->pc = 0x2E4A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4A44u;
    // 0x2e4a48: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD190u, 0x2E4A44u, 0x2E4A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4A4Cu;
label_2e4a4c:
    // 0x2e4a4c: 0xc079bd8  jal         func_1E6F60
label_2e4a50:
    if (ctx->pc == 0x2E4A50u) {
        ctx->pc = 0x2E4A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A4Cu;
        // 0x2e4a50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4A54u;
        goto label_2e4a54;
    }
    ctx->pc = 0x2E4A4Cu;
    SET_GPR_U32(ctx, 31, 0x2E4A54u);
    ctx->pc = 0x2E4A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4A4Cu;
    // 0x2e4a50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2E4A4Cu, 0x2E4A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4A54u;
label_2e4a54:
    // 0x2e4a54: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x2e4a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_2e4a58:
    // 0x2e4a58: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_2e4a5c:
    if (ctx->pc == 0x2E4A5Cu) {
        ctx->pc = 0x2E4A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A58u;
        // 0x2e4a5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4A60u;
        goto label_2e4a60;
    }
    ctx->pc = 0x2E4A58u;
    {
        const bool branch_taken_0x2e4a58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A58u;
        // 0x2e4a5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4a58) {
            ctx->pc = 0x2E4A68u;
            goto label_2e4a68;
        }
    }
    ctx->pc = 0x2E4A60u;
label_2e4a60:
    // 0x2e4a60: 0x10000004  b           . + 4 + (0x4 << 2)
label_2e4a64:
    if (ctx->pc == 0x2E4A64u) {
        ctx->pc = 0x2E4A68u;
        goto label_2e4a68;
    }
    ctx->pc = 0x2E4A60u;
    {
        const bool branch_taken_0x2e4a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4a60) {
            ctx->pc = 0x2E4A74u;
            goto label_2e4a74;
        }
    }
    ctx->pc = 0x2E4A68u;
label_2e4a68:
    // 0x2e4a68: 0x60f809  jalr        $v1
label_2e4a6c:
    if (ctx->pc == 0x2E4A6Cu) {
        ctx->pc = 0x2E4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A68u;
        // 0x2e4a6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4A70u;
        goto label_2e4a70;
    }
    ctx->pc = 0x2E4A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E4A70u);
        ctx->pc = 0x2E4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A68u;
        // 0x2e4a6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4A68u, 0x2E4A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4A70u;
label_2e4a70:
    // 0x2e4a70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e4a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e4a74:
    // 0x2e4a74: 0x12800015  beqz        $s4, . + 4 + (0x15 << 2)
label_2e4a78:
    if (ctx->pc == 0x2E4A78u) {
        ctx->pc = 0x2E4A7Cu;
        goto label_2e4a7c;
    }
    ctx->pc = 0x2E4A74u;
    {
        const bool branch_taken_0x2e4a74 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4a74) {
            ctx->pc = 0x2E4ACCu;
            goto label_2e4acc;
        }
    }
    ctx->pc = 0x2E4A7Cu;
label_2e4a7c:
    // 0x2e4a7c: 0x8e94000c  lw          $s4, 0xC($s4)
    ctx->pc = 0x2e4a7cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_2e4a80:
    // 0x2e4a80: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2e4a80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2e4a84:
    // 0x2e4a84: 0xc073438  jal         func_1CD0E0
label_2e4a88:
    if (ctx->pc == 0x2E4A88u) {
        ctx->pc = 0x2E4A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A84u;
        // 0x2e4a88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4A8Cu;
        goto label_2e4a8c;
    }
    ctx->pc = 0x2E4A84u;
    SET_GPR_U32(ctx, 31, 0x2E4A8Cu);
    ctx->pc = 0x2E4A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4A84u;
    // 0x2e4a88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD0E0u, 0x2E4A84u, 0x2E4A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4A8Cu;
label_2e4a8c:
    // 0x2e4a8c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_2e4a90:
    if (ctx->pc == 0x2E4A90u) {
        ctx->pc = 0x2E4A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A8Cu;
        // 0x2e4a90: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4A94u;
        goto label_2e4a94;
    }
    ctx->pc = 0x2E4A8Cu;
    {
        const bool branch_taken_0x2e4a8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A8Cu;
        // 0x2e4a90: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4a8c) {
            ctx->pc = 0x2E4AA0u;
            goto label_2e4aa0;
        }
    }
    ctx->pc = 0x2E4A94u;
label_2e4a94:
    // 0x2e4a94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e4a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e4a98:
    // 0x2e4a98: 0xc075744  jal         func_1D5D10
label_2e4a9c:
    if (ctx->pc == 0x2E4A9Cu) {
        ctx->pc = 0x2E4A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4A98u;
        // 0x2e4a9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4AA0u;
        goto label_2e4aa0;
    }
    ctx->pc = 0x2E4A98u;
    SET_GPR_U32(ctx, 31, 0x2E4AA0u);
    ctx->pc = 0x2E4A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4A98u;
    // 0x2e4a9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5D10u, 0x2E4A98u, 0x2E4AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4AA0u;
label_2e4aa0:
    // 0x2e4aa0: 0xc06c9b8  jal         func_1B26E0
label_2e4aa4:
    if (ctx->pc == 0x2E4AA4u) {
        ctx->pc = 0x2E4AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4AA0u;
        // 0x2e4aa4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4AA8u;
        goto label_2e4aa8;
    }
    ctx->pc = 0x2E4AA0u;
    SET_GPR_U32(ctx, 31, 0x2E4AA8u);
    ctx->pc = 0x2E4AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4AA0u;
    // 0x2e4aa4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B26E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B26E0u, 0x2E4AA0u, 0x2E4AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4AA8u;
label_2e4aa8:
    // 0x2e4aa8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2e4aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2e4aac:
    // 0x2e4aac: 0xc06c990  jal         func_1B2640
label_2e4ab0:
    if (ctx->pc == 0x2E4AB0u) {
        ctx->pc = 0x2E4AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4AACu;
        // 0x2e4ab0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4AB4u;
        goto label_2e4ab4;
    }
    ctx->pc = 0x2E4AACu;
    SET_GPR_U32(ctx, 31, 0x2E4AB4u);
    ctx->pc = 0x2E4AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4AACu;
    // 0x2e4ab0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2640u, 0x2E4AACu, 0x2E4AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4AB4u;
label_2e4ab4:
    // 0x2e4ab4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2e4ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2e4ab8:
    // 0x2e4ab8: 0xc075508  jal         func_1D5420
label_2e4abc:
    if (ctx->pc == 0x2E4ABCu) {
        ctx->pc = 0x2E4ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4AB8u;
        // 0x2e4abc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4AC0u;
        goto label_2e4ac0;
    }
    ctx->pc = 0x2E4AB8u;
    SET_GPR_U32(ctx, 31, 0x2E4AC0u);
    ctx->pc = 0x2E4ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4AB8u;
    // 0x2e4abc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x2E4AB8u, 0x2E4AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4AC0u;
label_2e4ac0:
    // 0x2e4ac0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2e4ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2e4ac4:
    // 0x2e4ac4: 0xc075678  jal         func_1D59E0
label_2e4ac8:
    if (ctx->pc == 0x2E4AC8u) {
        ctx->pc = 0x2E4AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4AC4u;
        // 0x2e4ac8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4ACCu;
        goto label_2e4acc;
    }
    ctx->pc = 0x2E4AC4u;
    SET_GPR_U32(ctx, 31, 0x2E4ACCu);
    ctx->pc = 0x2E4AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4AC4u;
    // 0x2e4ac8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x2E4AC4u, 0x2E4ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4ACCu;
label_2e4acc:
    // 0x2e4acc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e4accu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2e4ad0:
    // 0x2e4ad0: 0x232182a  slt         $v1, $s1, $s2
    ctx->pc = 0x2e4ad0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2e4ad4:
    // 0x2e4ad4: 0x1460ffd3  bnez        $v1, . + 4 + (-0x2D << 2)
label_2e4ad8:
    if (ctx->pc == 0x2E4AD8u) {
        ctx->pc = 0x2E4AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4AD4u;
        // 0x2e4ad8: 0x26b5000c  addiu       $s5, $s5, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4ADCu;
        goto label_2e4adc;
    }
    ctx->pc = 0x2E4AD4u;
    {
        const bool branch_taken_0x2e4ad4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4AD4u;
        // 0x2e4ad8: 0x26b5000c  addiu       $s5, $s5, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4ad4) {
            ctx->pc = 0x2E4A24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e4a24;
        }
    }
    ctx->pc = 0x2E4ADCu;
label_2e4adc:
    // 0x2e4adc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2e4adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_2e4ae0:
    // 0x2e4ae0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2e4ae0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2e4ae4:
    // 0x2e4ae4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2e4ae4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e4ae8:
    // 0x2e4ae8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2e4ae8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e4aec:
    // 0x2e4aec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2e4aecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e4af0:
    // 0x2e4af0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e4af0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e4af4:
    // 0x2e4af4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e4af4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e4af8:
    // 0x2e4af8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e4af8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e4afc:
    // 0x2e4afc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e4afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2e4b00:
    // 0x2e4b00: 0x3e00008  jr          $ra
label_2e4b04:
    if (ctx->pc == 0x2E4B04u) {
        ctx->pc = 0x2E4B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B00u;
        // 0x2e4b04: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4B08u;
        goto label_2e4b08;
    }
    ctx->pc = 0x2E4B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E4B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4B00u;
        // 0x2e4b04: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E4B08u;
label_2e4b08:
    // 0x2e4b08: 0x0  nop
    ctx->pc = 0x2e4b08u;
    // NOP
label_2e4b0c:
    // 0x2e4b0c: 0x0  nop
    ctx->pc = 0x2e4b0cu;
    // NOP
    ctx->pc = 0x2e4b10u;
}

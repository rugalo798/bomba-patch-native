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

// Function: sub_00223C20
// Address: 0x223c20 - 0x223d60
void sub_00223C20_0x223c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223C20_0x223c20");
#endif

    switch (ctx->pc) {
        case 0x223c44u: goto label_223c44;
        case 0x223c58u: goto label_223c58;
        case 0x223c70u: goto label_223c70;
        case 0x223c84u: goto label_223c84;
        case 0x223c8cu: goto label_223c8c;
        case 0x223ca0u: goto label_223ca0;
        case 0x223cb8u: goto label_223cb8;
        case 0x223cccu: goto label_223ccc;
        case 0x223ce0u: goto label_223ce0;
        case 0x223d30u: goto label_223d30;
        default: break;
    }

    ctx->pc = 0x223c20u;

    // 0x223c20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x223c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x223c24: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x223c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x223c28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x223c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x223c2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x223c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x223c30: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x223c30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223c34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x223c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x223c38: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x223c38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223c3c: 0xc08a010  jal         func_228040
    ctx->pc = 0x223C3Cu;
    SET_GPR_U32(ctx, 31, 0x223C44u);
    ctx->pc = 0x223C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223C3Cu;
    // 0x223c40: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223C3Cu, 0x223C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223C44u;
label_223c44:
    // 0x223c44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223c48: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223C48u;
    {
        const bool branch_taken_0x223c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223c48) {
            ctx->pc = 0x223C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223C48u;
            // 0x223c4c: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223C58u;
            goto label_223c58;
        }
    }
    ctx->pc = 0x223C50u;
    // 0x223c50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x223C50u;
    {
        const bool branch_taken_0x223c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C50u;
        // 0x223c54: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223c50) {
            ctx->pc = 0x223C68u;
            goto label_223c68;
        }
    }
    ctx->pc = 0x223C58u;
label_223c58:
    // 0x223c58: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223C58u;
    {
        const bool branch_taken_0x223c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223c58) {
            ctx->pc = 0x223C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223C58u;
            // 0x223c5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223C68u;
            goto label_223c68;
        }
    }
    ctx->pc = 0x223C60u;
    // 0x223c60: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x223c60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x223c64: 0x418821  addu        $s1, $v0, $at
    ctx->pc = 0x223c64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_223c68:
    // 0x223c68: 0xc08a010  jal         func_228040
    ctx->pc = 0x223C68u;
    SET_GPR_U32(ctx, 31, 0x223C70u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223C68u, 0x223C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223C70u;
label_223c70:
    // 0x223c70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223c74: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223C74u;
    {
        const bool branch_taken_0x223c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223c74) {
            ctx->pc = 0x223C84u;
            goto label_223c84;
        }
    }
    ctx->pc = 0x223C7Cu;
    // 0x223c7c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x223C7Cu;
    {
        const bool branch_taken_0x223c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C7Cu;
        // 0x223c80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223c7c) {
            ctx->pc = 0x223D40u;
            goto label_223d40;
        }
    }
    ctx->pc = 0x223C84u;
label_223c84:
    // 0x223c84: 0xc08a010  jal         func_228040
    ctx->pc = 0x223C84u;
    SET_GPR_U32(ctx, 31, 0x223C8Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223C84u, 0x223C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223C8Cu;
label_223c8c:
    // 0x223c8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223c90: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223C90u;
    {
        const bool branch_taken_0x223c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223c90) {
            ctx->pc = 0x223C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223C90u;
            // 0x223c94: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223CA0u;
            goto label_223ca0;
        }
    }
    ctx->pc = 0x223C98u;
    // 0x223c98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x223C98u;
    {
        const bool branch_taken_0x223c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223C98u;
        // 0x223c9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223c98) {
            ctx->pc = 0x223CB0u;
            goto label_223cb0;
        }
    }
    ctx->pc = 0x223CA0u;
label_223ca0:
    // 0x223ca0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223CA0u;
    {
        const bool branch_taken_0x223ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223ca0) {
            ctx->pc = 0x223CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223CA0u;
            // 0x223ca4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223CB0u;
            goto label_223cb0;
        }
    }
    ctx->pc = 0x223CA8u;
    // 0x223ca8: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x223ca8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x223cac: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x223cacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_223cb0:
    // 0x223cb0: 0xc08a010  jal         func_228040
    ctx->pc = 0x223CB0u;
    SET_GPR_U32(ctx, 31, 0x223CB8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223CB0u, 0x223CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223CB8u;
label_223cb8:
    // 0x223cb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223cbc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223CBCu;
    {
        const bool branch_taken_0x223cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223cbc) {
            ctx->pc = 0x223CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223CBCu;
            // 0x223cc0: 0x326300ff  andi        $v1, $s3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x223CCCu;
            goto label_223ccc;
        }
    }
    ctx->pc = 0x223CC4u;
    // 0x223cc4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x223CC4u;
    {
        const bool branch_taken_0x223cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223CC4u;
        // 0x223cc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223cc4) {
            ctx->pc = 0x223CFCu;
            goto label_223cfc;
        }
    }
    ctx->pc = 0x223CCCu;
label_223ccc:
    // 0x223ccc: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x223cccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x223cd0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223CD0u;
    {
        const bool branch_taken_0x223cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223cd0) {
            ctx->pc = 0x223CE0u;
            goto label_223ce0;
        }
    }
    ctx->pc = 0x223CD8u;
    // 0x223cd8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x223CD8u;
    {
        const bool branch_taken_0x223cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223CD8u;
        // 0x223cdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223cd8) {
            ctx->pc = 0x223CFCu;
            goto label_223cfc;
        }
    }
    ctx->pc = 0x223CE0u;
label_223ce0:
    // 0x223ce0: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x223CE0u;
    {
        const bool branch_taken_0x223ce0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x223ce0) {
            ctx->pc = 0x223CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223CE0u;
            // 0x223ce4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223CFCu;
            goto label_223cfc;
        }
    }
    ctx->pc = 0x223CE8u;
    // 0x223ce8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x223ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x223cec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x223cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x223cf0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x223cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x223cf4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x223cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x223cf8: 0x24420a3e  addiu       $v0, $v0, 0xA3E
    ctx->pc = 0x223cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_223cfc:
    // 0x223cfc: 0x52200010  beql        $s1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x223CFCu;
    {
        const bool branch_taken_0x223cfc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x223cfc) {
            ctx->pc = 0x223D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223CFCu;
            // 0x223d00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223D40u;
            goto label_223d40;
        }
    }
    ctx->pc = 0x223D04u;
    // 0x223d04: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x223D04u;
    {
        const bool branch_taken_0x223d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223d04) {
            ctx->pc = 0x223D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223D04u;
            // 0x223d08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223D40u;
            goto label_223d40;
        }
    }
    ctx->pc = 0x223D0Cu;
    // 0x223d0c: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x223d0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x223d10: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x223d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x223d14: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x223d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x223d18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x223d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223d1c: 0x28620061  slti        $v0, $v1, 0x61
    ctx->pc = 0x223d1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)97) ? 1 : 0);
    // 0x223d20: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223D20u;
    {
        const bool branch_taken_0x223d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223d20) {
            ctx->pc = 0x223D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223D20u;
            // 0x223d24: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223D30u;
            goto label_223d30;
        }
    }
    ctx->pc = 0x223D28u;
    // 0x223d28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x223D28u;
    {
        const bool branch_taken_0x223d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D28u;
        // 0x223d2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223d28) {
            ctx->pc = 0x223D40u;
            goto label_223d40;
        }
    }
    ctx->pc = 0x223D30u;
label_223d30:
    // 0x223d30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x223d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x223d34: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x223d34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x223d38: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x223d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x223d3c: 0x24420126  addiu       $v0, $v0, 0x126
    ctx->pc = 0x223d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 294));
label_223d40:
    // 0x223d40: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x223d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x223d44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x223d44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x223d48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x223d48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x223d4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x223d4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x223d50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x223d50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223d54: 0x3e00008  jr          $ra
    ctx->pc = 0x223D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D54u;
        // 0x223d58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223D5Cu;
    // 0x223d5c: 0x0  nop
    ctx->pc = 0x223d5cu;
    // NOP
    ctx->pc = 0x223d60u;
}

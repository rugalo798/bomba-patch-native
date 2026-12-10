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

// Function: sub_00215B70
// Address: 0x215b70 - 0x215cf0
void sub_00215B70_0x215b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215B70_0x215b70");
#endif

    switch (ctx->pc) {
        case 0x215b88u: goto label_215b88;
        case 0x215ba0u: goto label_215ba0;
        case 0x215c4cu: goto label_215c4c;
        case 0x215c6cu: goto label_215c6c;
        case 0x215c80u: goto label_215c80;
        case 0x215c9cu: goto label_215c9c;
        case 0x215ca4u: goto label_215ca4;
        case 0x215cacu: goto label_215cac;
        case 0x215cc0u: goto label_215cc0;
        case 0x215cd4u: goto label_215cd4;
        default: break;
    }

    ctx->pc = 0x215b70u;

    // 0x215b70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215b74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215b78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x215b7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x215b7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215b80: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x215B80u;
    SET_GPR_U32(ctx, 31, 0x215B88u);
    ctx->pc = 0x215B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215B80u;
    // 0x215b84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x215B80u, 0x215B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215B88u;
label_215b88:
    // 0x215b88: 0x2e03016b  sltiu       $v1, $s0, 0x16B
    ctx->pc = 0x215b88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)363) ? 1 : 0);
    // 0x215b8c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x215B8Cu;
    {
        const bool branch_taken_0x215b8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x215b8c) {
            ctx->pc = 0x215B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215B8Cu;
            // 0x215b90: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215BA0u;
            goto label_215ba0;
        }
    }
    ctx->pc = 0x215B94u;
    // 0x215b94: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x215b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x215b98: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x215B98u;
    {
        const bool branch_taken_0x215b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B98u;
        // 0x215b9c: 0x344277d0  ori         $v0, $v0, 0x77D0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30672);
        ctx->in_delay_slot = false;
        if (branch_taken_0x215b98) {
            ctx->pc = 0x215BD4u;
            goto label_215bd4;
        }
    }
    ctx->pc = 0x215BA0u;
label_215ba0:
    // 0x215ba0: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x215ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x215ba4: 0x24428790  addiu       $v0, $v0, -0x7870
    ctx->pc = 0x215ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936464));
    // 0x215ba8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x215ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x215bac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x215bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x215bb0: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x215bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x215bb4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x215bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x215bb8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x215bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x215bbc: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x215bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x215bc0: 0x244262c0  addiu       $v0, $v0, 0x62C0
    ctx->pc = 0x215bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25280));
    // 0x215bc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x215bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x215bc8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x215bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x215bcc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x215bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x215bd0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x215bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_215bd4:
    // 0x215bd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215bd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215bd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x215BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215BDCu;
        // 0x215be0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215BE4u;
    // 0x215be4: 0x0  nop
    ctx->pc = 0x215be4u;
    // NOP
    // 0x215be8: 0x0  nop
    ctx->pc = 0x215be8u;
    // NOP
    // 0x215bec: 0x0  nop
    ctx->pc = 0x215becu;
    // NOP
    // 0x215bf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x215bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x215bf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x215bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x215bf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x215bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x215bfc: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x215bfcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x215c00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x215c04: 0x2a220040  slti        $v0, $s1, 0x40
    ctx->pc = 0x215c04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x215c08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x215C08u;
    {
        const bool branch_taken_0x215c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C08u;
        // 0x215c0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215c08) {
            ctx->pc = 0x215C1Cu;
            goto label_215c1c;
        }
    }
    ctx->pc = 0x215C10u;
    // 0x215c10: 0x2a2100ca  slti        $at, $s1, 0xCA
    ctx->pc = 0x215c10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x215c14: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x215C14u;
    {
        const bool branch_taken_0x215c14 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x215c14) {
            ctx->pc = 0x215C2Cu;
            goto label_215c2c;
        }
    }
    ctx->pc = 0x215C1Cu;
label_215c1c:
    // 0x215c1c: 0x2622fedb  addiu       $v0, $s1, -0x125
    ctx->pc = 0x215c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967003));
    // 0x215c20: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x215c20u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x215c24: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x215C24u;
    {
        const bool branch_taken_0x215c24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x215c24) {
            ctx->pc = 0x215C94u;
            goto label_215c94;
        }
    }
    ctx->pc = 0x215C2Cu;
label_215c2c:
    // 0x215c2c: 0x2a220040  slti        $v0, $s1, 0x40
    ctx->pc = 0x215c2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x215c30: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x215C30u;
    {
        const bool branch_taken_0x215c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x215c30) {
            ctx->pc = 0x215C6Cu;
            goto label_215c6c;
        }
    }
    ctx->pc = 0x215C38u;
    // 0x215c38: 0x2a2100ca  slti        $at, $s1, 0xCA
    ctx->pc = 0x215c38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x215c3c: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x215C3Cu;
    {
        const bool branch_taken_0x215c3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x215c3c) {
            ctx->pc = 0x215C6Cu;
            goto label_215c6c;
        }
    }
    ctx->pc = 0x215C44u;
    // 0x215c44: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x215C44u;
    SET_GPR_U32(ctx, 31, 0x215C4Cu);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x215C44u, 0x215C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215C4Cu;
label_215c4c:
    // 0x215c4c: 0x2624ffc0  addiu       $a0, $s1, -0x40
    ctx->pc = 0x215c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967232));
    // 0x215c50: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x215c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x215c54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x215c58: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x215c58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x215c5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x215c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x215c60: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x215c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x215c64: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x215C64u;
    {
        const bool branch_taken_0x215c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C64u;
        // 0x215c68: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215c64) {
            ctx->pc = 0x215C80u;
            goto label_215c80;
        }
    }
    ctx->pc = 0x215C6Cu;
label_215c6c:
    // 0x215c6c: 0x2622fedb  addiu       $v0, $s1, -0x125
    ctx->pc = 0x215c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967003));
    // 0x215c70: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x215c70u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x215c74: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x215C74u;
    {
        const bool branch_taken_0x215c74 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x215c74) {
            ctx->pc = 0x215C9Cu;
            goto label_215c9c;
        }
    }
    ctx->pc = 0x215C7Cu;
    // 0x215c7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x215c7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_215c80:
    // 0x215c80: 0x90430044  lbu         $v1, 0x44($v0)
    ctx->pc = 0x215c80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x215c84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x215c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215c88: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x215C88u;
    {
        const bool branch_taken_0x215c88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x215c88) {
            ctx->pc = 0x215C94u;
            goto label_215c94;
        }
    }
    ctx->pc = 0x215C90u;
    // 0x215c90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_215c94:
    // 0x215c94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x215C94u;
    {
        const bool branch_taken_0x215c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C94u;
        // 0x215c98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215c94) {
            ctx->pc = 0x215CACu;
            goto label_215cac;
        }
    }
    ctx->pc = 0x215C9Cu;
label_215c9c:
    // 0x215c9c: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x215C9Cu;
    SET_GPR_U32(ctx, 31, 0x215CA4u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x215C9Cu, 0x215CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215CA4u;
label_215ca4:
    // 0x215ca4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x215CA4u;
    {
        const bool branch_taken_0x215ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215CA4u;
        // 0x215ca8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215ca4) {
            ctx->pc = 0x215C80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215c80;
        }
    }
    ctx->pc = 0x215CACu;
label_215cac:
    // 0x215cac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x215cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215cb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x215cb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215cb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x215CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215CB8u;
        // 0x215cbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215CC0u;
label_215cc0:
    // 0x215cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215cc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215cc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x215cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x215ccc: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x215CCCu;
    SET_GPR_U32(ctx, 31, 0x215CD4u);
    ctx->pc = 0x215CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215CCCu;
    // 0x215cd0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x215CCCu, 0x215CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215CD4u;
label_215cd4:
    // 0x215cd4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x215CD4u;
    {
        const bool branch_taken_0x215cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x215cd4) {
            ctx->pc = 0x215CE0u;
            goto label_215ce0;
        }
    }
    ctx->pc = 0x215CDCu;
    // 0x215cdc: 0xa0500173  sb          $s0, 0x173($v0)
    ctx->pc = 0x215cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 371), (uint8_t)GPR_U32(ctx, 16));
label_215ce0:
    // 0x215ce0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215ce4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x215ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x215CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215CE8u;
        // 0x215cec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215CF0u;
}

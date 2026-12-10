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

// Function: sub_00244BE0
// Address: 0x244be0 - 0x244c70
void sub_00244BE0_0x244be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244BE0_0x244be0");
#endif

    switch (ctx->pc) {
        case 0x244c0cu: goto label_244c0c;
        case 0x244c14u: goto label_244c14;
        case 0x244c2cu: goto label_244c2c;
        case 0x244c34u: goto label_244c34;
        case 0x244c3cu: goto label_244c3c;
        case 0x244c44u: goto label_244c44;
        case 0x244c58u: goto label_244c58;
        default: break;
    }

    ctx->pc = 0x244be0u;

    // 0x244be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x244be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x244be4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x244be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x244be8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x244be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x244bec: 0x8f829e28  lw          $v0, -0x61D8($gp)
    ctx->pc = 0x244becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942248)));
    // 0x244bf0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x244bf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x244bf4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x244bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x244bf8: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x244BF8u;
    {
        const bool branch_taken_0x244bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x244bf8) {
            ctx->pc = 0x244BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244BF8u;
            // 0x244bfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244C58u;
            goto label_244c58;
        }
    }
    ctx->pc = 0x244C00u;
    // 0x244c00: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x244c00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x244c04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x244C04u;
    {
        const bool branch_taken_0x244c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x244c04) {
            ctx->pc = 0x244C14u;
            goto label_244c14;
        }
    }
    ctx->pc = 0x244C0Cu;
label_244c0c:
    // 0x244c0c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x244C0Cu;
    {
        const bool branch_taken_0x244c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C0Cu;
        // 0x244c10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244c0c) {
            ctx->pc = 0x244C58u;
            goto label_244c58;
        }
    }
    ctx->pc = 0x244C14u;
label_244c14:
    // 0x244c14: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244c18: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x244c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x244c1c: 0x24422d30  addiu       $v0, $v0, 0x2D30
    ctx->pc = 0x244c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11568));
    // 0x244c20: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x244c20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x244c24: 0xc05838e  jal         func_160E38
    ctx->pc = 0x244C24u;
    SET_GPR_U32(ctx, 31, 0x244C2Cu);
    ctx->pc = 0x244C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244C24u;
    // 0x244c28: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160E38u, 0x244C24u, 0x244C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244C2Cu;
label_244c2c:
    // 0x244c2c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x244C2Cu;
    {
        const bool branch_taken_0x244c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x244c2c) {
            ctx->pc = 0x244C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244C2Cu;
            // 0x244c30: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244C3Cu;
            goto label_244c3c;
        }
    }
    ctx->pc = 0x244C34u;
label_244c34:
    // 0x244c34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x244C34u;
    {
        const bool branch_taken_0x244c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C34u;
        // 0x244c38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244c34) {
            ctx->pc = 0x244C58u;
            goto label_244c58;
        }
    }
    ctx->pc = 0x244C3Cu;
label_244c3c:
    // 0x244c3c: 0xc05838e  jal         func_160E38
    ctx->pc = 0x244C3Cu;
    SET_GPR_U32(ctx, 31, 0x244C44u);
    ctx->pc = 0x160E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160E38u, 0x244C3Cu, 0x244C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244C44u;
label_244c44:
    // 0x244c44: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x244c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x244c48: 0x1443fff0  bne         $v0, $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x244C48u;
    {
        const bool branch_taken_0x244c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x244c48) {
            ctx->pc = 0x244C0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244c0c;
        }
    }
    ctx->pc = 0x244C50u;
    // 0x244c50: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x244C50u;
    {
        const bool branch_taken_0x244c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x244c50) {
            ctx->pc = 0x244C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244c34;
        }
    }
    ctx->pc = 0x244C58u;
label_244c58:
    // 0x244c58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x244c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244c5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x244c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244c60: 0x3e00008  jr          $ra
    ctx->pc = 0x244C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C60u;
        // 0x244c64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244C68u;
    // 0x244c68: 0x0  nop
    ctx->pc = 0x244c68u;
    // NOP
    // 0x244c6c: 0x0  nop
    ctx->pc = 0x244c6cu;
    // NOP
    ctx->pc = 0x244c70u;
}

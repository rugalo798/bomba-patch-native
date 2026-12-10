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

// Function: sub_00224B60
// Address: 0x224b60 - 0x224c00
void sub_00224B60_0x224b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224B60_0x224b60");
#endif

    switch (ctx->pc) {
        case 0x224ba4u: goto label_224ba4;
        default: break;
    }

    ctx->pc = 0x224b60u;

    // 0x224b60: 0x8f8383ac  lw          $v1, -0x7C54($gp)
    ctx->pc = 0x224b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x224b64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x224b64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224b68: 0x2467000c  addiu       $a3, $v1, 0xC
    ctx->pc = 0x224b68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x224b6c: 0x10e00021  beqz        $a3, . + 4 + (0x21 << 2)
    ctx->pc = 0x224B6Cu;
    {
        const bool branch_taken_0x224b6c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x224B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B6Cu;
        // 0x224b70: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b6c) {
            ctx->pc = 0x224BF4u;
            goto label_224bf4;
        }
    }
    ctx->pc = 0x224B74u;
    // 0x224b74: 0x97869d24  lhu         $a2, -0x62DC($gp)
    ctx->pc = 0x224b74u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941988)));
    // 0x224b78: 0x86082b  sltu        $at, $a0, $a2
    ctx->pc = 0x224b78u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x224b7c: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x224B7Cu;
    {
        const bool branch_taken_0x224b7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x224b7c) {
            ctx->pc = 0x224BF4u;
            goto label_224bf4;
        }
    }
    ctx->pc = 0x224B84u;
    // 0x224b84: 0x2c810020  sltiu       $at, $a0, 0x20
    ctx->pc = 0x224b84u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x224b88: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x224B88u;
    {
        const bool branch_taken_0x224b88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x224b88) {
            ctx->pc = 0x224BF4u;
            goto label_224bf4;
        }
    }
    ctx->pc = 0x224B90u;
    // 0x224b90: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x224b90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x224b94: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x224B94u;
    {
        const bool branch_taken_0x224b94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x224B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B94u;
        // 0x224b98: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b94) {
            ctx->pc = 0x224BF0u;
            goto label_224bf0;
        }
    }
    ctx->pc = 0x224B9Cu;
    // 0x224b9c: 0x3c080052  lui         $t0, 0x52
    ctx->pc = 0x224b9cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)82 << 16));
    // 0x224ba0: 0x2508a210  addiu       $t0, $t0, -0x5DF0
    ctx->pc = 0x224ba0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294943248));
label_224ba4:
    // 0x224ba4: 0x95050000  lhu         $a1, 0x0($t0)
    ctx->pc = 0x224ba4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x224ba8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x224ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x224bac: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x224bacu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x224bb0: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x224bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x224bb4: 0x94a51558  lhu         $a1, 0x1558($a1)
    ctx->pc = 0x224bb4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 5464)));
    // 0x224bb8: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x224BB8u;
    {
        const bool branch_taken_0x224bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x224bb8) {
            ctx->pc = 0x224BD0u;
            goto label_224bd0;
        }
    }
    ctx->pc = 0x224BC0u;
    // 0x224bc0: 0x25430001  addiu       $v1, $t2, 0x1
    ctx->pc = 0x224bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x224bc4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x224bc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224bc8: 0x3069ffff  andi        $t1, $v1, 0xFFFF
    ctx->pc = 0x224bc8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x224bcc: 0x0  nop
    ctx->pc = 0x224bccu;
    // NOP
label_224bd0:
    // 0x224bd0: 0x3123ffff  andi        $v1, $t1, 0xFFFF
    ctx->pc = 0x224bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x224bd4: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x224BD4u;
    {
        const bool branch_taken_0x224bd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x224bd4) {
            ctx->pc = 0x224BF4u;
            goto label_224bf4;
        }
    }
    ctx->pc = 0x224BDCu;
    // 0x224bdc: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x224bdcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x224be0: 0x146182a  slt         $v1, $t2, $a2
    ctx->pc = 0x224be0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x224be4: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x224BE4u;
    {
        const bool branch_taken_0x224be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x224BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224BE4u;
        // 0x224be8: 0x25080002  addiu       $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224be4) {
            ctx->pc = 0x224BA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224ba4;
        }
    }
    ctx->pc = 0x224BECu;
    // 0x224bec: 0x0  nop
    ctx->pc = 0x224becu;
    // NOP
label_224bf0:
    // 0x224bf0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x224bf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_224bf4:
    // 0x224bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x224BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224BFCu;
    // 0x224bfc: 0x0  nop
    ctx->pc = 0x224bfcu;
    // NOP
    ctx->pc = 0x224c00u;
}

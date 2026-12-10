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

// Function: sub_002EEB00
// Address: 0x2eeb00 - 0x2eeb90
void sub_002EEB00_0x2eeb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EEB00_0x2eeb00");
#endif

    switch (ctx->pc) {
        case 0x2eeb1cu: goto label_2eeb1c;
        case 0x2eeb30u: goto label_2eeb30;
        case 0x2eeb64u: goto label_2eeb64;
        default: break;
    }

    ctx->pc = 0x2eeb00u;

    // 0x2eeb00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2eeb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2eeb04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2eeb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2eeb08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eeb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2eeb0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eeb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2eeb10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2eeb10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eeb14: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2EEB14u;
    SET_GPR_U32(ctx, 31, 0x2EEB1Cu);
    ctx->pc = 0x2EEB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEB14u;
    // 0x2eeb18: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2EEB14u, 0x2EEB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEB1Cu;
label_2eeb1c:
    // 0x2eeb1c: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x2eeb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2eeb20: 0x8ca60014  lw          $a2, 0x14($a1)
    ctx->pc = 0x2eeb20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x2eeb24: 0x10c50012  beq         $a2, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2EEB24u;
    {
        const bool branch_taken_0x2eeb24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x2eeb24) {
            ctx->pc = 0x2EEB70u;
            goto label_2eeb70;
        }
    }
    ctx->pc = 0x2EEB2Cu;
    // 0x2eeb2c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2eeb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2eeb30:
    // 0x2eeb30: 0x8cc40018  lw          $a0, 0x18($a2)
    ctx->pc = 0x2eeb30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x2eeb34: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2EEB34u;
    {
        const bool branch_taken_0x2eeb34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eeb34) {
            ctx->pc = 0x2EEB64u;
            goto label_2eeb64;
        }
    }
    ctx->pc = 0x2EEB3Cu;
    // 0x2eeb3c: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x2eeb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2eeb40: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2EEB40u;
    {
        const bool branch_taken_0x2eeb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2eeb40) {
            ctx->pc = 0x2EEB64u;
            goto label_2eeb64;
        }
    }
    ctx->pc = 0x2EEB48u;
    // 0x2eeb48: 0x12260006  beq         $s1, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EEB48u;
    {
        const bool branch_taken_0x2eeb48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 6));
        if (branch_taken_0x2eeb48) {
            ctx->pc = 0x2EEB64u;
            goto label_2eeb64;
        }
    }
    ctx->pc = 0x2EEB50u;
    // 0x2eeb50: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x2eeb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x2eeb54: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EEB54u;
    {
        const bool branch_taken_0x2eeb54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2eeb54) {
            ctx->pc = 0x2EEB64u;
            goto label_2eeb64;
        }
    }
    ctx->pc = 0x2EEB5Cu;
    // 0x2eeb5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2EEB5Cu;
    {
        const bool branch_taken_0x2eeb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEB5Cu;
        // 0x2eeb60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eeb5c) {
            ctx->pc = 0x2EEB74u;
            goto label_2eeb74;
        }
    }
    ctx->pc = 0x2EEB64u;
label_2eeb64:
    // 0x2eeb64: 0x8cc60014  lw          $a2, 0x14($a2)
    ctx->pc = 0x2eeb64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x2eeb68: 0x14c5fff1  bne         $a2, $a1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2EEB68u;
    {
        const bool branch_taken_0x2eeb68 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x2eeb68) {
            ctx->pc = 0x2EEB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eeb30;
        }
    }
    ctx->pc = 0x2EEB70u;
label_2eeb70:
    // 0x2eeb70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2eeb70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eeb74:
    // 0x2eeb74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2eeb74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2eeb78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eeb78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2eeb7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eeb7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eeb80: 0x3e00008  jr          $ra
    ctx->pc = 0x2EEB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEB80u;
        // 0x2eeb84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EEB88u;
    // 0x2eeb88: 0x0  nop
    ctx->pc = 0x2eeb88u;
    // NOP
    // 0x2eeb8c: 0x0  nop
    ctx->pc = 0x2eeb8cu;
    // NOP
    ctx->pc = 0x2eeb90u;
}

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

// Function: sub_00201970
// Address: 0x201970 - 0x2019c0
void sub_00201970_0x201970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201970_0x201970");
#endif

    switch (ctx->pc) {
        case 0x201984u: goto label_201984;
        case 0x201998u: goto label_201998;
        case 0x2019a0u: goto label_2019a0;
        case 0x2019a8u: goto label_2019a8;
        default: break;
    }

    ctx->pc = 0x201970u;

    // 0x201970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x201970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x201974: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x201974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x201978: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x201978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20197c: 0xc096c64  jal         func_25B190
    ctx->pc = 0x20197Cu;
    SET_GPR_U32(ctx, 31, 0x201984u);
    ctx->pc = 0x201980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20197Cu;
    // 0x201980: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B190u, 0x20197Cu, 0x201984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201984u;
label_201984:
    // 0x201984: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x201984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x201988: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x201988u;
    {
        const bool branch_taken_0x201988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x201988) {
            ctx->pc = 0x20198Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201988u;
            // 0x20198c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2019A0u;
            goto label_2019a0;
        }
    }
    ctx->pc = 0x201990u;
    // 0x201990: 0xc085dc8  jal         func_217720
    ctx->pc = 0x201990u;
    SET_GPR_U32(ctx, 31, 0x201998u);
    ctx->pc = 0x201994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201990u;
    // 0x201994: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x217720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217720u, 0x201990u, 0x201998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201998u;
label_201998:
    // 0x201998: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x201998u;
    {
        const bool branch_taken_0x201998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201998u;
        // 0x20199c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201998) {
            ctx->pc = 0x2019ACu;
            goto label_2019ac;
        }
    }
    ctx->pc = 0x2019A0u;
label_2019a0:
    // 0x2019a0: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x2019A0u;
    SET_GPR_U32(ctx, 31, 0x2019A8u);
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x2019A0u, 0x2019A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2019A8u;
label_2019a8:
    // 0x2019a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2019a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2019ac:
    // 0x2019ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2019acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2019b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2019B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2019B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2019B0u;
        // 0x2019b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2019B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2019B8u;
    // 0x2019b8: 0x0  nop
    ctx->pc = 0x2019b8u;
    // NOP
    // 0x2019bc: 0x0  nop
    ctx->pc = 0x2019bcu;
    // NOP
    ctx->pc = 0x2019c0u;
}

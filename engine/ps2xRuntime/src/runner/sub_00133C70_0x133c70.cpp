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

// Function: sub_00133C70
// Address: 0x133c70 - 0x133cc0
void sub_00133C70_0x133c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133C70_0x133c70");
#endif

    switch (ctx->pc) {
        case 0x133c98u: goto label_133c98;
        default: break;
    }

    ctx->pc = 0x133c70u;

    // 0x133c70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x133c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x133c74: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x133c74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x133c78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x133c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x133c7c: 0x3421cdc0  ori         $at, $at, 0xCDC0
    ctx->pc = 0x133c7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52672);
    // 0x133c80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x133c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x133c84: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x133c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x133c88: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x133c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133c8c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x133c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x133c90: 0xc04c98c  jal         func_132630
    ctx->pc = 0x133C90u;
    SET_GPR_U32(ctx, 31, 0x133C98u);
    ctx->pc = 0x133C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133C90u;
    // 0x133c94: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132630u, 0x133C90u, 0x133C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133C98u;
label_133c98:
    // 0x133c98: 0xdfa30020  ld          $v1, 0x20($sp)
    ctx->pc = 0x133c98u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x133c9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x133c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133ca0: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x133ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x133ca4: 0xdfa30028  ld          $v1, 0x28($sp)
    ctx->pc = 0x133ca4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x133ca8: 0xfe030010  sd          $v1, 0x10($s0)
    ctx->pc = 0x133ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 3));
    // 0x133cac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x133cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133cb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x133CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133CB4u;
        // 0x133cb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133CBCu;
    // 0x133cbc: 0x0  nop
    ctx->pc = 0x133cbcu;
    // NOP
    ctx->pc = 0x133cc0u;
}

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

// Function: sub_00263B20
// Address: 0x263b20 - 0x263b70
void sub_00263B20_0x263b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263B20_0x263b20");
#endif

    switch (ctx->pc) {
        case 0x263b48u: goto label_263b48;
        case 0x263b50u: goto label_263b50;
        case 0x263b5cu: goto label_263b5c;
        default: break;
    }

    ctx->pc = 0x263b20u;

    // 0x263b20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x263b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x263b24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x263b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x263b28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x263b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x263b2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x263b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x263b30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x263b30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263b34: 0x8f849f70  lw          $a0, -0x6090($gp)
    ctx->pc = 0x263b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942576)));
    // 0x263b38: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x263b38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263b3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x263b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263b40: 0xc0b9520  jal         func_2E5480
    ctx->pc = 0x263B40u;
    SET_GPR_U32(ctx, 31, 0x263B48u);
    ctx->pc = 0x263B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263B40u;
    // 0x263b44: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5480u, 0x263B40u, 0x263B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263B48u;
label_263b48:
    // 0x263b48: 0xc0bbc08  jal         func_2EF020
    ctx->pc = 0x263B48u;
    SET_GPR_U32(ctx, 31, 0x263B50u);
    ctx->pc = 0x263B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263B48u;
    // 0x263b4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF020u, 0x263B48u, 0x263B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263B50u;
label_263b50:
    // 0x263b50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263b54: 0xc091c28  jal         func_2470A0
    ctx->pc = 0x263B54u;
    SET_GPR_U32(ctx, 31, 0x263B5Cu);
    ctx->pc = 0x263B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263B54u;
    // 0x263b58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2470A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2470A0u, 0x263B54u, 0x263B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263B5Cu;
label_263b5c:
    // 0x263b5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x263b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x263b60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x263b60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263b64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x263b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263b68: 0x3e00008  jr          $ra
    ctx->pc = 0x263B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B68u;
        // 0x263b6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263B70u;
}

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

// Function: sub_002F51D0
// Address: 0x2f51d0 - 0x2f5210
void sub_002F51D0_0x2f51d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F51D0_0x2f51d0");
#endif

    switch (ctx->pc) {
        case 0x2f51e8u: goto label_2f51e8;
        default: break;
    }

    ctx->pc = 0x2f51d0u;

    // 0x2f51d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f51d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f51d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f51d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f51d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f51d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f51dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f51dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f51e0: 0xc2f865c  jal         func_BE1970
    ctx->pc = 0x2F51E0u;
    SET_GPR_U32(ctx, 31, 0x2F51E8u);
    ctx->pc = 0x2F51E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F51E0u;
    // 0x2f51e4: 0x30a400ff  andi        $a0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1970u, 0x2F51E0u, 0x2F51E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F51E8u;
label_2f51e8:
    // 0x2f51e8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2f51e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2f51ec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f51ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2f51f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f51f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f51f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f51f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f51f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f51f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f51fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F51FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51FCu;
        // 0x2f5200: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F51FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5204u;
    // 0x2f5204: 0x0  nop
    ctx->pc = 0x2f5204u;
    // NOP
    // 0x2f5208: 0x0  nop
    ctx->pc = 0x2f5208u;
    // NOP
    // 0x2f520c: 0x0  nop
    ctx->pc = 0x2f520cu;
    // NOP
    ctx->pc = 0x2f5210u;
}

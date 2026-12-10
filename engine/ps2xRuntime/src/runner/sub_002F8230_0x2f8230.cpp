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

// Function: sub_002F8230
// Address: 0x2f8230 - 0x2f8270
void sub_002F8230_0x2f8230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F8230_0x2f8230");
#endif

    switch (ctx->pc) {
        case 0x2f824cu: goto label_2f824c;
        default: break;
    }

    ctx->pc = 0x2f8230u;

    // 0x2f8230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f8230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f8234: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f8234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8238: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f8238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f823c: 0x24060070  addiu       $a2, $zero, 0x70
    ctx->pc = 0x2f823cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x2f8240: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f8240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f8244: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2F8244u;
    SET_GPR_U32(ctx, 31, 0x2F824Cu);
    ctx->pc = 0x2F8248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8244u;
    // 0x2f8248: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2F8244u, 0x2F824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F824Cu;
label_2f824c:
    // 0x2f824c: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x2f824cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x2f8250: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f8250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f8254: 0xae03006c  sw          $v1, 0x6C($s0)
    ctx->pc = 0x2f8254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 3));
    // 0x2f8258: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f8258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f825c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f825cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f8260: 0x3e00008  jr          $ra
    ctx->pc = 0x2F8260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F8264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8260u;
        // 0x2f8264: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F8260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F8268u;
    // 0x2f8268: 0x0  nop
    ctx->pc = 0x2f8268u;
    // NOP
    // 0x2f826c: 0x0  nop
    ctx->pc = 0x2f826cu;
    // NOP
    ctx->pc = 0x2f8270u;
}

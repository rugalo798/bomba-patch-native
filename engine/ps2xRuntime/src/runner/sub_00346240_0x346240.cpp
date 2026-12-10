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

// Function: sub_00346240
// Address: 0x346240 - 0x346280
void sub_00346240_0x346240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346240_0x346240");
#endif

    switch (ctx->pc) {
        case 0x346254u: goto label_346254;
        case 0x346268u: goto label_346268;
        default: break;
    }

    ctx->pc = 0x346240u;

    // 0x346240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x346240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x346244: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x346244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x346248: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x346248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x34624c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x34624Cu;
    SET_GPR_U32(ctx, 31, 0x346254u);
    ctx->pc = 0x346250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34624Cu;
    // 0x346250: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x34624Cu, 0x346254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346254u;
label_346254:
    // 0x346254: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x346254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346258: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x346258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34625c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34625cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346260: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x346260u;
    SET_GPR_U32(ctx, 31, 0x346268u);
    ctx->pc = 0x346264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346260u;
    // 0x346264: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x346260u, 0x346268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346268u;
label_346268:
    // 0x346268: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x346268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34626c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x34626cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346270: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x346270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346274: 0x3e00008  jr          $ra
    ctx->pc = 0x346274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346274u;
        // 0x346278: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34627Cu;
    // 0x34627c: 0x0  nop
    ctx->pc = 0x34627cu;
    // NOP
    ctx->pc = 0x346280u;
}

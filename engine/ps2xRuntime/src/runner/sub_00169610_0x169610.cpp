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

// Function: sub_00169610
// Address: 0x169610 - 0x169660
void sub_00169610_0x169610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169610_0x169610");
#endif

    switch (ctx->pc) {
        case 0x169650u: goto label_169650;
        default: break;
    }

    ctx->pc = 0x169610u;

    // 0x169610: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x169610u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x169614: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x169614u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x169618: 0x24e7e340  addiu       $a3, $a3, -0x1CC0
    ctx->pc = 0x169618u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959936));
    // 0x16961c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16961cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x169620: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x169620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x169624: 0x3c09004f  lui         $t1, 0x4F
    ctx->pc = 0x169624u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)79 << 16));
    // 0x169628: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x169628u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4EE340u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EE340u, _value); } while (0);
    // 0x16962c: 0x24448900  addiu       $a0, $v0, -0x7700
    ctx->pc = 0x16962cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936832));
    // 0x169630: 0x2529e440  addiu       $t1, $t1, -0x1BC0
    ctx->pc = 0x169630u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294960192));
    // 0x169634: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x169634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x169638: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x169638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16963c: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x16963cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x169640: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x169640u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169644: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x169644u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169648: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x169648u;
    SET_GPR_U32(ctx, 31, 0x169650u);
    ctx->pc = 0x16964Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169648u;
    // 0x16964c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x169648u, 0x169650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169650u;
label_169650:
    // 0x169650: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x169650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169654: 0x3e00008  jr          $ra
    ctx->pc = 0x169654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169654u;
        // 0x169658: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16965Cu;
    // 0x16965c: 0x0  nop
    ctx->pc = 0x16965cu;
    // NOP
    ctx->pc = 0x169660u;
}

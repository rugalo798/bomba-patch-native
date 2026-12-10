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

// Function: sub_001FD640
// Address: 0x1fd640 - 0x1fd680
void sub_001FD640_0x1fd640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD640_0x1fd640");
#endif

    switch (ctx->pc) {
        case 0x1fd65cu: goto label_1fd65c;
        case 0x1fd670u: goto label_1fd670;
        default: break;
    }

    ctx->pc = 0x1fd640u;

    // 0x1fd640: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fd640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fd644: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fd644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fd648: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fd648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fd64c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1fd64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1fd650: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fd650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd654: 0xc07f3cc  jal         func_1FCF30
    ctx->pc = 0x1FD654u;
    SET_GPR_U32(ctx, 31, 0x1FD65Cu);
    ctx->pc = 0x1FD658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD654u;
    // 0x1fd658: 0x90442130  lbu         $a0, 0x2130($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCF30u, 0x1FD654u, 0x1FD65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD65Cu;
label_1fd65c:
    // 0x1fd65c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fd65cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fd660: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fd660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fd664: 0xa0702130  sb          $s0, 0x2130($v1)
    ctx->pc = 0x1fd664u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x572130u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572130u, _value); } while (0);
    // 0x1fd668: 0xc07f42c  jal         func_1FD0B0
    ctx->pc = 0x1FD668u;
    SET_GPR_U32(ctx, 31, 0x1FD670u);
    ctx->pc = 0x1FD66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD668u;
    // 0x1fd66c: 0x90442130  lbu         $a0, 0x2130($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD0B0u, 0x1FD668u, 0x1FD670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD670u;
label_1fd670:
    // 0x1fd670: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fd670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fd674: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1fd674u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fd678: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD678u;
        // 0x1fd67c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD680u;
}

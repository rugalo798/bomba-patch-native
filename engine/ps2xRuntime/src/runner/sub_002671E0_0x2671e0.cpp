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

// Function: sub_002671E0
// Address: 0x2671e0 - 0x267270
void sub_002671E0_0x2671e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002671E0_0x2671e0");
#endif

    switch (ctx->pc) {
        case 0x267204u: goto label_267204;
        case 0x267230u: goto label_267230;
        case 0x267238u: goto label_267238;
        case 0x267240u: goto label_267240;
        case 0x267248u: goto label_267248;
        case 0x267250u: goto label_267250;
        case 0x267258u: goto label_267258;
        case 0x267260u: goto label_267260;
        default: break;
    }

    ctx->pc = 0x2671e0u;

    // 0x2671e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2671e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2671e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2671e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2671e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2671e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2671ec: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x2671ecu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x2671f0: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2671F0u;
    {
        const bool branch_taken_0x2671f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2671f0) {
            ctx->pc = 0x267250u;
            goto label_267250;
        }
    }
    ctx->pc = 0x2671F8u;
    // 0x2671f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2671f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2671fc: 0xc099bfc  jal         func_266FF0
    ctx->pc = 0x2671FCu;
    SET_GPR_U32(ctx, 31, 0x267204u);
    ctx->pc = 0x267200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2671FCu;
    // 0x267200: 0xa04017d9  sb          $zero, 0x17D9($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6105), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266FF0u, 0x2671FCu, 0x267204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267204u;
label_267204:
    // 0x267204: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x267204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x267208: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x267208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26720c: 0x904215ce  lbu         $v0, 0x15CE($v0)
    ctx->pc = 0x26720cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715CEu));
    // 0x267210: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x267210u;
    {
        const bool branch_taken_0x267210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x267210) {
            ctx->pc = 0x267230u;
            goto label_267230;
        }
    }
    ctx->pc = 0x267218u;
    // 0x267218: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x267218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26721c: 0x90421cf6  lbu         $v0, 0x1CF6($v0)
    ctx->pc = 0x26721cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571CF6u));
    // 0x267220: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x267220u;
    {
        const bool branch_taken_0x267220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x267220) {
            ctx->pc = 0x267230u;
            goto label_267230;
        }
    }
    ctx->pc = 0x267228u;
    // 0x267228: 0xc099bfc  jal         func_266FF0
    ctx->pc = 0x267228u;
    SET_GPR_U32(ctx, 31, 0x267230u);
    ctx->pc = 0x266FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266FF0u, 0x267228u, 0x267230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267230u;
label_267230:
    // 0x267230: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x267230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x267234: 0xa0401cf6  sb          $zero, 0x1CF6($v0)
    ctx->pc = 0x267234u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571CF6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571CF6u, _value); } while (0);
label_267238:
    // 0x267238: 0xc092e10  jal         func_24B840
    ctx->pc = 0x267238u;
    SET_GPR_U32(ctx, 31, 0x267240u);
    ctx->pc = 0x24B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B840u, 0x267238u, 0x267240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267240u;
label_267240:
    // 0x267240: 0xc09119c  jal         func_244670
    ctx->pc = 0x267240u;
    SET_GPR_U32(ctx, 31, 0x267248u);
    ctx->pc = 0x244670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244670u, 0x267240u, 0x267248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267248u;
label_267248:
    // 0x267248: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x267248u;
    {
        const bool branch_taken_0x267248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267248u;
        // 0x26724c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267248) {
            ctx->pc = 0x267260u;
            goto label_267260;
        }
    }
    ctx->pc = 0x267250u;
label_267250:
    // 0x267250: 0xc2bc7ec  jal         func_AF1FB0
    ctx->pc = 0x267250u;
    SET_GPR_U32(ctx, 31, 0x267258u);
    ctx->pc = 0xAF1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF1FB0u, 0x267250u, 0x267258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267258u;
label_267258:
    // 0x267258: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x267258u;
    {
        const bool branch_taken_0x267258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267258) {
            ctx->pc = 0x267238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267238;
        }
    }
    ctx->pc = 0x267260u;
label_267260:
    // 0x267260: 0x3e00008  jr          $ra
    ctx->pc = 0x267260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267260u;
        // 0x267264: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267268u;
    // 0x267268: 0x0  nop
    ctx->pc = 0x267268u;
    // NOP
    // 0x26726c: 0x0  nop
    ctx->pc = 0x26726cu;
    // NOP
    ctx->pc = 0x267270u;
}

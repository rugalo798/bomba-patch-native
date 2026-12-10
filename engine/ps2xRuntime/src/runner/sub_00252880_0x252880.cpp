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

// Function: sub_00252880
// Address: 0x252880 - 0x2528c0
void sub_00252880_0x252880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252880_0x252880");
#endif

    switch (ctx->pc) {
        case 0x252890u: goto label_252890;
        case 0x2528a0u: goto label_2528a0;
        default: break;
    }

    ctx->pc = 0x252880u;

    // 0x252880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x252884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x252888: 0xc095190  jal         func_254640
    ctx->pc = 0x252888u;
    SET_GPR_U32(ctx, 31, 0x252890u);
    ctx->pc = 0x254640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254640u, 0x252888u, 0x252890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252890u;
label_252890:
    // 0x252890: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x252890u;
    {
        const bool branch_taken_0x252890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x252890) {
            ctx->pc = 0x2528ACu;
            goto label_2528ac;
        }
    }
    ctx->pc = 0x252898u;
    // 0x252898: 0xc094abc  jal         func_252AF0
    ctx->pc = 0x252898u;
    SET_GPR_U32(ctx, 31, 0x2528A0u);
    ctx->pc = 0x252AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252AF0u, 0x252898u, 0x2528A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2528A0u;
label_2528a0:
    // 0x2528a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2528a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2528a4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2528a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2528a8: 0xa064cb48  sb          $a0, -0x34B8($v1)
    ctx->pc = 0x2528a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CB48u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CB48u, _value); } while (0);
label_2528ac:
    // 0x2528ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2528acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2528b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2528B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2528B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2528B0u;
        // 0x2528b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2528B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2528B8u;
    // 0x2528b8: 0x0  nop
    ctx->pc = 0x2528b8u;
    // NOP
    // 0x2528bc: 0x0  nop
    ctx->pc = 0x2528bcu;
    // NOP
    ctx->pc = 0x2528c0u;
}

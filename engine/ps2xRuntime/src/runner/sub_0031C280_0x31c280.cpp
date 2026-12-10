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

// Function: sub_0031C280
// Address: 0x31c280 - 0x31c2c0
void sub_0031C280_0x31c280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C280_0x31c280");
#endif

    switch (ctx->pc) {
        case 0x31c2acu: goto label_31c2ac;
        default: break;
    }

    ctx->pc = 0x31c280u;

    // 0x31c280: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x31c280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x31c284: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x31c284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x31c288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31c28c: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x31c28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x31c290: 0xac44cca4  sw          $a0, -0x335C($v0)
    ctx->pc = 0x31c290u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5CCCA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CCCA4u, _value); } while (0);
    // 0x31c294: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x31c294u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x31c298: 0x24a5c230  addiu       $a1, $a1, -0x3DD0
    ctx->pc = 0x31c298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951472));
    // 0x31c29c: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x31c29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x31c2a0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x31c2a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31c2a4: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x31C2A4u;
    SET_GPR_U32(ctx, 31, 0x31C2ACu);
    ctx->pc = 0x31C2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C2A4u;
    // 0x31c2a8: 0x24e76808  addiu       $a3, $a3, 0x6808 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x31C2A4u, 0x31C2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C2ACu;
label_31c2ac:
    // 0x31c2ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31c2b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x31C2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C2B4u;
        // 0x31c2b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C2BCu;
    // 0x31c2bc: 0x0  nop
    ctx->pc = 0x31c2bcu;
    // NOP
    ctx->pc = 0x31c2c0u;
}

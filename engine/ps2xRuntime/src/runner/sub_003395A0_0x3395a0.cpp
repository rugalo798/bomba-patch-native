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

// Function: sub_003395A0
// Address: 0x3395a0 - 0x3395f0
void sub_003395A0_0x3395a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003395A0_0x3395a0");
#endif

    switch (ctx->pc) {
        case 0x3395c4u: goto label_3395c4;
        case 0x3395d8u: goto label_3395d8;
        default: break;
    }

    ctx->pc = 0x3395a0u;

    // 0x3395a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3395a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3395a4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x3395a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x3395a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3395a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3395ac: 0x9043e780  lbu         $v1, -0x1880($v0)
    ctx->pc = 0x3395acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7E780u));
    // 0x3395b0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x3395b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3395b4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3395B4u;
    {
        const bool branch_taken_0x3395b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3395b4) {
            ctx->pc = 0x3395C4u;
            goto label_3395c4;
        }
    }
    ctx->pc = 0x3395BCu;
    // 0x3395bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3395BCu;
    {
        const bool branch_taken_0x3395bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3395C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3395BCu;
        // 0x3395c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3395bc) {
            ctx->pc = 0x3395DCu;
            goto label_3395dc;
        }
    }
    ctx->pc = 0x3395C4u;
label_3395c4:
    // 0x3395c4: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x3395c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x3395c8: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x3395c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x3395cc: 0x24a5a400  addiu       $a1, $a1, -0x5C00
    ctx->pc = 0x3395ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943744));
    // 0x3395d0: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x3395D0u;
    SET_GPR_U32(ctx, 31, 0x3395D8u);
    ctx->pc = 0x3395D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3395D0u;
    // 0x3395d4: 0x24c66d40  addiu       $a2, $a2, 0x6D40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x3395D0u, 0x3395D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3395D8u;
label_3395d8:
    // 0x3395d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3395d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3395dc:
    // 0x3395dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3395dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3395e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3395E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3395E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3395E0u;
        // 0x3395e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3395E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3395E8u;
    // 0x3395e8: 0x0  nop
    ctx->pc = 0x3395e8u;
    // NOP
    // 0x3395ec: 0x0  nop
    ctx->pc = 0x3395ecu;
    // NOP
    ctx->pc = 0x3395f0u;
}

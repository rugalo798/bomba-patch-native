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

// Function: sub_001755A8
// Address: 0x1755a8 - 0x175600
void sub_001755A8_0x1755a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001755A8_0x1755a8");
#endif

    switch (ctx->pc) {
        case 0x1755d8u: goto label_1755d8;
        default: break;
    }

    ctx->pc = 0x1755a8u;

    // 0x1755a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1755a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1755ac: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1755acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1755b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1755b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1755b4: 0x2442954c  addiu       $v0, $v0, -0x6AB4
    ctx->pc = 0x1755b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939980));
    // 0x1755b8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1755b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x37954Cu));
    // 0x1755bc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1755bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1755c0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1755c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x37954Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37954Cu, _value); } while (0);
    // 0x1755c4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1755c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x37954Cu));
    // 0x1755c8: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1755C8u;
    {
        const bool branch_taken_0x1755c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1755CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1755C8u;
        // 0x1755cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1755c8) {
            ctx->pc = 0x1755F8u;
            goto label_1755f8;
        }
    }
    ctx->pc = 0x1755D0u;
    // 0x1755d0: 0xc05d530  jal         func_1754C0
    ctx->pc = 0x1755D0u;
    SET_GPR_U32(ctx, 31, 0x1755D8u);
    ctx->pc = 0x1754C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1754C0u, 0x1755D0u, 0x1755D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1755D8u;
label_1755d8:
    // 0x1755d8: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x1755d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x1755dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1755dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1755e0: 0x24840a30  addiu       $a0, $a0, 0xA30
    ctx->pc = 0x1755e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2608));
    // 0x1755e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1755e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1755e8: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1755e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1755ec: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x1755ECu;
    ctx->pc = 0x1755F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1755ECu;
    // 0x1755f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x1755F4u;
    // 0x1755f4: 0x0  nop
    ctx->pc = 0x1755f4u;
    // NOP
label_1755f8:
    // 0x1755f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1755F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1755FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1755F8u;
        // 0x1755fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1755F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175600u;
}

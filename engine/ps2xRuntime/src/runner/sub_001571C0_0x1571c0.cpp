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

// Function: sub_001571C0
// Address: 0x1571c0 - 0x157250
void sub_001571C0_0x1571c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001571C0_0x1571c0");
#endif

    switch (ctx->pc) {
        case 0x1571e8u: goto label_1571e8;
        case 0x157214u: goto label_157214;
        case 0x157228u: goto label_157228;
        case 0x157230u: goto label_157230;
        default: break;
    }

    ctx->pc = 0x1571c0u;

    // 0x1571c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1571c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1571c4: 0x3c080036  lui         $t0, 0x36
    ctx->pc = 0x1571c4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)54 << 16));
    // 0x1571c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1571c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1571cc: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x1571ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x1571d0: 0x2508b2e8  addiu       $t0, $t0, -0x4D18
    ctx->pc = 0x1571d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294947560));
    // 0x1571d4: 0x24090800  addiu       $t1, $zero, 0x800
    ctx->pc = 0x1571d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1571d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1571d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1571dc: 0x1024024  and         $t0, $t0, $v0
    ctx->pc = 0x1571dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x1571e0: 0x8055d28  j           func_1574A0
    ctx->pc = 0x1571E0u;
    ctx->pc = 0x1571E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1571E0u;
    // 0x1571e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1574A0u;
    sub_001574A0_0x1574a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1571E8u;
label_1571e8:
    // 0x1571e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1571e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1571ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1571ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1571f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1571f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1571f4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1571f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1571f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1571f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1571fc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1571fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x157200: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x157200u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157204: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x157204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x157208: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x157208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15720c: 0xc0565d4  jal         func_159750
    ctx->pc = 0x15720Cu;
    SET_GPR_U32(ctx, 31, 0x157214u);
    ctx->pc = 0x157210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15720Cu;
    // 0x157210: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x15720Cu, 0x157214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157214u;
label_157214:
    // 0x157214: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x157214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157218: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x157218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15721c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x15721cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157220: 0xc055c94  jal         func_157250
    ctx->pc = 0x157220u;
    SET_GPR_U32(ctx, 31, 0x157228u);
    ctx->pc = 0x157224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157220u;
    // 0x157224: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157250u, 0x157220u, 0x157228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157228u;
label_157228:
    // 0x157228: 0xc0565da  jal         func_159768
    ctx->pc = 0x157228u;
    SET_GPR_U32(ctx, 31, 0x157230u);
    ctx->pc = 0x15722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157228u;
    // 0x15722c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x157228u, 0x157230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157230u;
label_157230:
    // 0x157230: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x157230u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x157234: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x157234u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157238: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x157238u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15723c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15723cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157240: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x157240u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x157244: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x157244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x157248: 0x3e00008  jr          $ra
    ctx->pc = 0x157248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157248u;
        // 0x15724c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157250u;
}

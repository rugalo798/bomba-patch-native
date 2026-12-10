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

// Function: sub_00186190
// Address: 0x186190 - 0x1861e0
void sub_00186190_0x186190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186190_0x186190");
#endif

    switch (ctx->pc) {
        case 0x1861b8u: goto label_1861b8;
        default: break;
    }

    ctx->pc = 0x186190u;

    // 0x186190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186194: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x186198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18619c: 0x8c63fba8  lw          $v1, -0x458($v1)
    ctx->pc = 0x18619cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBA8u));
    // 0x1861a0: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1861A0u;
    {
        const bool branch_taken_0x1861a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1861a0) {
            ctx->pc = 0x1861D4u;
            goto label_1861d4;
        }
    }
    ctx->pc = 0x1861A8u;
    // 0x1861a8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1861a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1861ac: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x1861acu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x1861b0: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1861B0u;
    SET_GPR_U32(ctx, 31, 0x1861B8u);
    ctx->pc = 0x1861B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1861B0u;
    // 0x1861b4: 0x240500a0  addiu       $a1, $zero, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1861B0u, 0x1861B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1861B8u;
label_1861b8:
    // 0x1861b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1861b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1861bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1861BCu;
    {
        const bool branch_taken_0x1861bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1861C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1861BCu;
        // 0x1861c0: 0xac62fba8  sw          $v0, -0x458($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1861bc) {
            ctx->pc = 0x1861D4u;
            goto label_1861d4;
        }
    }
    ctx->pc = 0x1861C4u;
    // 0x1861c4: 0xa440001c  sh          $zero, 0x1C($v0)
    ctx->pc = 0x1861c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x1861c8: 0xa4400044  sh          $zero, 0x44($v0)
    ctx->pc = 0x1861c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x1861cc: 0xa440006c  sh          $zero, 0x6C($v0)
    ctx->pc = 0x1861ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 108), (uint16_t)GPR_U32(ctx, 0));
    // 0x1861d0: 0xa4400094  sh          $zero, 0x94($v0)
    ctx->pc = 0x1861d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 148), (uint16_t)GPR_U32(ctx, 0));
label_1861d4:
    // 0x1861d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1861d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1861d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1861D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1861DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1861D8u;
        // 0x1861dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1861D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1861E0u;
}

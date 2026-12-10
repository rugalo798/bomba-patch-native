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

// Function: sub_001611A0
// Address: 0x1611a0 - 0x161208
void sub_001611A0_0x1611a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001611A0_0x1611a0");
#endif

    switch (ctx->pc) {
        case 0x1611b8u: goto label_1611b8;
        case 0x1611dcu: goto label_1611dc;
        case 0x1611ecu: goto label_1611ec;
        default: break;
    }

    ctx->pc = 0x1611a0u;

    // 0x1611a0: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1611a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1611a4: 0x246373bc  addiu       $v1, $v1, 0x73BC
    ctx->pc = 0x1611a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29628));
    // 0x1611a8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1611a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3673BCu));
    // 0x1611ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1611acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1611b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1611B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1611B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1611B0u;
        // 0x1611b4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1611B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1611B8u;
label_1611b8:
    // 0x1611b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1611b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1611bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1611bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1611c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1611c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1611c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1611c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1611c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1611c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1611cc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1611ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1611d0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1611d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1611d4: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1611D4u;
    SET_GPR_U32(ctx, 31, 0x1611DCu);
    ctx->pc = 0x1611D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1611D4u;
    // 0x1611d8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1611D4u, 0x1611DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1611DCu;
label_1611dc:
    // 0x1611dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1611dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1611e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1611e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1611e4: 0xc058482  jal         func_161208
    ctx->pc = 0x1611E4u;
    SET_GPR_U32(ctx, 31, 0x1611ECu);
    ctx->pc = 0x1611E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1611E4u;
    // 0x1611e8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161208u, 0x1611E4u, 0x1611ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1611ECu;
label_1611ec:
    // 0x1611ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1611ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1611f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1611f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1611f4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1611f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1611f8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1611f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1611fc: 0x80554a8  j           func_1552A0
    ctx->pc = 0x1611FCu;
    ctx->pc = 0x161200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1611FCu;
    // 0x161200: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x161204u;
    // 0x161204: 0x0  nop
    ctx->pc = 0x161204u;
    // NOP
    ctx->pc = 0x161208u;
}

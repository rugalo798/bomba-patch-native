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

// Function: sub_0016C5D0
// Address: 0x16c5d0 - 0x16c628
void sub_0016C5D0_0x16c5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C5D0_0x16c5d0");
#endif

    switch (ctx->pc) {
        case 0x16c5f0u: goto label_16c5f0;
        case 0x16c614u: goto label_16c614;
        default: break;
    }

    ctx->pc = 0x16c5d0u;

    // 0x16c5d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16c5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16c5d4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16c5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16c5d8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16c5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16c5dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16c5dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c5e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16c5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c5e4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16c5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x16c5e8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x16C5E8u;
    SET_GPR_U32(ctx, 31, 0x16C5F0u);
    ctx->pc = 0x16C5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C5E8u;
    // 0x16c5ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16C5E8u, 0x16C5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C5F0u;
label_16c5f0:
    // 0x16c5f0: 0x8a020003  lwl         $v0, 0x3($s0)
    ctx->pc = 0x16c5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x16c5f4: 0x9a020000  lwr         $v0, 0x0($s0)
    ctx->pc = 0x16c5f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x16c5f8: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x16c5f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x16c5fc: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16c5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16c600: 0x24a5cdd8  addiu       $a1, $a1, -0x3228
    ctx->pc = 0x16c600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954456));
    // 0x16c604: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x16c604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c608: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x16c608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x16c60c: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x16C60Cu;
    SET_GPR_U32(ctx, 31, 0x16C614u);
    ctx->pc = 0x16C610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C60Cu;
    // 0x16c610: 0xa3a00005  sb          $zero, 0x5($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x16C60Cu, 0x16C614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C614u;
label_16c614:
    // 0x16c614: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16c614u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c618: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x16c618u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x16c61c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16c61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16c620: 0x3e00008  jr          $ra
    ctx->pc = 0x16C620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C620u;
        // 0x16c624: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C628u;
}

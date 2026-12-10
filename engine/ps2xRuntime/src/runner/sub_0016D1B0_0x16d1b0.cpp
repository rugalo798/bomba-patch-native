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

// Function: sub_0016D1B0
// Address: 0x16d1b0 - 0x16d238
void sub_0016D1B0_0x16d1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D1B0_0x16d1b0");
#endif

    ctx->pc = 0x16d1b0u;

    // 0x16d1b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d1b4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16d1b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d1b8: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x16D1B8u;
    {
        const bool branch_taken_0x16d1b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1B8u;
        // 0x16d1bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d1b8) {
            ctx->pc = 0x16D200u;
            goto label_16d200;
        }
    }
    ctx->pc = 0x16D1C0u;
    // 0x16d1c0: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16d1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16d1c4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x16d1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x16d1c8: 0x2447cf90  addiu       $a3, $v0, -0x3070
    ctx->pc = 0x16d1c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954896));
    // 0x16d1cc: 0x2466a060  addiu       $a2, $v1, -0x5FA0
    ctx->pc = 0x16d1ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942816));
    // 0x16d1d0: 0x88e40003  lwl         $a0, 0x3($a3)
    ctx->pc = 0x16d1d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x16d1d4: 0x98e40000  lwr         $a0, 0x0($a3)
    ctx->pc = 0x16d1d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x16d1d8: 0x80e50004  lb          $a1, 0x4($a3)
    ctx->pc = 0x16d1d8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x3ACF94u));
    // 0x16d1dc: 0xa8c40003  swl         $a0, 0x3($a2)
    ctx->pc = 0x16d1dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x16d1e0: 0xb8c40000  swr         $a0, 0x0($a2)
    ctx->pc = 0x16d1e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x16d1e4: 0xa0c50004  sb          $a1, 0x4($a2)
    ctx->pc = 0x16d1e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x36A064u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x36A064u, _value); } while (0);
    // 0x16d1e8: 0x80e40005  lb          $a0, 0x5($a3)
    ctx->pc = 0x16d1e8u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x3ACF95u));
    // 0x16d1ec: 0xa0c40005  sb          $a0, 0x5($a2)
    ctx->pc = 0x16d1ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x36A065u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x36A065u, _value); } while (0);
    // 0x16d1f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x16D1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D1F4u;
        // 0x16d1f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D1FCu;
    // 0x16d1fc: 0x0  nop
    ctx->pc = 0x16d1fcu;
    // NOP
label_16d200:
    // 0x16d200: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16d200u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16d204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d208: 0x2484a060  addiu       $a0, $a0, -0x5FA0
    ctx->pc = 0x16d208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942816));
    // 0x16d20c: 0x8070482  j           func_1C1208
    ctx->pc = 0x16D20Cu;
    ctx->pc = 0x16D210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D20Cu;
    // 0x16d210: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    sub_001C1208_0x1c1208(rdram, ctx, runtime); return;
    ctx->pc = 0x16D214u;
    // 0x16d214: 0x0  nop
    ctx->pc = 0x16d214u;
    // NOP
    // 0x16d218: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16d218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16d21c: 0x3e00008  jr          $ra
    ctx->pc = 0x16D21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D21Cu;
        // 0x16d220: 0x2442a060  addiu       $v0, $v0, -0x5FA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942816));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D224u;
    // 0x16d224: 0x0  nop
    ctx->pc = 0x16d224u;
    // NOP
    // 0x16d228: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16d228u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16d22c: 0x3e00008  jr          $ra
    ctx->pc = 0x16D22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D22Cu;
        // 0x16d230: 0x8c629f50  lw          $v0, -0x60B0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294942544)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D234u;
    // 0x16d234: 0x0  nop
    ctx->pc = 0x16d234u;
    // NOP
    ctx->pc = 0x16d238u;
}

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

// Function: sub_002B0410
// Address: 0x2b0410 - 0x2b0480
void sub_002B0410_0x2b0410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0410_0x2b0410");
#endif

    switch (ctx->pc) {
        case 0x2b0434u: goto label_2b0434;
        case 0x2b0440u: goto label_2b0440;
        case 0x2b0464u: goto label_2b0464;
        default: break;
    }

    ctx->pc = 0x2b0410u;

    // 0x2b0410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b0410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b0414: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b0414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b0418: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b0418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b041c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b041cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b0420: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2b0420u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0424: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b0424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b0428: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2b0428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b042c: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2B042Cu;
    SET_GPR_U32(ctx, 31, 0x2B0434u);
    ctx->pc = 0x2B0430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B042Cu;
    // 0x2b0430: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2B042Cu, 0x2B0434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0434u;
label_2b0434:
    // 0x2b0434: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b0434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0438: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2B0438u;
    SET_GPR_U32(ctx, 31, 0x2B0440u);
    ctx->pc = 0x2B043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0438u;
    // 0x2b043c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2B0438u, 0x2B0440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0440u;
label_2b0440:
    // 0x2b0440: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b0440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b0444: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x2b0444u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x2b0448: 0xac7128d0  sw          $s1, 0x28D0($v1)
    ctx->pc = 0x2b0448u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x5C28D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C28D0u, _value); } while (0);
    // 0x2b044c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b044cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0450: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b0450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b0454: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b0454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0458: 0xa07228d4  sb          $s2, 0x28D4($v1)
    ctx->pc = 0x2b0458u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x5C28D4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C28D4u, _value); } while (0);
    // 0x2b045c: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2B045Cu;
    SET_GPR_U32(ctx, 31, 0x2B0464u);
    ctx->pc = 0x2B0460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B045Cu;
    // 0x2b0460: 0x24c60480  addiu       $a2, $a2, 0x480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1152));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2B045Cu, 0x2B0464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0464u;
label_2b0464:
    // 0x2b0464: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b0464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b0468: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b0468u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b046c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b046cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0470: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b0470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0474: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0474u;
        // 0x2b0478: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B047Cu;
    // 0x2b047c: 0x0  nop
    ctx->pc = 0x2b047cu;
    // NOP
    ctx->pc = 0x2b0480u;
}

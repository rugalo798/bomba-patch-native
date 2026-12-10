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

// Function: sub_002B06E0
// Address: 0x2b06e0 - 0x2b0750
void sub_002B06E0_0x2b06e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B06E0_0x2b06e0");
#endif

    switch (ctx->pc) {
        case 0x2b0704u: goto label_2b0704;
        case 0x2b0710u: goto label_2b0710;
        case 0x2b0734u: goto label_2b0734;
        default: break;
    }

    ctx->pc = 0x2b06e0u;

    // 0x2b06e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b06e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b06e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b06e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b06e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b06e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b06ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b06ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b06f0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2b06f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b06f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b06f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b06f8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2b06f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b06fc: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2B06FCu;
    SET_GPR_U32(ctx, 31, 0x2B0704u);
    ctx->pc = 0x2B0700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B06FCu;
    // 0x2b0700: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2B06FCu, 0x2B0704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0704u;
label_2b0704:
    // 0x2b0704: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b0704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0708: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2B0708u;
    SET_GPR_U32(ctx, 31, 0x2B0710u);
    ctx->pc = 0x2B070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0708u;
    // 0x2b070c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2B0708u, 0x2B0710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0710u;
label_2b0710:
    // 0x2b0710: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b0710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b0714: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x2b0714u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x2b0718: 0xac7128d8  sw          $s1, 0x28D8($v1)
    ctx->pc = 0x2b0718u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x5C28D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C28D8u, _value); } while (0);
    // 0x2b071c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b071cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0720: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b0720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b0724: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b0724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0728: 0xa07228dc  sb          $s2, 0x28DC($v1)
    ctx->pc = 0x2b0728u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x5C28DCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C28DCu, _value); } while (0);
    // 0x2b072c: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2B072Cu;
    SET_GPR_U32(ctx, 31, 0x2B0734u);
    ctx->pc = 0x2B0730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B072Cu;
    // 0x2b0730: 0x24c60750  addiu       $a2, $a2, 0x750 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1872));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2B072Cu, 0x2B0734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0734u;
label_2b0734:
    // 0x2b0734: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b0734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b0738: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b0738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b073c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b073cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0740: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b0740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0744: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0744u;
        // 0x2b0748: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B074Cu;
    // 0x2b074c: 0x0  nop
    ctx->pc = 0x2b074cu;
    // NOP
    ctx->pc = 0x2b0750u;
}

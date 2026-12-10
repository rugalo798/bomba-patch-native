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

// Function: sub_00183E70
// Address: 0x183e70 - 0x183ee0
void sub_00183E70_0x183e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183E70_0x183e70");
#endif

    switch (ctx->pc) {
        case 0x183ea0u: goto label_183ea0;
        case 0x183ebcu: goto label_183ebc;
        default: break;
    }

    ctx->pc = 0x183e70u;

    // 0x183e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x183e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x183e74: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x183e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x183e78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x183e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x183e7c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x183e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x183e80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x183e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x183e84: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x183e84u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x183e88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x183e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x183e8c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x183e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183e90: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x183e90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183e94: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x183e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183e98: 0xc061128  jal         func_1844A0
    ctx->pc = 0x183E98u;
    SET_GPR_U32(ctx, 31, 0x183EA0u);
    ctx->pc = 0x183E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183E98u;
    // 0x183e9c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1844A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1844A0u, 0x183E98u, 0x183EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183EA0u;
label_183ea0:
    // 0x183ea0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x183EA0u;
    {
        const bool branch_taken_0x183ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x183ea0) {
            ctx->pc = 0x183EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183EA0u;
            // 0x183ea4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183EC0u;
            goto label_183ec0;
        }
    }
    ctx->pc = 0x183EA8u;
    // 0x183ea8: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x183ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183eac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x183eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183eb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x183eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183eb4: 0xc0611b0  jal         func_1846C0
    ctx->pc = 0x183EB4u;
    SET_GPR_U32(ctx, 31, 0x183EBCu);
    ctx->pc = 0x183EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183EB4u;
    // 0x183eb8: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1846C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1846C0u, 0x183EB4u, 0x183EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183EBCu;
label_183ebc:
    // 0x183ebc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_183ec0:
    // 0x183ec0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x183ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x183ec4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x183ec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183ec8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183ec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x183ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x183ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183ECCu;
        // 0x183ed0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183ED4u;
    // 0x183ed4: 0x0  nop
    ctx->pc = 0x183ed4u;
    // NOP
    // 0x183ed8: 0x0  nop
    ctx->pc = 0x183ed8u;
    // NOP
    // 0x183edc: 0x0  nop
    ctx->pc = 0x183edcu;
    // NOP
    ctx->pc = 0x183ee0u;
}

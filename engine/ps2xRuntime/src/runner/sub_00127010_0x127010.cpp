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

// Function: sub_00127010
// Address: 0x127010 - 0x127090
void sub_00127010_0x127010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00127010_0x127010");
#endif

    switch (ctx->pc) {
        case 0x12704cu: goto label_12704c;
        case 0x127058u: goto label_127058;
        case 0x127068u: goto label_127068;
        case 0x127078u: goto label_127078;
        default: break;
    }

    ctx->pc = 0x127010u;

    // 0x127010: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x127010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x127014: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x127014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x127018: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x127018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12701c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12701cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127020: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x127020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x127024: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x127024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x127028: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x127028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12702c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12702cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x127030: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x127030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127034: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x127034u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x127038: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x127038u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x12703c: 0x0  nop
    ctx->pc = 0x12703cu;
    // NOP
    // 0x127040: 0x0  nop
    ctx->pc = 0x127040u;
    // NOP
    // 0x127044: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x127044u;
    SET_GPR_U32(ctx, 31, 0x12704Cu);
    ctx->pc = 0x127048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127044u;
    // 0x127048: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x127044u, 0x12704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12704Cu;
label_12704c:
    // 0x12704c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x12704cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x127050: 0xc047466  jal         func_11D198
    ctx->pc = 0x127050u;
    SET_GPR_U32(ctx, 31, 0x127058u);
    ctx->pc = 0x127054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127050u;
    // 0x127054: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x127050u, 0x127058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127058u;
label_127058:
    // 0x127058: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x127058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12705c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12705cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127060: 0xc040f7c  jal         func_103DF0
    ctx->pc = 0x127060u;
    SET_GPR_U32(ctx, 31, 0x127068u);
    ctx->pc = 0x127064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127060u;
    // 0x127064: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DF0u, 0x127060u, 0x127068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127068u;
label_127068:
    // 0x127068: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x127068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12706c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12706cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127070: 0xc049cf8  jal         func_1273E0
    ctx->pc = 0x127070u;
    SET_GPR_U32(ctx, 31, 0x127078u);
    ctx->pc = 0x127074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127070u;
    // 0x127074: 0xe634000c  swc1        $f20, 0xC($s1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1273E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1273E0u, 0x127070u, 0x127078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127078u;
label_127078:
    // 0x127078: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x127078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12707c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12707cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x127080: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x127080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x127084: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x127084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x127088: 0x3e00008  jr          $ra
    ctx->pc = 0x127088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127088u;
        // 0x12708c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x127088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x127090u;
}

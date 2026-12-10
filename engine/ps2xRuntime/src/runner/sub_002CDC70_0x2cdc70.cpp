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

// Function: sub_002CDC70
// Address: 0x2cdc70 - 0x2cdcf0
void sub_002CDC70_0x2cdc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CDC70_0x2cdc70");
#endif

    switch (ctx->pc) {
        case 0x2cdca0u: goto label_2cdca0;
        case 0x2cdcd0u: goto label_2cdcd0;
        default: break;
    }

    ctx->pc = 0x2cdc70u;

    // 0x2cdc70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2cdc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2cdc74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cdc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cdc78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cdc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cdc7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cdc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cdc80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cdc80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdc84: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2CDC84u;
    {
        const bool branch_taken_0x2cdc84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDC84u;
        // 0x2cdc88: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdc84) {
            ctx->pc = 0x2CDCD0u;
            goto label_2cdcd0;
        }
    }
    ctx->pc = 0x2CDC8Cu;
    // 0x2cdc8c: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CDC8Cu;
    {
        const bool branch_taken_0x2cdc8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cdc8c) {
            ctx->pc = 0x2CDCD0u;
            goto label_2cdcd0;
        }
    }
    ctx->pc = 0x2CDC94u;
    // 0x2cdc94: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2cdc94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2cdc98: 0xc0792f4  jal         func_1E4BD0
    ctx->pc = 0x2CDC98u;
    SET_GPR_U32(ctx, 31, 0x2CDCA0u);
    ctx->pc = 0x2CDC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDC98u;
    // 0x2cdc9c: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4BD0u, 0x2CDC98u, 0x2CDCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CDCA0u;
label_2cdca0:
    // 0x2cdca0: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x2cdca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cdca4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2cdca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cdca8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2cdca8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2cdcac: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x2cdcacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cdcb0: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x2cdcb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x2cdcb4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2cdcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cdcb8: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x2cdcb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cdcbc: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x2cdcbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x2cdcc0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2cdcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cdcc4: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x2cdcc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cdcc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CDCC8u;
    {
        const bool branch_taken_0x2cdcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CDCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDCC8u;
        // 0x2cdccc: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cdcc8) {
            ctx->pc = 0x2CDCD4u;
            goto label_2cdcd4;
        }
    }
    ctx->pc = 0x2CDCD0u;
label_2cdcd0:
    // 0x2cdcd0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2cdcd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cdcd4:
    // 0x2cdcd4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2cdcd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cdcd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cdcd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cdcdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cdcdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cdce0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CDCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CDCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CDCE0u;
        // 0x2cdce4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CDCE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CDCE8u;
    // 0x2cdce8: 0x0  nop
    ctx->pc = 0x2cdce8u;
    // NOP
    // 0x2cdcec: 0x0  nop
    ctx->pc = 0x2cdcecu;
    // NOP
    ctx->pc = 0x2cdcf0u;
}

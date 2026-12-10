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

// Function: sub_001E7D90
// Address: 0x1e7d90 - 0x1e7e20
void sub_001E7D90_0x1e7d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7D90_0x1e7d90");
#endif

    switch (ctx->pc) {
        case 0x1e7dc0u: goto label_1e7dc0;
        case 0x1e7df0u: goto label_1e7df0;
        case 0x1e7dfcu: goto label_1e7dfc;
        default: break;
    }

    ctx->pc = 0x1e7d90u;

    // 0x1e7d90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e7d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e7d94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e7d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e7d98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e7d9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7da0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e7da0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7da4: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E7DA4u;
    {
        const bool branch_taken_0x1e7da4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7DA4u;
        // 0x1e7da8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7da4) {
            ctx->pc = 0x1E7E08u;
            goto label_1e7e08;
        }
    }
    ctx->pc = 0x1E7DACu;
    // 0x1e7dac: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E7DACu;
    {
        const bool branch_taken_0x1e7dac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7dac) {
            ctx->pc = 0x1E7E08u;
            goto label_1e7e08;
        }
    }
    ctx->pc = 0x1E7DB4u;
    // 0x1e7db4: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x1e7db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x1e7db8: 0xc075524  jal         func_1D5490
    ctx->pc = 0x1E7DB8u;
    SET_GPR_U32(ctx, 31, 0x1E7DC0u);
    ctx->pc = 0x1E7DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7DB8u;
    // 0x1e7dbc: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5490u, 0x1E7DB8u, 0x1E7DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7DC0u;
label_1e7dc0:
    // 0x1e7dc0: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1e7dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7dc4: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1e7dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7dc8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e7dc8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7dcc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1E7DCCu;
    {
        const bool branch_taken_0x1e7dcc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e7dcc) {
            ctx->pc = 0x1E7DF0u;
            goto label_1e7df0;
        }
    }
    ctx->pc = 0x1E7DD4u;
    // 0x1e7dd4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1e7dd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7dd8: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1e7dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7ddc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e7ddcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7de0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7DE0u;
    {
        const bool branch_taken_0x1e7de0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e7de0) {
            ctx->pc = 0x1E7DF0u;
            goto label_1e7df0;
        }
    }
    ctx->pc = 0x1E7DE8u;
    // 0x1e7de8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E7DE8u;
    {
        const bool branch_taken_0x1e7de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7DE8u;
        // 0x1e7dec: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7de8) {
            ctx->pc = 0x1E7E0Cu;
            goto label_1e7e0c;
        }
    }
    ctx->pc = 0x1E7DF0u;
label_1e7df0:
    // 0x1e7df0: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x1e7df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x1e7df4: 0xc0755d0  jal         func_1D5740
    ctx->pc = 0x1E7DF4u;
    SET_GPR_U32(ctx, 31, 0x1E7DFCu);
    ctx->pc = 0x1E7DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7DF4u;
    // 0x1e7df8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5740u, 0x1E7DF4u, 0x1E7DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7DFCu;
label_1e7dfc:
    // 0x1e7dfc: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x1e7dfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1e7e00: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e7e00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e7e04: 0xa2230001  sb          $v1, 0x1($s1)
    ctx->pc = 0x1e7e04u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
label_1e7e08:
    // 0x1e7e08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e7e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e7e0c:
    // 0x1e7e0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e7e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7e10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7e14: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7E14u;
        // 0x1e7e18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7E1Cu;
    // 0x1e7e1c: 0x0  nop
    ctx->pc = 0x1e7e1cu;
    // NOP
    ctx->pc = 0x1e7e20u;
}

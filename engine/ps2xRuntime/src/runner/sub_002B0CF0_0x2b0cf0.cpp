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

// Function: sub_002B0CF0
// Address: 0x2b0cf0 - 0x2b0db0
void sub_002B0CF0_0x2b0cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0CF0_0x2b0cf0");
#endif

    ctx->pc = 0x2b0cf0u;

    // 0x2b0cf0: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2B0CF0u;
    {
        const bool branch_taken_0x2b0cf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0CF0u;
        // 0x2b0cf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0cf0) {
            ctx->pc = 0x2B0D9Cu;
            goto label_2b0d9c;
        }
    }
    ctx->pc = 0x2B0CF8u;
    // 0x2b0cf8: 0x10a00028  beqz        $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2B0CF8u;
    {
        const bool branch_taken_0x2b0cf8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0cf8) {
            ctx->pc = 0x2B0D9Cu;
            goto label_2b0d9c;
        }
    }
    ctx->pc = 0x2B0D00u;
    // 0x2b0d00: 0x10c00026  beqz        $a2, . + 4 + (0x26 << 2)
    ctx->pc = 0x2B0D00u;
    {
        const bool branch_taken_0x2b0d00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0d00) {
            ctx->pc = 0x2B0D9Cu;
            goto label_2b0d9c;
        }
    }
    ctx->pc = 0x2B0D08u;
    // 0x2b0d08: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x2b0d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2b0d0c: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x2b0d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2b0d10: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x2b0d10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b0d14: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2B0D14u;
    {
        const bool branch_taken_0x2b0d14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b0d14) {
            ctx->pc = 0x2B0D2Cu;
            goto label_2b0d2c;
        }
    }
    ctx->pc = 0x2B0D1Cu;
    // 0x2b0d1c: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x2b0d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b0d20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2b0d20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b0d24: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
    ctx->pc = 0x2B0D24u;
    {
        const bool branch_taken_0x2b0d24 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b0d24) {
            ctx->pc = 0x2B0D9Cu;
            goto label_2b0d9c;
        }
    }
    ctx->pc = 0x2B0D2Cu;
label_2b0d2c:
    // 0x2b0d2c: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x2b0d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2b0d30: 0xc4840004  lwc1        $f4, 0x4($a0)
    ctx->pc = 0x2b0d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2b0d34: 0x46041034  c.lt.s      $f2, $f4
    ctx->pc = 0x2b0d34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b0d38: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2B0D38u;
    {
        const bool branch_taken_0x2b0d38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b0d38) {
            ctx->pc = 0x2B0D50u;
            goto label_2b0d50;
        }
    }
    ctx->pc = 0x2B0D40u;
    // 0x2b0d40: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x2b0d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b0d44: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x2b0d44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b0d48: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x2B0D48u;
    {
        const bool branch_taken_0x2b0d48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b0d48) {
            ctx->pc = 0x2B0D9Cu;
            goto label_2b0d9c;
        }
    }
    ctx->pc = 0x2B0D50u;
label_2b0d50:
    // 0x2b0d50: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x2b0d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b0d54: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x2b0d54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2b0d58: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x2b0d58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b0d5c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x2B0D5Cu;
    {
        const bool branch_taken_0x2b0d5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b0d5c) {
            ctx->pc = 0x2B0D74u;
            goto label_2b0d74;
        }
    }
    ctx->pc = 0x2B0D64u;
    // 0x2b0d64: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x2b0d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b0d68: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2b0d68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b0d6c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x2B0D6Cu;
    {
        const bool branch_taken_0x2b0d6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b0d6c) {
            ctx->pc = 0x2B0D9Cu;
            goto label_2b0d9c;
        }
    }
    ctx->pc = 0x2B0D74u;
label_2b0d74:
    // 0x2b0d74: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x2b0d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b0d78: 0x46002040  add.s       $f1, $f4, $f0
    ctx->pc = 0x2b0d78u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x2b0d7c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x2b0d7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b0d80: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x2B0D80u;
    {
        const bool branch_taken_0x2b0d80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b0d80) {
            ctx->pc = 0x2B0D98u;
            goto label_2b0d98;
        }
    }
    ctx->pc = 0x2B0D88u;
    // 0x2b0d88: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x2b0d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b0d8c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2b0d8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b0d90: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2B0D90u;
    {
        const bool branch_taken_0x2b0d90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b0d90) {
            ctx->pc = 0x2B0D9Cu;
            goto label_2b0d9c;
        }
    }
    ctx->pc = 0x2B0D98u;
label_2b0d98:
    // 0x2b0d98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b0d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b0d9c:
    // 0x2b0d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0DA4u;
    // 0x2b0da4: 0x0  nop
    ctx->pc = 0x2b0da4u;
    // NOP
    // 0x2b0da8: 0x0  nop
    ctx->pc = 0x2b0da8u;
    // NOP
    // 0x2b0dac: 0x0  nop
    ctx->pc = 0x2b0dacu;
    // NOP
    ctx->pc = 0x2b0db0u;
}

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

// Function: sub_0017F050
// Address: 0x17f050 - 0x17f0f0
void sub_0017F050_0x17f050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F050_0x17f050");
#endif

    switch (ctx->pc) {
        case 0x17f0acu: goto label_17f0ac;
        case 0x17f0b4u: goto label_17f0b4;
        case 0x17f0c8u: goto label_17f0c8;
        case 0x17f0e0u: goto label_17f0e0;
        default: break;
    }

    ctx->pc = 0x17f050u;

    // 0x17f050: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x17f050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f054: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x17f054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f058: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17f058u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17f05c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x17f05cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x17f060: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x17f060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f064: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x17f064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f068: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17f068u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17f06c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x17f06cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x17f070: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x17f070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f074: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x17f074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f078: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17f078u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17f07c: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x17f07cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x17f080: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x17f080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f084: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x17f084u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f088: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x17F088u;
    {
        const bool branch_taken_0x17f088 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f088) {
            ctx->pc = 0x17F08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17F088u;
            // 0x17f08c: 0xe48c0004  swc1        $f12, 0x4($a0) (Delay Slot)
            { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x17F0B4u;
            goto label_17f0b4;
        }
    }
    ctx->pc = 0x17F090u;
    // 0x17f090: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x17f090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f094: 0x3c024370  lui         $v0, 0x4370
    ctx->pc = 0x17f094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17264 << 16));
    // 0x17f098: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17f098u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f09c: 0x0  nop
    ctx->pc = 0x17f09cu;
    // NOP
    // 0x17f0a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x17f0a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f0a4: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x17F0A4u;
    {
        const bool branch_taken_0x17f0a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f0a4) {
            ctx->pc = 0x17F0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17F0A4u;
            // 0x17f0a8: 0x3c023ff3  lui         $v0, 0x3FF3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16371 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17F0C8u;
            goto label_17f0c8;
        }
    }
    ctx->pc = 0x17F0ACu;
label_17f0ac:
    // 0x17f0ac: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x17F0ACu;
    {
        const bool branch_taken_0x17f0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F0ACu;
        // 0x17f0b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f0ac) {
            ctx->pc = 0x17F0E0u;
            goto label_17f0e0;
        }
    }
    ctx->pc = 0x17F0B4u;
label_17f0b4:
    // 0x17f0b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17f0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17f0b8: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x17f0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x17f0bc: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x17f0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x17f0c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x17F0C0u;
    {
        const bool branch_taken_0x17f0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F0C0u;
        // 0x17f0c4: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f0c0) {
            ctx->pc = 0x17F0E0u;
            goto label_17f0e0;
        }
    }
    ctx->pc = 0x17F0C8u;
label_17f0c8:
    // 0x17f0c8: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x17f0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x17f0cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17f0ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f0d0: 0x0  nop
    ctx->pc = 0x17f0d0u;
    // NOP
    // 0x17f0d4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17f0d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17f0d8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x17F0D8u;
    {
        const bool branch_taken_0x17f0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F0D8u;
        // 0x17f0dc: 0xe4a00004  swc1        $f0, 0x4($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f0d8) {
            ctx->pc = 0x17F0ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f0ac;
        }
    }
    ctx->pc = 0x17F0E0u;
label_17f0e0:
    // 0x17f0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x17F0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F0E8u;
    // 0x17f0e8: 0x0  nop
    ctx->pc = 0x17f0e8u;
    // NOP
    // 0x17f0ec: 0x0  nop
    ctx->pc = 0x17f0ecu;
    // NOP
    ctx->pc = 0x17f0f0u;
}

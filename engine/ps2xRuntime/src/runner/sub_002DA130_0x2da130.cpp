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

// Function: sub_002DA130
// Address: 0x2da130 - 0x2da1e0
void sub_002DA130_0x2da130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DA130_0x2da130");
#endif

    switch (ctx->pc) {
        case 0x2da194u: goto label_2da194;
        case 0x2da1b4u: goto label_2da1b4;
        case 0x2da1bcu: goto label_2da1bc;
        case 0x2da1c4u: goto label_2da1c4;
        case 0x2da1ccu: goto label_2da1cc;
        default: break;
    }

    ctx->pc = 0x2da130u;

    // 0x2da130: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2DA130u;
    {
        const bool branch_taken_0x2da130 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA130u;
        // 0x2da134: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da130) {
            ctx->pc = 0x2DA1CCu;
            goto label_2da1cc;
        }
    }
    ctx->pc = 0x2DA138u;
    // 0x2da138: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x2da138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2da13c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2da13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2da140: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x2da140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2da144: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2da144u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2da148: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x2da148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2da14c: 0x24c65fc0  addiu       $a2, $a2, 0x5FC0
    ctx->pc = 0x2da14cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24512));
    // 0x2da150: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x2da150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da154: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2da154u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2da158: 0xe4840008  swc1        $f4, 0x8($a0)
    ctx->pc = 0x2da158u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x2da15c: 0xe483000c  swc1        $f3, 0xC($a0)
    ctx->pc = 0x2da15cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x2da160: 0xe4820010  swc1        $f2, 0x10($a0)
    ctx->pc = 0x2da160u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x2da164: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x2da164u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x2da168: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2da168u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2da16c: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x2da16cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da170: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2da170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2da174: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2da174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2da178: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x2da178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2da17c: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x2da17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2da180: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x2da180u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x2da184: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2da184u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da188: 0xe7a30008  swc1        $f3, 0x8($sp)
    ctx->pc = 0x2da188u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2da18c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x2DA18Cu;
    {
        const bool branch_taken_0x2da18c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DA190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA18Cu;
        // 0x2da190: 0xe7a2000c  swc1        $f2, 0xC($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da18c) {
            ctx->pc = 0x2DA1BCu;
            goto label_2da1bc;
        }
    }
    ctx->pc = 0x2DA194u;
label_2da194:
    // 0x2da194: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x2da194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2da198: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2da198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2da19c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2da19cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2da1a0: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x2da1a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da1a4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2da1a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2da1a8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2da1a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da1ac: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2DA1ACu;
    {
        const bool branch_taken_0x2da1ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da1ac) {
            ctx->pc = 0x2DA1C4u;
            goto label_2da1c4;
        }
    }
    ctx->pc = 0x2DA1B4u;
label_2da1b4:
    // 0x2da1b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2DA1B4u;
    {
        const bool branch_taken_0x2da1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA1B4u;
        // 0x2da1b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da1b4) {
            ctx->pc = 0x2DA1D0u;
            goto label_2da1d0;
        }
    }
    ctx->pc = 0x2DA1BCu;
label_2da1bc:
    // 0x2da1bc: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2DA1BCu;
    {
        const bool branch_taken_0x2da1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA1BCu;
        // 0x2da1c0: 0xe4810010  swc1        $f1, 0x10($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da1bc) {
            ctx->pc = 0x2DA194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2da194;
        }
    }
    ctx->pc = 0x2DA1C4u;
label_2da1c4:
    // 0x2da1c4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2DA1C4u;
    {
        const bool branch_taken_0x2da1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA1C4u;
        // 0x2da1c8: 0xe4810014  swc1        $f1, 0x14($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da1c4) {
            ctx->pc = 0x2DA1B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2da1b4;
        }
    }
    ctx->pc = 0x2DA1CCu;
label_2da1cc:
    // 0x2da1cc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2da1ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2da1d0:
    // 0x2da1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2DA1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA1D8u;
    // 0x2da1d8: 0x0  nop
    ctx->pc = 0x2da1d8u;
    // NOP
    // 0x2da1dc: 0x0  nop
    ctx->pc = 0x2da1dcu;
    // NOP
    ctx->pc = 0x2da1e0u;
}

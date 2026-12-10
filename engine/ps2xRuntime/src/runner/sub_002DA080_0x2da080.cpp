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

// Function: sub_002DA080
// Address: 0x2da080 - 0x2da130
void sub_002DA080_0x2da080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DA080_0x2da080");
#endif

    switch (ctx->pc) {
        case 0x2da0e4u: goto label_2da0e4;
        case 0x2da104u: goto label_2da104;
        case 0x2da10cu: goto label_2da10c;
        case 0x2da114u: goto label_2da114;
        case 0x2da11cu: goto label_2da11c;
        default: break;
    }

    ctx->pc = 0x2da080u;

    // 0x2da080: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2DA080u;
    {
        const bool branch_taken_0x2da080 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA080u;
        // 0x2da084: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da080) {
            ctx->pc = 0x2DA11Cu;
            goto label_2da11c;
        }
    }
    ctx->pc = 0x2DA088u;
    // 0x2da088: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x2da088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2da08c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2da08cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2da090: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x2da090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2da094: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2da094u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2da098: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x2da098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2da09c: 0x24c65fc0  addiu       $a2, $a2, 0x5FC0
    ctx->pc = 0x2da09cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24512));
    // 0x2da0a0: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x2da0a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da0a4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2da0a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2da0a8: 0xe4840028  swc1        $f4, 0x28($a0)
    ctx->pc = 0x2da0a8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x2da0ac: 0xe483002c  swc1        $f3, 0x2C($a0)
    ctx->pc = 0x2da0acu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x2da0b0: 0xe4820030  swc1        $f2, 0x30($a0)
    ctx->pc = 0x2da0b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x2da0b4: 0xe4800034  swc1        $f0, 0x34($a0)
    ctx->pc = 0x2da0b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x2da0b8: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2da0b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2da0bc: 0xc4800030  lwc1        $f0, 0x30($a0)
    ctx->pc = 0x2da0bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da0c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2da0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2da0c4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2da0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2da0c8: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x2da0c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2da0cc: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x2da0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2da0d0: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x2da0d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x2da0d4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2da0d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da0d8: 0xe7a30008  swc1        $f3, 0x8($sp)
    ctx->pc = 0x2da0d8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2da0dc: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x2DA0DCu;
    {
        const bool branch_taken_0x2da0dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DA0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA0DCu;
        // 0x2da0e0: 0xe7a2000c  swc1        $f2, 0xC($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da0dc) {
            ctx->pc = 0x2DA10Cu;
            goto label_2da10c;
        }
    }
    ctx->pc = 0x2DA0E4u;
label_2da0e4:
    // 0x2da0e4: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x2da0e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2da0e8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2da0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2da0ec: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2da0ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2da0f0: 0xc4800034  lwc1        $f0, 0x34($a0)
    ctx->pc = 0x2da0f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2da0f4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2da0f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2da0f8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2da0f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2da0fc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2DA0FCu;
    {
        const bool branch_taken_0x2da0fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2da0fc) {
            ctx->pc = 0x2DA114u;
            goto label_2da114;
        }
    }
    ctx->pc = 0x2DA104u;
label_2da104:
    // 0x2da104: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DA104u;
    {
        const bool branch_taken_0x2da104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA104u;
        // 0x2da108: 0xa0800003  sb          $zero, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da104) {
            ctx->pc = 0x2DA11Cu;
            goto label_2da11c;
        }
    }
    ctx->pc = 0x2DA10Cu;
label_2da10c:
    // 0x2da10c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2DA10Cu;
    {
        const bool branch_taken_0x2da10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA10Cu;
        // 0x2da110: 0xe4810030  swc1        $f1, 0x30($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da10c) {
            ctx->pc = 0x2DA0E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2da0e4;
        }
    }
    ctx->pc = 0x2DA114u;
label_2da114:
    // 0x2da114: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2DA114u;
    {
        const bool branch_taken_0x2da114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA114u;
        // 0x2da118: 0xe4810034  swc1        $f1, 0x34($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da114) {
            ctx->pc = 0x2DA104u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2da104;
        }
    }
    ctx->pc = 0x2DA11Cu;
label_2da11c:
    // 0x2da11c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DA11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA11Cu;
        // 0x2da120: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA124u;
    // 0x2da124: 0x0  nop
    ctx->pc = 0x2da124u;
    // NOP
    // 0x2da128: 0x0  nop
    ctx->pc = 0x2da128u;
    // NOP
    // 0x2da12c: 0x0  nop
    ctx->pc = 0x2da12cu;
    // NOP
    ctx->pc = 0x2da130u;
}

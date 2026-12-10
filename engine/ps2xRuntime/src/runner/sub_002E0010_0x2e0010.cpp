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

// Function: sub_002E0010
// Address: 0x2e0010 - 0x2e00b0
void sub_002E0010_0x2e0010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E0010_0x2e0010");
#endif

    switch (ctx->pc) {
        case 0x2e0030u: goto label_2e0030;
        case 0x2e0040u: goto label_2e0040;
        case 0x2e0048u: goto label_2e0048;
        case 0x2e0060u: goto label_2e0060;
        case 0x2e006cu: goto label_2e006c;
        default: break;
    }

    ctx->pc = 0x2e0010u;

    // 0x2e0010: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e0010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e0014: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e0014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e0018: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2e0018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2e001c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e001cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0020: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E0020u;
    {
        const bool branch_taken_0x2e0020 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0020u;
        // 0x2e0024: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0020) {
            ctx->pc = 0x2E0040u;
            goto label_2e0040;
        }
    }
    ctx->pc = 0x2E0028u;
    // 0x2e0028: 0xc0b65e0  jal         func_2D9780
    ctx->pc = 0x2E0028u;
    SET_GPR_U32(ctx, 31, 0x2E0030u);
    ctx->pc = 0x2E002Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0028u;
    // 0x2e002c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9780u, 0x2E0028u, 0x2E0030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0030u;
label_2e0030:
    // 0x2e0030: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E0030u;
    {
        const bool branch_taken_0x2e0030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0030) {
            ctx->pc = 0x2E0034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0030u;
            // 0x2e0034: 0xc601000c  lwc1        $f1, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0048u;
            goto label_2e0048;
        }
    }
    ctx->pc = 0x2E0038u;
    // 0x2e0038: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2E0038u;
    {
        const bool branch_taken_0x2e0038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0038u;
        // 0x2e003c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0038) {
            ctx->pc = 0x2E0098u;
            goto label_2e0098;
        }
    }
    ctx->pc = 0x2E0040u;
label_2e0040:
    // 0x2e0040: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2E0040u;
    {
        const bool branch_taken_0x2e0040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0040u;
        // 0x2e0044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0040) {
            ctx->pc = 0x2E0098u;
            goto label_2e0098;
        }
    }
    ctx->pc = 0x2E0048u;
label_2e0048:
    // 0x2e0048: 0x3c0241b0  lui         $v0, 0x41B0
    ctx->pc = 0x2e0048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16816 << 16));
    // 0x2e004c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e004cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e0050: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x2e0050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2e0054: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2e0054u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2e0058: 0xc0b65e8  jal         func_2D97A0
    ctx->pc = 0x2E0058u;
    SET_GPR_U32(ctx, 31, 0x2E0060u);
    ctx->pc = 0x2E005Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0058u;
    // 0x2e005c: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97A0u, 0x2E0058u, 0x2E0060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0060u;
label_2e0060:
    // 0x2e0060: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2e0060u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2e0064: 0xc0b65f0  jal         func_2D97C0
    ctx->pc = 0x2E0064u;
    SET_GPR_U32(ctx, 31, 0x2E006Cu);
    ctx->pc = 0x2E0068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0064u;
    // 0x2e0068: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D97C0u, 0x2E0064u, 0x2E006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E006Cu;
label_2e006c:
    // 0x2e006c: 0x4600a041  sub.s       $f1, $f20, $f0
    ctx->pc = 0x2e006cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x2e0070: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x2e0070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e0074: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e0074u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e0078: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2E0078u;
    {
        const bool branch_taken_0x2e0078 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e0078) {
            ctx->pc = 0x2E007Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0078u;
            // 0x2e007c: 0xe601000c  swc1        $f1, 0xC($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0080u;
            goto label_2e0080;
        }
    }
    ctx->pc = 0x2E0080u;
label_2e0080:
    // 0x2e0080: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x2e0080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e0084: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x2e0084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e0088: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2e0088u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e008c: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2E008Cu;
    {
        const bool branch_taken_0x2e008c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e008c) {
            ctx->pc = 0x2E0090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E008Cu;
            // 0x2e0090: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0098u;
            goto label_2e0098;
        }
    }
    ctx->pc = 0x2E0094u;
    // 0x2e0094: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e0094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e0098:
    // 0x2e0098: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e0098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e009c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2e009cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e00a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2e00a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e00a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2E00A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E00A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E00A4u;
        // 0x2e00a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E00A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E00ACu;
    // 0x2e00ac: 0x0  nop
    ctx->pc = 0x2e00acu;
    // NOP
    ctx->pc = 0x2e00b0u;
}

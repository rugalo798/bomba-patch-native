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

// Function: sub_00180B10
// Address: 0x180b10 - 0x180ba0
void sub_00180B10_0x180b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180B10_0x180b10");
#endif

    switch (ctx->pc) {
        case 0x180b90u: goto label_180b90;
        default: break;
    }

    ctx->pc = 0x180b10u;

    // 0x180b10: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x180b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180b14: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x180b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180b18: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x180b18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x180b1c: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x180B1Cu;
    {
        const bool branch_taken_0x180b1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x180b1c) {
            ctx->pc = 0x180B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x180B1Cu;
            // 0x180b20: 0x46000881  sub.s       $f2, $f1, $f0 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x180B28u;
            goto label_180b28;
        }
    }
    ctx->pc = 0x180B24u;
    // 0x180b24: 0x46010081  sub.s       $f2, $f0, $f1
    ctx->pc = 0x180b24u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_180b28:
    // 0x180b28: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x180b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180b2c: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x180b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180b30: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x180b30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x180b34: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x180B34u;
    {
        const bool branch_taken_0x180b34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x180b34) {
            ctx->pc = 0x180B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x180B34u;
            // 0x180b38: 0x460008c1  sub.s       $f3, $f1, $f0 (Delay Slot)
            ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x180B40u;
            goto label_180b40;
        }
    }
    ctx->pc = 0x180B3Cu;
    // 0x180b3c: 0x460100c1  sub.s       $f3, $f0, $f1
    ctx->pc = 0x180b3cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_180b40:
    // 0x180b40: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x180b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180b44: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x180b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180b48: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x180b48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x180b4c: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x180B4Cu;
    {
        const bool branch_taken_0x180b4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x180b4c) {
            ctx->pc = 0x180B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x180B4Cu;
            // 0x180b50: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x180B58u;
            goto label_180b58;
        }
    }
    ctx->pc = 0x180B54u;
    // 0x180b54: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x180b54u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_180b58:
    // 0x180b58: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x180b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180b5c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x180b5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x180b60: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x180B60u;
    {
        const bool branch_taken_0x180b60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x180b60) {
            ctx->pc = 0x180B90u;
            goto label_180b90;
        }
    }
    ctx->pc = 0x180B68u;
    // 0x180b68: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x180b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180b6c: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x180b6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x180b70: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x180B70u;
    {
        const bool branch_taken_0x180b70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x180b70) {
            ctx->pc = 0x180B90u;
            goto label_180b90;
        }
    }
    ctx->pc = 0x180B78u;
    // 0x180b78: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x180b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180b7c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x180b7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x180b80: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x180B80u;
    {
        const bool branch_taken_0x180b80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x180b80) {
            ctx->pc = 0x180B90u;
            goto label_180b90;
        }
    }
    ctx->pc = 0x180B88u;
    // 0x180b88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x180B88u;
    {
        const bool branch_taken_0x180b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180B88u;
        // 0x180b8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180b88) {
            ctx->pc = 0x180B94u;
            goto label_180b94;
        }
    }
    ctx->pc = 0x180B90u;
label_180b90:
    // 0x180b90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x180b90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_180b94:
    // 0x180b94: 0x3e00008  jr          $ra
    ctx->pc = 0x180B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180B9Cu;
    // 0x180b9c: 0x0  nop
    ctx->pc = 0x180b9cu;
    // NOP
    ctx->pc = 0x180ba0u;
}

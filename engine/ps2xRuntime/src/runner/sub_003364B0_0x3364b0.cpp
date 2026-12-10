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

// Function: sub_003364B0
// Address: 0x3364b0 - 0x336550
void sub_003364B0_0x3364b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003364B0_0x3364b0");
#endif

    switch (ctx->pc) {
        case 0x3364fcu: goto label_3364fc;
        case 0x336504u: goto label_336504;
        case 0x33652cu: goto label_33652c;
        case 0x336534u: goto label_336534;
        default: break;
    }

    ctx->pc = 0x3364b0u;

    // 0x3364b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3364b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3364b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3364b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3364b8: 0x9382a1c0  lbu         $v0, -0x5E40($gp)
    ctx->pc = 0x3364b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943168)));
    // 0x3364bc: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3364BCu;
    {
        const bool branch_taken_0x3364bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3364bc) {
            ctx->pc = 0x33652Cu;
            goto label_33652c;
        }
    }
    ctx->pc = 0x3364C4u;
    // 0x3364c4: 0x8f83a1c8  lw          $v1, -0x5E38($gp)
    ctx->pc = 0x3364c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943176)));
    // 0x3364c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3364c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3364cc: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3364CCu;
    {
        const bool branch_taken_0x3364cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3364cc) {
            ctx->pc = 0x336534u;
            goto label_336534;
        }
    }
    ctx->pc = 0x3364D4u;
    // 0x3364d4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x3364d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x3364d8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x3364d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3364dc: 0x90651924  lbu         $a1, 0x1924($v1)
    ctx->pc = 0x3364dcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571924u));
    // 0x3364e0: 0x10a40006  beq         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3364E0u;
    {
        const bool branch_taken_0x3364e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x3364e0) {
            ctx->pc = 0x3364FCu;
            goto label_3364fc;
        }
    }
    ctx->pc = 0x3364E8u;
    // 0x3364e8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x3364e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3364ec: 0x10a30012  beq         $a1, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x3364ECu;
    {
        const bool branch_taken_0x3364ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x3364ec) {
            ctx->pc = 0x336538u;
            goto label_336538;
        }
    }
    ctx->pc = 0x3364F4u;
    // 0x3364f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3364F4u;
    {
        const bool branch_taken_0x3364f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3364F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3364F4u;
        // 0x3364f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3364f4) {
            ctx->pc = 0x336538u;
            goto label_336538;
        }
    }
    ctx->pc = 0x3364FCu;
label_3364fc:
    // 0x3364fc: 0xc0bce00  jal         func_2F3800
    ctx->pc = 0x3364FCu;
    SET_GPR_U32(ctx, 31, 0x336504u);
    ctx->pc = 0x336500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3364FCu;
    // 0x336500: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3800u, 0x3364FCu, 0x336504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336504u;
label_336504:
    // 0x336504: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x336504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x336508: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x336508u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x33650c: 0x3c024590  lui         $v0, 0x4590
    ctx->pc = 0x33650cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17808 << 16));
    // 0x336510: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x336510u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x336514: 0x0  nop
    ctx->pc = 0x336514u;
    // NOP
    // 0x336518: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x336518u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x33651c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x33651Cu;
    {
        const bool branch_taken_0x33651c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x33651c) {
            ctx->pc = 0x336534u;
            goto label_336534;
        }
    }
    ctx->pc = 0x336524u;
    // 0x336524: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x336524u;
    {
        const bool branch_taken_0x336524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336524u;
        // 0x336528: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336524) {
            ctx->pc = 0x336538u;
            goto label_336538;
        }
    }
    ctx->pc = 0x33652Cu;
label_33652c:
    // 0x33652c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x33652Cu;
    {
        const bool branch_taken_0x33652c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x336530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33652Cu;
        // 0x336530: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33652c) {
            ctx->pc = 0x336538u;
            goto label_336538;
        }
    }
    ctx->pc = 0x336534u;
label_336534:
    // 0x336534: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x336534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336538:
    // 0x336538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x336538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33653c: 0x3e00008  jr          $ra
    ctx->pc = 0x33653Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x336540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33653Cu;
        // 0x336540: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33653Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x336544u;
    // 0x336544: 0x0  nop
    ctx->pc = 0x336544u;
    // NOP
    // 0x336548: 0x0  nop
    ctx->pc = 0x336548u;
    // NOP
    // 0x33654c: 0x0  nop
    ctx->pc = 0x33654cu;
    // NOP
    ctx->pc = 0x336550u;
}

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

// Function: sub_003528D0
// Address: 0x3528d0 - 0x352950
void sub_003528D0_0x3528d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003528D0_0x3528d0");
#endif

    switch (ctx->pc) {
        case 0x3528ecu: goto label_3528ec;
        case 0x352934u: goto label_352934;
        default: break;
    }

    ctx->pc = 0x3528d0u;

    // 0x3528d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3528d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3528d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3528d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3528d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3528d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3528dc: 0xc48c0000  lwc1        $f12, 0x0($a0)
    ctx->pc = 0x3528dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x3528e0: 0xc48d0008  lwc1        $f13, 0x8($a0)
    ctx->pc = 0x3528e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x3528e4: 0xc0c90a4  jal         func_324290
    ctx->pc = 0x3528E4u;
    SET_GPR_U32(ctx, 31, 0x3528ECu);
    ctx->pc = 0x3528E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3528E4u;
    // 0x3528e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324290u, 0x3528E4u, 0x3528ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3528ECu;
label_3528ec:
    // 0x3528ec: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3528ECu;
    {
        const bool branch_taken_0x3528ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3528ec) {
            ctx->pc = 0x352934u;
            goto label_352934;
        }
    }
    ctx->pc = 0x3528F4u;
    // 0x3528f4: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x3528f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3528f8: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x3528f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x3528fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3528fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x352900: 0x0  nop
    ctx->pc = 0x352900u;
    // NOP
    // 0x352904: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x352904u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x352908: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x352908u;
    {
        const bool branch_taken_0x352908 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x352908) {
            ctx->pc = 0x352934u;
            goto label_352934;
        }
    }
    ctx->pc = 0x352910u;
    // 0x352910: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x352910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x352914: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x352914u;
    {
        const bool branch_taken_0x352914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x352914) {
            ctx->pc = 0x352934u;
            goto label_352934;
        }
    }
    ctx->pc = 0x35291Cu;
    // 0x35291c: 0x92030014  lbu         $v1, 0x14($s0)
    ctx->pc = 0x35291cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x352920: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x352920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x352924: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x352924u;
    {
        const bool branch_taken_0x352924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x352924) {
            ctx->pc = 0x352934u;
            goto label_352934;
        }
    }
    ctx->pc = 0x35292Cu;
    // 0x35292c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x35292Cu;
    {
        const bool branch_taken_0x35292c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35292Cu;
        // 0x352930: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35292c) {
            ctx->pc = 0x352938u;
            goto label_352938;
        }
    }
    ctx->pc = 0x352934u;
label_352934:
    // 0x352934: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x352934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352938:
    // 0x352938: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x352938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35293c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x35293cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x352940: 0x3e00008  jr          $ra
    ctx->pc = 0x352940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352940u;
        // 0x352944: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352948u;
    // 0x352948: 0x0  nop
    ctx->pc = 0x352948u;
    // NOP
    // 0x35294c: 0x0  nop
    ctx->pc = 0x35294cu;
    // NOP
    ctx->pc = 0x352950u;
}

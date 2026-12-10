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

// Function: sub_002DBD50
// Address: 0x2dbd50 - 0x2dbe40
void sub_002DBD50_0x2dbd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DBD50_0x2dbd50");
#endif

    switch (ctx->pc) {
        case 0x2dbd90u: goto label_2dbd90;
        case 0x2dbd98u: goto label_2dbd98;
        case 0x2dbdc8u: goto label_2dbdc8;
        case 0x2dbdd0u: goto label_2dbdd0;
        case 0x2dbddcu: goto label_2dbddc;
        case 0x2dbde8u: goto label_2dbde8;
        case 0x2dbe20u: goto label_2dbe20;
        default: break;
    }

    ctx->pc = 0x2dbd50u;

    // 0x2dbd50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2dbd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2dbd54: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2dbd54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dbd58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2dbd58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2dbd5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2dbd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2dbd60: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2dbd60u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2dbd64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2dbd64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbd68: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2dbd68u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2dbd6c: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x2dbd6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2dbd70: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x2dbd70u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x2dbd74: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2DBD74u;
    {
        const bool branch_taken_0x2dbd74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2DBD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD74u;
        // 0x2dbd78: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbd74) {
            ctx->pc = 0x2DBDD0u;
            goto label_2dbdd0;
        }
    }
    ctx->pc = 0x2DBD7Cu;
    // 0x2dbd7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2dbd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dbd80: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBD80u;
    {
        const bool branch_taken_0x2dbd80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dbd80) {
            ctx->pc = 0x2DBD84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBD80u;
            // 0x2dbd84: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBD90u;
            goto label_2dbd90;
        }
    }
    ctx->pc = 0x2DBD88u;
    // 0x2dbd88: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2DBD88u;
    {
        const bool branch_taken_0x2dbd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dbd88) {
            ctx->pc = 0x2DBE20u;
            goto label_2dbe20;
        }
    }
    ctx->pc = 0x2DBD90u;
label_2dbd90:
    // 0x2dbd90: 0xc07a8f8  jal         func_1EA3E0
    ctx->pc = 0x2DBD90u;
    SET_GPR_U32(ctx, 31, 0x2DBD98u);
    ctx->pc = 0x2DBD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBD90u;
    // 0x2dbd94: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3E0u, 0x2DBD90u, 0x2DBD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBD98u;
label_2dbd98:
    // 0x2dbd98: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x2dbd98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dbd9c: 0xc7a0008c  lwc1        $f0, 0x8C($sp)
    ctx->pc = 0x2dbd9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dbda0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dbda0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dbda4: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x2dbda4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dbda8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2DBDA8u;
    {
        const bool branch_taken_0x2dbda8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dbda8) {
            ctx->pc = 0x2DBDACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBDA8u;
            // 0x2dbdac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBDC0u;
            goto label_2dbdc0;
        }
    }
    ctx->pc = 0x2DBDB0u;
    // 0x2dbdb0: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x2dbdb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dbdb4: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2DBDB4u;
    {
        const bool branch_taken_0x2dbdb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dbdb4) {
            ctx->pc = 0x2DBDB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBDB4u;
            // 0x2dbdb8: 0x64050001  daddiu      $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBDC0u;
            goto label_2dbdc0;
        }
    }
    ctx->pc = 0x2DBDBCu;
    // 0x2dbdbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2dbdbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dbdc0:
    // 0x2dbdc0: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DBDC0u;
    SET_GPR_U32(ctx, 31, 0x2DBDC8u);
    ctx->pc = 0x2DBDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBDC0u;
    // 0x2dbdc4: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DBDC0u, 0x2DBDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBDC8u;
label_2dbdc8:
    // 0x2dbdc8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2DBDC8u;
    {
        const bool branch_taken_0x2dbdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dbdc8) {
            ctx->pc = 0x2DBE20u;
            goto label_2dbe20;
        }
    }
    ctx->pc = 0x2DBDD0u;
label_2dbdd0:
    // 0x2dbdd0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2dbdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2dbdd4: 0xc0792f4  jal         func_1E4BD0
    ctx->pc = 0x2DBDD4u;
    SET_GPR_U32(ctx, 31, 0x2DBDDCu);
    ctx->pc = 0x2DBDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBDD4u;
    // 0x2dbdd8: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4BD0u, 0x2DBDD4u, 0x2DBDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBDDCu;
label_2dbddc:
    // 0x2dbddc: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2dbddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2dbde0: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x2DBDE0u;
    SET_GPR_U32(ctx, 31, 0x2DBDE8u);
    ctx->pc = 0x2DBDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBDE0u;
    // 0x2dbde4: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x2DBDE0u, 0x2DBDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBDE8u;
label_2dbde8:
    // 0x2dbde8: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x2dbde8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dbdec: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x2dbdecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dbdf0: 0xc7a20074  lwc1        $f2, 0x74($sp)
    ctx->pc = 0x2dbdf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dbdf4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2dbdf4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2dbdf8: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x2dbdf8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x2dbdfc: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x2dbdfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dbe00: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2DBE00u;
    {
        const bool branch_taken_0x2dbe00 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dbe00) {
            ctx->pc = 0x2DBE04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBE00u;
            // 0x2dbe04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBE18u;
            goto label_2dbe18;
        }
    }
    ctx->pc = 0x2DBE08u;
    // 0x2dbe08: 0x4602a034  c.lt.s      $f20, $f2
    ctx->pc = 0x2dbe08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dbe0c: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x2DBE0Cu;
    {
        const bool branch_taken_0x2dbe0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dbe0c) {
            ctx->pc = 0x2DBE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBE0Cu;
            // 0x2dbe10: 0x64050001  daddiu      $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBE18u;
            goto label_2dbe18;
        }
    }
    ctx->pc = 0x2DBE14u;
    // 0x2dbe14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2dbe14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dbe18:
    // 0x2dbe18: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2DBE18u;
    SET_GPR_U32(ctx, 31, 0x2DBE20u);
    ctx->pc = 0x2DBE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBE18u;
    // 0x2dbe1c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2DBE18u, 0x2DBE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBE20u;
label_2dbe20:
    // 0x2dbe20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2dbe20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2dbe24: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2dbe24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2dbe28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2dbe28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dbe2c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2dbe2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2dbe30: 0x3e00008  jr          $ra
    ctx->pc = 0x2DBE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DBE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE30u;
        // 0x2dbe34: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBE38u;
    // 0x2dbe38: 0x0  nop
    ctx->pc = 0x2dbe38u;
    // NOP
    // 0x2dbe3c: 0x0  nop
    ctx->pc = 0x2dbe3cu;
    // NOP
    ctx->pc = 0x2dbe40u;
}

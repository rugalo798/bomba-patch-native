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

// Function: sub_003240B0
// Address: 0x3240b0 - 0x324180
void sub_003240B0_0x3240b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003240B0_0x3240b0");
#endif

    switch (ctx->pc) {
        case 0x32410cu: goto label_32410c;
        case 0x324120u: goto label_324120;
        case 0x324128u: goto label_324128;
        case 0x324144u: goto label_324144;
        case 0x32414cu: goto label_32414c;
        case 0x324154u: goto label_324154;
        default: break;
    }

    ctx->pc = 0x3240b0u;

    // 0x3240b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3240b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3240b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3240b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3240b8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x3240b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x3240bc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x3240bcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x3240c0: 0x4600a046  mov.s       $f1, $f20
    ctx->pc = 0x3240c0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[20]);
    // 0x3240c4: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x3240c4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x3240c8: 0x3c024655  lui         $v0, 0x4655
    ctx->pc = 0x3240c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18005 << 16));
    // 0x3240cc: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x3240ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x3240d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3240d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3240d4: 0x0  nop
    ctx->pc = 0x3240d4u;
    // NOP
    // 0x3240d8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x3240d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3240dc: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x3240DCu;
    {
        const bool branch_taken_0x3240dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3240dc) {
            ctx->pc = 0x32410Cu;
            goto label_32410c;
        }
    }
    ctx->pc = 0x3240E4u;
    // 0x3240e4: 0x46006b45  abs.s       $f13, $f13
    ctx->pc = 0x3240e4u;
    ctx->f[13] = FPU_ABS_S(ctx->f[13]);
    // 0x3240e8: 0x3c02460b  lui         $v0, 0x460B
    ctx->pc = 0x3240e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17931 << 16));
    // 0x3240ec: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x3240ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x3240f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3240f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3240f4: 0x0  nop
    ctx->pc = 0x3240f4u;
    // NOP
    // 0x3240f8: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x3240f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3240fc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x3240FCu;
    {
        const bool branch_taken_0x3240fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3240fc) {
            ctx->pc = 0x32410Cu;
            goto label_32410c;
        }
    }
    ctx->pc = 0x324104u;
    // 0x324104: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324104u;
    {
        const bool branch_taken_0x324104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324104u;
        // 0x324108: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324104) {
            ctx->pc = 0x324110u;
            goto label_324110;
        }
    }
    ctx->pc = 0x32410Cu;
label_32410c:
    // 0x32410c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32410cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_324110:
    // 0x324110: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x324110u;
    {
        const bool branch_taken_0x324110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x324110) {
            ctx->pc = 0x324120u;
            goto label_324120;
        }
    }
    ctx->pc = 0x324118u;
    // 0x324118: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x324118u;
    {
        const bool branch_taken_0x324118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324118u;
        // 0x32411c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324118) {
            ctx->pc = 0x324170u;
            goto label_324170;
        }
    }
    ctx->pc = 0x324120u;
label_324120:
    // 0x324120: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x324120u;
    SET_GPR_U32(ctx, 31, 0x324128u);
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x324120u, 0x324128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x324128u;
label_324128:
    // 0x324128: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x324128u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32412c: 0x3c02c5f0  lui         $v0, 0xC5F0
    ctx->pc = 0x32412cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50672 << 16));
    // 0x324130: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x324130u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x324134: 0x0  nop
    ctx->pc = 0x324134u;
    // NOP
    // 0x324138: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x324138u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32413c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x32413Cu;
    {
        const bool branch_taken_0x32413c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32413c) {
            ctx->pc = 0x32414Cu;
            goto label_32414c;
        }
    }
    ctx->pc = 0x324144u;
label_324144:
    // 0x324144: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x324144u;
    {
        const bool branch_taken_0x324144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324144u;
        // 0x324148: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324144) {
            ctx->pc = 0x324170u;
            goto label_324170;
        }
    }
    ctx->pc = 0x32414Cu;
label_32414c:
    // 0x32414c: 0xc0bd028  jal         func_2F40A0
    ctx->pc = 0x32414Cu;
    SET_GPR_U32(ctx, 31, 0x324154u);
    ctx->pc = 0x2F40A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F40A0u, 0x32414Cu, 0x324154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x324154u;
label_324154:
    // 0x324154: 0x3c0245f0  lui         $v0, 0x45F0
    ctx->pc = 0x324154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17904 << 16));
    // 0x324158: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x324158u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x32415c: 0x0  nop
    ctx->pc = 0x32415cu;
    // NOP
    // 0x324160: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x324160u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x324164: 0x4501fff7  bc1t        . + 4 + (-0x9 << 2)
    ctx->pc = 0x324164u;
    {
        const bool branch_taken_0x324164 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x324164) {
            ctx->pc = 0x324144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_324144;
        }
    }
    ctx->pc = 0x32416Cu;
    // 0x32416c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32416cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_324170:
    // 0x324170: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x324170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x324174: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x324174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x324178: 0x3e00008  jr          $ra
    ctx->pc = 0x324178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324178u;
        // 0x32417c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324180u;
}

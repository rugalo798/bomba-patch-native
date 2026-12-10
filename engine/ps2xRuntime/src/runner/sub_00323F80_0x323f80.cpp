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

// Function: sub_00323F80
// Address: 0x323f80 - 0x3240b0
void sub_00323F80_0x323f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00323F80_0x323f80");
#endif

    switch (ctx->pc) {
        case 0x323fccu: goto label_323fcc;
        case 0x324000u: goto label_324000;
        case 0x324018u: goto label_324018;
        case 0x324030u: goto label_324030;
        case 0x324048u: goto label_324048;
        case 0x324060u: goto label_324060;
        case 0x324078u: goto label_324078;
        case 0x324090u: goto label_324090;
        case 0x324098u: goto label_324098;
        default: break;
    }

    ctx->pc = 0x323f80u;

    // 0x323f80: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x323f80u;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x323f84: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x323f84u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x323f88: 0x3c024655  lui         $v0, 0x4655
    ctx->pc = 0x323f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18005 << 16));
    // 0x323f8c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x323f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x323f90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x323f90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x323f94: 0x0  nop
    ctx->pc = 0x323f94u;
    // NOP
    // 0x323f98: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x323f98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x323f9c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x323F9Cu;
    {
        const bool branch_taken_0x323f9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x323f9c) {
            ctx->pc = 0x323FCCu;
            goto label_323fcc;
        }
    }
    ctx->pc = 0x323FA4u;
    // 0x323fa4: 0x46007385  abs.s       $f14, $f14
    ctx->pc = 0x323fa4u;
    ctx->f[14] = FPU_ABS_S(ctx->f[14]);
    // 0x323fa8: 0x3c02460b  lui         $v0, 0x460B
    ctx->pc = 0x323fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17931 << 16));
    // 0x323fac: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x323facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x323fb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x323fb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x323fb4: 0x0  nop
    ctx->pc = 0x323fb4u;
    // NOP
    // 0x323fb8: 0x46007036  c.le.s      $f14, $f0
    ctx->pc = 0x323fb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[14], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x323fbc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x323FBCu;
    {
        const bool branch_taken_0x323fbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x323fbc) {
            ctx->pc = 0x323FCCu;
            goto label_323fcc;
        }
    }
    ctx->pc = 0x323FC4u;
    // 0x323fc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x323FC4u;
    {
        const bool branch_taken_0x323fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x323FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x323FC4u;
        // 0x323fc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x323fc4) {
            ctx->pc = 0x323FD0u;
            goto label_323fd0;
        }
    }
    ctx->pc = 0x323FCCu;
label_323fcc:
    // 0x323fcc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x323fccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_323fd0:
    // 0x323fd0: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x323FD0u;
    {
        const bool branch_taken_0x323fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x323fd0) {
            ctx->pc = 0x324098u;
            goto label_324098;
        }
    }
    ctx->pc = 0x323FD8u;
    // 0x323fd8: 0x2c810007  sltiu       $at, $a0, 0x7
    ctx->pc = 0x323fd8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x323fdc: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x323FDCu;
    {
        const bool branch_taken_0x323fdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x323fdc) {
            ctx->pc = 0x324090u;
            goto label_324090;
        }
    }
    ctx->pc = 0x323FE4u;
    // 0x323fe4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x323fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x323fe8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x323fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x323fec: 0x24636940  addiu       $v1, $v1, 0x6940
    ctx->pc = 0x323fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26944));
    // 0x323ff0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x323ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x323ff4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x323ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x323ff8: 0x400008  jr          $v0
    ctx->pc = 0x323FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x324000u: goto label_324000;
            case 0x324018u: goto label_324018;
            case 0x324030u: goto label_324030;
            case 0x324048u: goto label_324048;
            case 0x324060u: goto label_324060;
            case 0x324078u: goto label_324078;
            case 0x324090u: goto label_324090;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x323FF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x324000u;
label_324000:
    // 0x324000: 0x460d6032  c.eq.s      $f12, $f13
    ctx->pc = 0x324000u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x324004: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x324004u;
    {
        const bool branch_taken_0x324004 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x324008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324004u;
        // 0x324008: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324004) {
            ctx->pc = 0x32409Cu;
            goto label_32409c;
        }
    }
    ctx->pc = 0x32400Cu;
    // 0x32400c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32400cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324010: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x324010u;
    {
        const bool branch_taken_0x324010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x324010) {
            ctx->pc = 0x32409Cu;
            goto label_32409c;
        }
    }
    ctx->pc = 0x324018u;
label_324018:
    // 0x324018: 0x460d6032  c.eq.s      $f12, $f13
    ctx->pc = 0x324018u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32401c: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x32401Cu;
    {
        const bool branch_taken_0x32401c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x324020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32401Cu;
        // 0x324020: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32401c) {
            ctx->pc = 0x32409Cu;
            goto label_32409c;
        }
    }
    ctx->pc = 0x324024u;
    // 0x324024: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x324024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324028: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x324028u;
    {
        const bool branch_taken_0x324028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x324028) {
            ctx->pc = 0x32409Cu;
            goto label_32409c;
        }
    }
    ctx->pc = 0x324030u;
label_324030:
    // 0x324030: 0x460d6034  c.lt.s      $f12, $f13
    ctx->pc = 0x324030u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x324034: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x324034u;
    {
        const bool branch_taken_0x324034 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x324038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324034u;
        // 0x324038: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324034) {
            ctx->pc = 0x32409Cu;
            goto label_32409c;
        }
    }
    ctx->pc = 0x32403Cu;
    // 0x32403c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32403cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324040: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x324040u;
    {
        const bool branch_taken_0x324040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x324040) {
            ctx->pc = 0x32409Cu;
            goto label_32409c;
        }
    }
    ctx->pc = 0x324048u;
label_324048:
    // 0x324048: 0x460d6036  c.le.s      $f12, $f13
    ctx->pc = 0x324048u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32404c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x32404Cu;
    {
        const bool branch_taken_0x32404c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x324050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32404Cu;
        // 0x324050: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32404c) {
            ctx->pc = 0x32409Cu;
            goto label_32409c;
        }
    }
    ctx->pc = 0x324054u;
    // 0x324054: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x324054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324058: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x324058u;
    {
        const bool branch_taken_0x324058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x324058) {
            ctx->pc = 0x32409Cu;
            goto label_32409c;
        }
    }
    ctx->pc = 0x324060u;
label_324060:
    // 0x324060: 0x460d6036  c.le.s      $f12, $f13
    ctx->pc = 0x324060u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x324064: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x324064u;
    {
        const bool branch_taken_0x324064 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x324068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324064u;
        // 0x324068: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324064) {
            ctx->pc = 0x32409Cu;
            goto label_32409c;
        }
    }
    ctx->pc = 0x32406Cu;
    // 0x32406c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32406cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324070: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x324070u;
    {
        const bool branch_taken_0x324070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x324070) {
            ctx->pc = 0x32409Cu;
            goto label_32409c;
        }
    }
    ctx->pc = 0x324078u;
label_324078:
    // 0x324078: 0x460d6034  c.lt.s      $f12, $f13
    ctx->pc = 0x324078u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32407c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x32407Cu;
    {
        const bool branch_taken_0x32407c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x324080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32407Cu;
        // 0x324080: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32407c) {
            ctx->pc = 0x32409Cu;
            goto label_32409c;
        }
    }
    ctx->pc = 0x324084u;
    // 0x324084: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x324084u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324088: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x324088u;
    {
        const bool branch_taken_0x324088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x324088) {
            ctx->pc = 0x32409Cu;
            goto label_32409c;
        }
    }
    ctx->pc = 0x324090u;
label_324090:
    // 0x324090: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324090u;
    {
        const bool branch_taken_0x324090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324090u;
        // 0x324094: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324090) {
            ctx->pc = 0x32409Cu;
            goto label_32409c;
        }
    }
    ctx->pc = 0x324098u;
label_324098:
    // 0x324098: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x324098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32409c:
    // 0x32409c: 0x3e00008  jr          $ra
    ctx->pc = 0x32409Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32409Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3240A4u;
    // 0x3240a4: 0x0  nop
    ctx->pc = 0x3240a4u;
    // NOP
    // 0x3240a8: 0x0  nop
    ctx->pc = 0x3240a8u;
    // NOP
    // 0x3240ac: 0x0  nop
    ctx->pc = 0x3240acu;
    // NOP
    ctx->pc = 0x3240b0u;
}

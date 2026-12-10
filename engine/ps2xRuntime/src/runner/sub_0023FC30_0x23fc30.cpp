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

// Function: sub_0023FC30
// Address: 0x23fc30 - 0x23ff30
void sub_0023FC30_0x23fc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FC30_0x23fc30");
#endif

    switch (ctx->pc) {
        case 0x23fc54u: goto label_23fc54;
        case 0x23fc68u: goto label_23fc68;
        case 0x23fc90u: goto label_23fc90;
        case 0x23fcd0u: goto label_23fcd0;
        case 0x23fd08u: goto label_23fd08;
        case 0x23fd30u: goto label_23fd30;
        case 0x23fd54u: goto label_23fd54;
        case 0x23fd5cu: goto label_23fd5c;
        case 0x23fd90u: goto label_23fd90;
        case 0x23fda4u: goto label_23fda4;
        case 0x23fda8u: goto label_23fda8;
        case 0x23fdc4u: goto label_23fdc4;
        case 0x23fdccu: goto label_23fdcc;
        case 0x23fde8u: goto label_23fde8;
        case 0x23fe20u: goto label_23fe20;
        case 0x23fe28u: goto label_23fe28;
        case 0x23fe30u: goto label_23fe30;
        case 0x23fe38u: goto label_23fe38;
        case 0x23fe44u: goto label_23fe44;
        case 0x23fe50u: goto label_23fe50;
        case 0x23fe5cu: goto label_23fe5c;
        case 0x23fe68u: goto label_23fe68;
        case 0x23fe70u: goto label_23fe70;
        case 0x23fe84u: goto label_23fe84;
        case 0x23fe8cu: goto label_23fe8c;
        case 0x23fed0u: goto label_23fed0;
        case 0x23fee0u: goto label_23fee0;
        case 0x23fef0u: goto label_23fef0;
        case 0x23fef8u: goto label_23fef8;
        case 0x23ff00u: goto label_23ff00;
        default: break;
    }

    ctx->pc = 0x23fc30u;

    // 0x23fc30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x23fc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x23fc34: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x23fc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x23fc38: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23fc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x23fc3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23fc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23fc40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23fc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23fc44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23fc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23fc48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23fc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23fc4c: 0xc053e44  jal         func_14F910
    ctx->pc = 0x23FC4Cu;
    SET_GPR_U32(ctx, 31, 0x23FC54u);
    ctx->pc = 0x23FC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC4Cu;
    // 0x23fc50: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F910u, 0x23FC4Cu, 0x23FC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC54u;
label_23fc54:
    // 0x23fc54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23fc54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23fc58: 0xa3809dec  sb          $zero, -0x6214($gp)
    ctx->pc = 0x23fc58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942188), (uint8_t)GPR_U32(ctx, 0));
    // 0x23fc5c: 0xaf829e14  sw          $v0, -0x61EC($gp)
    ctx->pc = 0x23fc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942228), GPR_U32(ctx, 2));
    // 0x23fc60: 0xc090ff0  jal         func_243FC0
    ctx->pc = 0x23FC60u;
    SET_GPR_U32(ctx, 31, 0x23FC68u);
    ctx->pc = 0x23FC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC60u;
    // 0x23fc64: 0xa7809df0  sh          $zero, -0x6210($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942192), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FC0u, 0x23FC60u, 0x23FC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC68u;
label_23fc68:
    // 0x23fc68: 0x3c13003c  lui         $s3, 0x3C
    ctx->pc = 0x23fc68u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)60 << 16));
    // 0x23fc6c: 0x3c120039  lui         $s2, 0x39
    ctx->pc = 0x23fc6cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)57 << 16));
    // 0x23fc70: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x23fc70u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x23fc74: 0x27b50078  addiu       $s5, $sp, 0x78
    ctx->pc = 0x23fc74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x23fc78: 0xaf829e00  sw          $v0, -0x6200($gp)
    ctx->pc = 0x23fc78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942208), GPR_U32(ctx, 2));
    // 0x23fc7c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x23fc7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fc80: 0x267399a0  addiu       $s3, $s3, -0x6660
    ctx->pc = 0x23fc80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294941088));
    // 0x23fc84: 0x2652c908  addiu       $s2, $s2, -0x36F8
    ctx->pc = 0x23fc84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294953224));
    // 0x23fc88: 0x2631c910  addiu       $s1, $s1, -0x36F0
    ctx->pc = 0x23fc88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953232));
    // 0x23fc8c: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x23fc8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_23fc90:
    // 0x23fc90: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x23fc90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23fc94: 0x8f829e14  lw          $v0, -0x61EC($gp)
    ctx->pc = 0x23fc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x23fc98: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x23fc98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x23fc9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23FC9Cu;
    {
        const bool branch_taken_0x23fc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fc9c) {
            ctx->pc = 0x23FCB0u;
            goto label_23fcb0;
        }
    }
    ctx->pc = 0x23FCA4u;
    // 0x23fca4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23FCA4u;
    {
        const bool branch_taken_0x23fca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FCA4u;
        // 0x23fca8: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fca4) {
            ctx->pc = 0x23FCB8u;
            goto label_23fcb8;
        }
    }
    ctx->pc = 0x23FCACu;
    // 0x23fcac: 0x0  nop
    ctx->pc = 0x23fcacu;
    // NOP
label_23fcb0:
    // 0x23fcb0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23fcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23fcb4: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x23fcb4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_23fcb8:
    // 0x23fcb8: 0x82220001  lb          $v0, 0x1($s1)
    ctx->pc = 0x23fcb8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x23fcbc: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x23fcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x23fcc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23fcc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fcc4: 0x24a5c910  addiu       $a1, $a1, -0x36F0
    ctx->pc = 0x23fcc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953232));
    // 0x23fcc8: 0xc090ef0  jal         func_243BC0
    ctx->pc = 0x23FCC8u;
    SET_GPR_U32(ctx, 31, 0x23FCD0u);
    ctx->pc = 0x23FCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FCC8u;
    // 0x23fccc: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243BC0u, 0x23FCC8u, 0x23FCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FCD0u;
label_23fcd0:
    // 0x23fcd0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x23fcd0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x23fcd4: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x23fcd4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x23fcd8: 0x2a820008  slti        $v0, $s4, 0x8
    ctx->pc = 0x23fcd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23fcdc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x23fcdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x23fce0: 0x26310034  addiu       $s1, $s1, 0x34
    ctx->pc = 0x23fce0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x23fce4: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x23FCE4u;
    {
        const bool branch_taken_0x23fce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23FCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FCE4u;
        // 0x23fce8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fce4) {
            ctx->pc = 0x23FC90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fc90;
        }
    }
    ctx->pc = 0x23FCECu;
    // 0x23fcec: 0x3c130052  lui         $s3, 0x52
    ctx->pc = 0x23fcecu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)82 << 16));
    // 0x23fcf0: 0x3c120039  lui         $s2, 0x39
    ctx->pc = 0x23fcf0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)57 << 16));
    // 0x23fcf4: 0x3c11003c  lui         $s1, 0x3C
    ctx->pc = 0x23fcf4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
    // 0x23fcf8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23fcf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fcfc: 0x2673c530  addiu       $s3, $s3, -0x3AD0
    ctx->pc = 0x23fcfcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952240));
    // 0x23fd00: 0x2652c910  addiu       $s2, $s2, -0x36F0
    ctx->pc = 0x23fd00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294953232));
    // 0x23fd04: 0x263199a0  addiu       $s1, $s1, -0x6660
    ctx->pc = 0x23fd04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294941088));
label_23fd08:
    // 0x23fd08: 0x8f829e00  lw          $v0, -0x6200($gp)
    ctx->pc = 0x23fd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942208)));
    // 0x23fd0c: 0x50500058  beql        $v0, $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x23FD0Cu;
    {
        const bool branch_taken_0x23fd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x23fd0c) {
            ctx->pc = 0x23FD10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FD0Cu;
            // 0x23fd10: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FE70u;
            goto label_23fe70;
        }
    }
    ctx->pc = 0x23FD14u;
    // 0x23fd14: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x23fd14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23fd18: 0x8f829e14  lw          $v0, -0x61EC($gp)
    ctx->pc = 0x23fd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x23fd1c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x23fd1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x23fd20: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x23FD20u;
    {
        const bool branch_taken_0x23fd20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23fd20) {
            ctx->pc = 0x23FE84u;
            goto label_23fe84;
        }
    }
    ctx->pc = 0x23FD28u;
    // 0x23fd28: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x23fd28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x23fd2c: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x23fd2cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_23fd30:
    // 0x23fd30: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x23fd30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23fd34: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x23fd34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x23fd38: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x23fd38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23fd3c: 0x26520034  addiu       $s2, $s2, 0x34
    ctx->pc = 0x23fd3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x23fd40: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x23FD40u;
    {
        const bool branch_taken_0x23fd40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23FD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FD40u;
        // 0x23fd44: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fd40) {
            ctx->pc = 0x23FD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fd08;
        }
    }
    ctx->pc = 0x23FD48u;
    // 0x23fd48: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x23fd48u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x23fd4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23fd4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fd50: 0x2631c910  addiu       $s1, $s1, -0x36F0
    ctx->pc = 0x23fd50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953232));
label_23fd54:
    // 0x23fd54: 0xc08d048  jal         func_234120
    ctx->pc = 0x23FD54u;
    SET_GPR_U32(ctx, 31, 0x23FD5Cu);
    ctx->pc = 0x234120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234120u, 0x23FD54u, 0x23FD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FD5Cu;
label_23fd5c:
    // 0x23fd5c: 0x54400060  bnel        $v0, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x23FD5Cu;
    {
        const bool branch_taken_0x23fd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23fd5c) {
            ctx->pc = 0x23FD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FD5Cu;
            // 0x23fd60: 0x82a50000  lb          $a1, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FEE0u;
            goto label_23fee0;
        }
    }
    ctx->pc = 0x23FD64u;
    // 0x23fd64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23fd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23fd68: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x23fd68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23fd6c: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x23fd6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x23fd70: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x23FD70u;
    {
        const bool branch_taken_0x23fd70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23fd70) {
            ctx->pc = 0x23FDA4u;
            goto label_23fda4;
        }
    }
    ctx->pc = 0x23FD78u;
    // 0x23fd78: 0x82230001  lb          $v1, 0x1($s1)
    ctx->pc = 0x23fd78u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x23fd7c: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x23FD7Cu;
    {
        const bool branch_taken_0x23fd7c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x23fd7c) {
            ctx->pc = 0x23FD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FD7Cu;
            // 0x23fd80: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FD84u;
            goto label_23fd84;
        }
    }
    ctx->pc = 0x23FD84u;
label_23fd84:
    // 0x23fd84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23fd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23fd88: 0x5062005b  beql        $v1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x23FD88u;
    {
        const bool branch_taken_0x23fd88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23fd88) {
            ctx->pc = 0x23FD8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FD88u;
            // 0x23fd8c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FEF8u;
            goto label_23fef8;
        }
    }
    ctx->pc = 0x23FD90u;
label_23fd90:
    // 0x23fd90: 0x82a50000  lb          $a1, 0x0($s5)
    ctx->pc = 0x23fd90u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x23fd94: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x23fd94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x23fd98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23fd98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fd9c: 0xc08f43c  jal         func_23D0F0
    ctx->pc = 0x23FD9Cu;
    SET_GPR_U32(ctx, 31, 0x23FDA4u);
    ctx->pc = 0x23FDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FD9Cu;
    // 0x23fda0: 0x24c6c910  addiu       $a2, $a2, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D0F0u, 0x23FD9Cu, 0x23FDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FDA4u;
label_23fda4:
    // 0x23fda4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x23fda4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_23fda8:
    // 0x23fda8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x23fda8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x23fdac: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x23fdacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23fdb0: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x23FDB0u;
    {
        const bool branch_taken_0x23fdb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23FDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FDB0u;
        // 0x23fdb4: 0x26310034  addiu       $s1, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fdb0) {
            ctx->pc = 0x23FD54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fd54;
        }
    }
    ctx->pc = 0x23FDB8u;
    // 0x23fdb8: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x23fdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x23fdbc: 0xc09097c  jal         func_2425F0
    ctx->pc = 0x23FDBCu;
    SET_GPR_U32(ctx, 31, 0x23FDC4u);
    ctx->pc = 0x23FDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FDBCu;
    // 0x23fdc0: 0x2484c910  addiu       $a0, $a0, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2425F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2425F0u, 0x23FDBCu, 0x23FDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FDC4u;
label_23fdc4:
    // 0x23fdc4: 0xc090e68  jal         func_2439A0
    ctx->pc = 0x23FDC4u;
    SET_GPR_U32(ctx, 31, 0x23FDCCu);
    ctx->pc = 0x2439A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2439A0u, 0x23FDC4u, 0x23FDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FDCCu;
label_23fdcc:
    // 0x23fdcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23fdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fdd0: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x23FDD0u;
    {
        const bool branch_taken_0x23fdd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23fdd0) {
            ctx->pc = 0x23FE10u;
            goto label_23fe10;
        }
    }
    ctx->pc = 0x23FDD8u;
    // 0x23fdd8: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x23fdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x23fddc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23fddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fde0: 0x24a5c910  addiu       $a1, $a1, -0x36F0
    ctx->pc = 0x23fde0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953232));
    // 0x23fde4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23fde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_23fde8:
    // 0x23fde8: 0x80a30002  lb          $v1, 0x2($a1)
    ctx->pc = 0x23fde8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x23fdec: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x23FDECu;
    {
        const bool branch_taken_0x23fdec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fdec) {
            ctx->pc = 0x23FDF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FDECu;
            // 0x23fdf0: 0xa0a20002  sb          $v0, 0x2($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FDF8u;
            goto label_23fdf8;
        }
    }
    ctx->pc = 0x23FDF4u;
    // 0x23fdf4: 0x0  nop
    ctx->pc = 0x23fdf4u;
    // NOP
label_23fdf8:
    // 0x23fdf8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x23fdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x23fdfc: 0x28830008  slti        $v1, $a0, 0x8
    ctx->pc = 0x23fdfcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23fe00: 0x24a50034  addiu       $a1, $a1, 0x34
    ctx->pc = 0x23fe00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
    // 0x23fe04: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23FE04u;
    {
        const bool branch_taken_0x23fe04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23fe04) {
            ctx->pc = 0x23FDE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fde8;
        }
    }
    ctx->pc = 0x23FE0Cu;
    // 0x23fe0c: 0x0  nop
    ctx->pc = 0x23fe0cu;
    // NOP
label_23fe10:
    // 0x23fe10: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x23fe10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x23fe14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23fe14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fe18: 0xc0908d0  jal         func_242340
    ctx->pc = 0x23FE18u;
    SET_GPR_U32(ctx, 31, 0x23FE20u);
    ctx->pc = 0x23FE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FE18u;
    // 0x23fe1c: 0x24a5c910  addiu       $a1, $a1, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242340u, 0x23FE18u, 0x23FE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE20u;
label_23fe20:
    // 0x23fe20: 0xc08d9f8  jal         func_2367E0
    ctx->pc = 0x23FE20u;
    SET_GPR_U32(ctx, 31, 0x23FE28u);
    ctx->pc = 0x2367E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2367E0u, 0x23FE20u, 0x23FE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE28u;
label_23fe28:
    // 0x23fe28: 0xc0905b8  jal         func_2416E0
    ctx->pc = 0x23FE28u;
    SET_GPR_U32(ctx, 31, 0x23FE30u);
    ctx->pc = 0x2416E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2416E0u, 0x23FE28u, 0x23FE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE30u;
label_23fe30:
    // 0x23fe30: 0xc090784  jal         func_241E10
    ctx->pc = 0x23FE30u;
    SET_GPR_U32(ctx, 31, 0x23FE38u);
    ctx->pc = 0x241E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241E10u, 0x23FE30u, 0x23FE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE38u;
label_23fe38:
    // 0x23fe38: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23fe38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23fe3c: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23FE3Cu;
    SET_GPR_U32(ctx, 31, 0x23FE44u);
    ctx->pc = 0x23FE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FE3Cu;
    // 0x23fe40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23FE3Cu, 0x23FE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE44u;
label_23fe44:
    // 0x23fe44: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23fe44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23fe48: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23FE48u;
    SET_GPR_U32(ctx, 31, 0x23FE50u);
    ctx->pc = 0x23FE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FE48u;
    // 0x23fe4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23FE48u, 0x23FE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE50u;
label_23fe50:
    // 0x23fe50: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23fe50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23fe54: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23FE54u;
    SET_GPR_U32(ctx, 31, 0x23FE5Cu);
    ctx->pc = 0x23FE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FE54u;
    // 0x23fe58: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23FE54u, 0x23FE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE5Cu;
label_23fe5c:
    // 0x23fe5c: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23fe5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23fe60: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23FE60u;
    SET_GPR_U32(ctx, 31, 0x23FE68u);
    ctx->pc = 0x23FE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FE60u;
    // 0x23fe64: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23FE60u, 0x23FE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE68u;
label_23fe68:
    // 0x23fe68: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x23FE68u;
    {
        const bool branch_taken_0x23fe68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fe68) {
            ctx->pc = 0x23FF00u;
            goto label_23ff00;
        }
    }
    ctx->pc = 0x23FE70u;
label_23fe70:
    // 0x23fe70: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23fe70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23fe74: 0xa7829df0  sh          $v0, -0x6210($gp)
    ctx->pc = 0x23fe74u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942192), (uint16_t)GPR_U32(ctx, 2));
    // 0x23fe78: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x23fe78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x23fe7c: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x23FE7Cu;
    {
        const bool branch_taken_0x23fe7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FE7Cu;
        // 0x23fe80: 0xa2430000  sb          $v1, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fe7c) {
            ctx->pc = 0x23FD30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fd30;
        }
    }
    ctx->pc = 0x23FE84u;
label_23fe84:
    // 0x23fe84: 0xc090e70  jal         func_2439C0
    ctx->pc = 0x23FE84u;
    SET_GPR_U32(ctx, 31, 0x23FE8Cu);
    ctx->pc = 0x2439C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2439C0u, 0x23FE84u, 0x23FE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE8Cu;
label_23fe8c:
    // 0x23fe8c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23FE8Cu;
    {
        const bool branch_taken_0x23fe8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fe8c) {
            ctx->pc = 0x23FED0u;
            goto label_23fed0;
        }
    }
    ctx->pc = 0x23FE94u;
    // 0x23fe94: 0x82440001  lb          $a0, 0x1($s2)
    ctx->pc = 0x23fe94u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x23fe98: 0x58800002  blezl       $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23FE98u;
    {
        const bool branch_taken_0x23fe98 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x23fe98) {
            ctx->pc = 0x23FE9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FE98u;
            // 0x23fe9c: 0x41823  negu        $v1, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FEA4u;
            goto label_23fea4;
        }
    }
    ctx->pc = 0x23FEA0u;
    // 0x23fea0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x23fea0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23fea4:
    // 0x23fea4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23fea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fea8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23FEA8u;
    {
        const bool branch_taken_0x23fea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23fea8) {
            ctx->pc = 0x23FED0u;
            goto label_23fed0;
        }
    }
    ctx->pc = 0x23FEB0u;
    // 0x23feb0: 0x58800001  blezl       $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x23FEB0u;
    {
        const bool branch_taken_0x23feb0 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x23feb0) {
            ctx->pc = 0x23FEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FEB0u;
            // 0x23feb4: 0x42023  negu        $a0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FEB8u;
            goto label_23feb8;
        }
    }
    ctx->pc = 0x23FEB8u;
label_23feb8:
    // 0x23feb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23feb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23febc: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23FEBCu;
    {
        const bool branch_taken_0x23febc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23febc) {
            ctx->pc = 0x23FED0u;
            goto label_23fed0;
        }
    }
    ctx->pc = 0x23FEC4u;
    // 0x23fec4: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x23fec4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x23fec8: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x23FEC8u;
    {
        const bool branch_taken_0x23fec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FEC8u;
        // 0x23fecc: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fec8) {
            ctx->pc = 0x23FD30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fd30;
        }
    }
    ctx->pc = 0x23FED0u;
label_23fed0:
    // 0x23fed0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23fed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fed4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x23fed4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x23fed8: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x23FED8u;
    {
        const bool branch_taken_0x23fed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FED8u;
        // 0x23fedc: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fed8) {
            ctx->pc = 0x23FD30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fd30;
        }
    }
    ctx->pc = 0x23FEE0u;
label_23fee0:
    // 0x23fee0: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x23fee0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x23fee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23fee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fee8: 0xc08f4c4  jal         func_23D310
    ctx->pc = 0x23FEE8u;
    SET_GPR_U32(ctx, 31, 0x23FEF0u);
    ctx->pc = 0x23FEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FEE8u;
    // 0x23feec: 0x24c6c910  addiu       $a2, $a2, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D310u, 0x23FEE8u, 0x23FEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FEF0u;
label_23fef0:
    // 0x23fef0: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x23FEF0u;
    {
        const bool branch_taken_0x23fef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FEF0u;
        // 0x23fef4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fef0) {
            ctx->pc = 0x23FDA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fda8;
        }
    }
    ctx->pc = 0x23FEF8u;
label_23fef8:
    // 0x23fef8: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x23FEF8u;
    {
        const bool branch_taken_0x23fef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FEF8u;
        // 0x23fefc: 0xa2220001  sb          $v0, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fef8) {
            ctx->pc = 0x23FD90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fd90;
        }
    }
    ctx->pc = 0x23FF00u;
label_23ff00:
    // 0x23ff00: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x23ff00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23ff04: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x23ff04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23ff08: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23ff08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23ff0c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23ff0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ff10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23ff10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ff14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23ff14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ff18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23ff18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ff1c: 0x3e00008  jr          $ra
    ctx->pc = 0x23FF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FF1Cu;
        // 0x23ff20: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FF24u;
    // 0x23ff24: 0x0  nop
    ctx->pc = 0x23ff24u;
    // NOP
    // 0x23ff28: 0x0  nop
    ctx->pc = 0x23ff28u;
    // NOP
    // 0x23ff2c: 0x0  nop
    ctx->pc = 0x23ff2cu;
    // NOP
    ctx->pc = 0x23ff30u;
}

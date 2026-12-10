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

// Function: sub_00121F20
// Address: 0x121f20 - 0x122010
void sub_00121F20_0x121f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121F20_0x121f20");
#endif

    switch (ctx->pc) {
        case 0x121f20u: goto label_121f20;
        case 0x121f24u: goto label_121f24;
        case 0x121f28u: goto label_121f28;
        case 0x121f2cu: goto label_121f2c;
        case 0x121f30u: goto label_121f30;
        case 0x121f34u: goto label_121f34;
        case 0x121f38u: goto label_121f38;
        case 0x121f3cu: goto label_121f3c;
        case 0x121f40u: goto label_121f40;
        case 0x121f44u: goto label_121f44;
        case 0x121f48u: goto label_121f48;
        case 0x121f4cu: goto label_121f4c;
        case 0x121f50u: goto label_121f50;
        case 0x121f54u: goto label_121f54;
        case 0x121f58u: goto label_121f58;
        case 0x121f5cu: goto label_121f5c;
        case 0x121f60u: goto label_121f60;
        case 0x121f64u: goto label_121f64;
        case 0x121f68u: goto label_121f68;
        case 0x121f6cu: goto label_121f6c;
        case 0x121f70u: goto label_121f70;
        case 0x121f74u: goto label_121f74;
        case 0x121f78u: goto label_121f78;
        case 0x121f7cu: goto label_121f7c;
        case 0x121f80u: goto label_121f80;
        case 0x121f84u: goto label_121f84;
        case 0x121f88u: goto label_121f88;
        case 0x121f8cu: goto label_121f8c;
        case 0x121f90u: goto label_121f90;
        case 0x121f94u: goto label_121f94;
        case 0x121f98u: goto label_121f98;
        case 0x121f9cu: goto label_121f9c;
        case 0x121fa0u: goto label_121fa0;
        case 0x121fa4u: goto label_121fa4;
        case 0x121fa8u: goto label_121fa8;
        case 0x121facu: goto label_121fac;
        case 0x121fb0u: goto label_121fb0;
        case 0x121fb4u: goto label_121fb4;
        case 0x121fb8u: goto label_121fb8;
        case 0x121fbcu: goto label_121fbc;
        case 0x121fc0u: goto label_121fc0;
        case 0x121fc4u: goto label_121fc4;
        case 0x121fc8u: goto label_121fc8;
        case 0x121fccu: goto label_121fcc;
        case 0x121fd0u: goto label_121fd0;
        case 0x121fd4u: goto label_121fd4;
        case 0x121fd8u: goto label_121fd8;
        case 0x121fdcu: goto label_121fdc;
        case 0x121fe0u: goto label_121fe0;
        case 0x121fe4u: goto label_121fe4;
        case 0x121fe8u: goto label_121fe8;
        case 0x121fecu: goto label_121fec;
        case 0x121ff0u: goto label_121ff0;
        case 0x121ff4u: goto label_121ff4;
        case 0x121ff8u: goto label_121ff8;
        case 0x121ffcu: goto label_121ffc;
        case 0x122000u: goto label_122000;
        case 0x122004u: goto label_122004;
        case 0x122008u: goto label_122008;
        case 0x12200cu: goto label_12200c;
        default: break;
    }

    ctx->pc = 0x121f20u;

label_121f20:
    // 0x121f20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x121f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_121f24:
    // 0x121f24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x121f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_121f28:
    // 0x121f28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x121f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_121f2c:
    // 0x121f2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_121f30:
    // 0x121f30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x121f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_121f34:
    // 0x121f34: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x121f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_121f38:
    // 0x121f38: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x121f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_121f3c:
    // 0x121f3c: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x121f3cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_121f40:
    // 0x121f40: 0x14200022  bnez        $at, . + 4 + (0x22 << 2)
label_121f44:
    if (ctx->pc == 0x121F44u) {
        ctx->pc = 0x121F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F40u;
        // 0x121f44: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121F48u;
        goto label_121f48;
    }
    ctx->pc = 0x121F40u;
    {
        const bool branch_taken_0x121f40 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x121F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F40u;
        // 0x121f44: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121f40) {
            ctx->pc = 0x121FCCu;
            goto label_121fcc;
        }
    }
    ctx->pc = 0x121F48u;
label_121f48:
    // 0x121f48: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x121f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_121f4c:
    // 0x121f4c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x121f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_121f50:
    // 0x121f50: 0x50620024  beql        $v1, $v0, . + 4 + (0x24 << 2)
label_121f54:
    if (ctx->pc == 0x121F54u) {
        ctx->pc = 0x121F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F50u;
        // 0x121f54: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121F58u;
        goto label_121f58;
    }
    ctx->pc = 0x121F50u;
    {
        const bool branch_taken_0x121f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x121f50) {
            ctx->pc = 0x121F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121F50u;
            // 0x121f54: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121FE4u;
            goto label_121fe4;
        }
    }
    ctx->pc = 0x121F58u;
label_121f58:
    // 0x121f58: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x121f58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_121f5c:
    // 0x121f5c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x121f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_121f60:
    // 0x121f60: 0xfe200020  sd          $zero, 0x20($s1)
    ctx->pc = 0x121f60u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 0));
label_121f64:
    // 0x121f64: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x121f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_121f68:
    // 0x121f68: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x121f68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
label_121f6c:
    // 0x121f6c: 0xae220034  sw          $v0, 0x34($s1)
    ctx->pc = 0x121f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
label_121f70:
    // 0x121f70: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x121f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_121f74:
    // 0x121f74: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_121f78:
    if (ctx->pc == 0x121F78u) {
        ctx->pc = 0x121F7Cu;
        goto label_121f7c;
    }
    ctx->pc = 0x121F74u;
    {
        const bool branch_taken_0x121f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121f74) {
            ctx->pc = 0x121F94u;
            goto label_121f94;
        }
    }
    ctx->pc = 0x121F7Cu;
label_121f7c:
    // 0x121f7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x121f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_121f80:
    // 0x121f80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x121f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_121f84:
    // 0x121f84: 0x40f809  jalr        $v0
label_121f88:
    if (ctx->pc == 0x121F88u) {
        ctx->pc = 0x121F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F84u;
        // 0x121f88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121F8Cu;
        goto label_121f8c;
    }
    ctx->pc = 0x121F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121F8Cu);
        ctx->pc = 0x121F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F84u;
        // 0x121f88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121F84u, 0x121F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121F8Cu;
label_121f8c:
    // 0x121f8c: 0xfe220040  sd          $v0, 0x40($s1)
    ctx->pc = 0x121f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 64), GPR_U64(ctx, 2));
label_121f90:
    // 0x121f90: 0xfe020038  sd          $v0, 0x38($s0)
    ctx->pc = 0x121f90u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 2));
label_121f94:
    // 0x121f94: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x121f94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_121f98:
    // 0x121f98: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x121f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_121f9c:
    // 0x121f9c: 0x40f809  jalr        $v0
label_121fa0:
    if (ctx->pc == 0x121FA0u) {
        ctx->pc = 0x121FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F9Cu;
        // 0x121fa0: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121FA4u;
        goto label_121fa4;
    }
    ctx->pc = 0x121F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121FA4u);
        ctx->pc = 0x121FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F9Cu;
        // 0x121fa0: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121F9Cu, 0x121FA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121FA4u;
label_121fa4:
    // 0x121fa4: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x121fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_121fa8:
    // 0x121fa8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x121fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_121fac:
    // 0x121fac: 0x40f809  jalr        $v0
label_121fb0:
    if (ctx->pc == 0x121FB0u) {
        ctx->pc = 0x121FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FACu;
        // 0x121fb0: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121FB4u;
        goto label_121fb4;
    }
    ctx->pc = 0x121FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121FB4u);
        ctx->pc = 0x121FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FACu;
        // 0x121fb0: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121FACu, 0x121FB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121FB4u;
label_121fb4:
    // 0x121fb4: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x121fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_121fb8:
    // 0x121fb8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x121fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_121fbc:
    // 0x121fbc: 0x40f809  jalr        $v0
label_121fc0:
    if (ctx->pc == 0x121FC0u) {
        ctx->pc = 0x121FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FBCu;
        // 0x121fc0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121FC4u;
        goto label_121fc4;
    }
    ctx->pc = 0x121FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121FC4u);
        ctx->pc = 0x121FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FBCu;
        // 0x121fc0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121FBCu, 0x121FC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121FC4u;
label_121fc4:
    // 0x121fc4: 0x1000000b  b           . + 4 + (0xB << 2)
label_121fc8:
    if (ctx->pc == 0x121FC8u) {
        ctx->pc = 0x121FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FC4u;
        // 0x121fc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121FCCu;
        goto label_121fcc;
    }
    ctx->pc = 0x121FC4u;
    {
        const bool branch_taken_0x121fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FC4u;
        // 0x121fc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121fc4) {
            ctx->pc = 0x121FF4u;
            goto label_121ff4;
        }
    }
    ctx->pc = 0x121FCCu;
label_121fcc:
    // 0x121fcc: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x121fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_121fd0:
    // 0x121fd0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x121fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_121fd4:
    // 0x121fd4: 0x40f809  jalr        $v0
label_121fd8:
    if (ctx->pc == 0x121FD8u) {
        ctx->pc = 0x121FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FD4u;
        // 0x121fd8: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121FDCu;
        goto label_121fdc;
    }
    ctx->pc = 0x121FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121FDCu);
        ctx->pc = 0x121FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FD4u;
        // 0x121fd8: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121FD4u, 0x121FDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121FDCu;
label_121fdc:
    // 0x121fdc: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_121fe0:
    if (ctx->pc == 0x121FE0u) {
        ctx->pc = 0x121FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FDCu;
        // 0x121fe0: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121FE4u;
        goto label_121fe4;
    }
    ctx->pc = 0x121FDCu;
    {
        const bool branch_taken_0x121fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FDCu;
        // 0x121fe0: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121fdc) {
            ctx->pc = 0x121F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121f4c;
        }
    }
    ctx->pc = 0x121FE4u;
label_121fe4:
    // 0x121fe4: 0xc048510  jal         func_121440
label_121fe8:
    if (ctx->pc == 0x121FE8u) {
        ctx->pc = 0x121FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FE4u;
        // 0x121fe8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121FECu;
        goto label_121fec;
    }
    ctx->pc = 0x121FE4u;
    SET_GPR_U32(ctx, 31, 0x121FECu);
    ctx->pc = 0x121FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121FE4u;
    // 0x121fe8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121440u, 0x121FE4u, 0x121FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121FECu;
label_121fec:
    // 0x121fec: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_121ff0:
    if (ctx->pc == 0x121FF0u) {
        ctx->pc = 0x121FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FECu;
        // 0x121ff0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121FF4u;
        goto label_121ff4;
    }
    ctx->pc = 0x121FECu;
    {
        const bool branch_taken_0x121fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FECu;
        // 0x121ff0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121fec) {
            ctx->pc = 0x121F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121f5c;
        }
    }
    ctx->pc = 0x121FF4u;
label_121ff4:
    // 0x121ff4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x121ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_121ff8:
    // 0x121ff8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x121ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_121ffc:
    // 0x121ffc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121ffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_122000:
    // 0x122000: 0x3e00008  jr          $ra
label_122004:
    if (ctx->pc == 0x122004u) {
        ctx->pc = 0x122004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122000u;
        // 0x122004: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122008u;
        goto label_122008;
    }
    ctx->pc = 0x122000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122000u;
        // 0x122004: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122008u;
label_122008:
    // 0x122008: 0x0  nop
    ctx->pc = 0x122008u;
    // NOP
label_12200c:
    // 0x12200c: 0x0  nop
    ctx->pc = 0x12200cu;
    // NOP
    ctx->pc = 0x122010u;
}

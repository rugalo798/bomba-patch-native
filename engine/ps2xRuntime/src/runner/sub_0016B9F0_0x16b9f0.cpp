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

// Function: sub_0016B9F0
// Address: 0x16b9f0 - 0x16bb48
void sub_0016B9F0_0x16b9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B9F0_0x16b9f0");
#endif

    switch (ctx->pc) {
        case 0x16ba14u: goto label_16ba14;
        case 0x16ba28u: goto label_16ba28;
        case 0x16ba3cu: goto label_16ba3c;
        case 0x16ba68u: goto label_16ba68;
        case 0x16baa4u: goto label_16baa4;
        case 0x16bac4u: goto label_16bac4;
        case 0x16baccu: goto label_16bacc;
        case 0x16bad8u: goto label_16bad8;
        case 0x16bae4u: goto label_16bae4;
        case 0x16baf8u: goto label_16baf8;
        case 0x16bb00u: goto label_16bb00;
        case 0x16bb08u: goto label_16bb08;
        case 0x16bb20u: goto label_16bb20;
        case 0x16bb30u: goto label_16bb30;
        default: break;
    }

    ctx->pc = 0x16b9f0u;

    // 0x16b9f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16b9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16b9f4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16b9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16b9f8: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x16b9f8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
    // 0x16b9fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16ba00: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ba00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16ba04: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16ba04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16ba08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16ba08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16ba0c: 0xc05d580  jal         func_175600
    ctx->pc = 0x16BA0Cu;
    SET_GPR_U32(ctx, 31, 0x16BA14u);
    ctx->pc = 0x16BA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BA0Cu;
    // 0x16ba10: 0x26649b34  addiu       $a0, $s3, -0x64CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294941492));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175600u, 0x16BA0Cu, 0x16BA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BA14u;
label_16ba14:
    // 0x16ba14: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x16BA14u;
    {
        const bool branch_taken_0x16ba14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BA14u;
        // 0x16ba18: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ba14) {
            ctx->pc = 0x16BA4Cu;
            goto label_16ba4c;
        }
    }
    ctx->pc = 0x16BA1Cu;
    // 0x16ba1c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x16ba1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16ba20: 0x24509ba0  addiu       $s0, $v0, -0x6460
    ctx->pc = 0x16ba20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941600));
    // 0x16ba24: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x16ba24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_16ba28:
    // 0x16ba28: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x16ba28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16ba2c: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x16BA2Cu;
    {
        const bool branch_taken_0x16ba2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x16ba2c) {
            ctx->pc = 0x16BA30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16BA2Cu;
            // 0x16ba30: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16BA40u;
            goto label_16ba40;
        }
    }
    ctx->pc = 0x16BA34u;
    // 0x16ba34: 0xc05ae4a  jal         func_16B928
    ctx->pc = 0x16BA34u;
    SET_GPR_U32(ctx, 31, 0x16BA3Cu);
    ctx->pc = 0x16BA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BA34u;
    // 0x16ba38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B928u, 0x16BA34u, 0x16BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BA3Cu;
label_16ba3c:
    // 0x16ba3c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x16ba3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_16ba40:
    // 0x16ba40: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16BA40u;
    {
        const bool branch_taken_0x16ba40 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x16BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BA40u;
        // 0x16ba44: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ba40) {
            ctx->pc = 0x16BA28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ba28;
        }
    }
    ctx->pc = 0x16BA48u;
    // 0x16ba48: 0xae609b34  sw          $zero, -0x64CC($s3)
    ctx->pc = 0x16ba48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294941492), GPR_U32(ctx, 0));
label_16ba4c:
    // 0x16ba4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ba4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ba50: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ba50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16ba54: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16ba54u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ba58: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16ba58u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16ba5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16ba5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ba60: 0x3e00008  jr          $ra
    ctx->pc = 0x16BA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BA60u;
        // 0x16ba64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BA68u;
label_16ba68:
    // 0x16ba68: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16ba68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16ba6c: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16ba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16ba70: 0xac449b2c  sw          $a0, -0x64D4($v0)
    ctx->pc = 0x16ba70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x369B2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x369B2Cu, _value); } while (0);
    // 0x16ba74: 0x3e00008  jr          $ra
    ctx->pc = 0x16BA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BA74u;
        // 0x16ba78: 0xac659b30  sw          $a1, -0x64D0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294941488), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BA7Cu;
    // 0x16ba7c: 0x0  nop
    ctx->pc = 0x16ba7cu;
    // NOP
    // 0x16ba80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16ba80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16ba84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16ba84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ba88: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16ba88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16ba8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16ba8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ba90: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x16ba90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x16ba94: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x16BA94u;
    {
        const bool branch_taken_0x16ba94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BA94u;
        // 0x16ba98: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ba94) {
            ctx->pc = 0x16BB0Cu;
            goto label_16bb0c;
        }
    }
    ctx->pc = 0x16BA9Cu;
    // 0x16ba9c: 0xc05b3c8  jal         func_16CF20
    ctx->pc = 0x16BA9Cu;
    SET_GPR_U32(ctx, 31, 0x16BAA4u);
    ctx->pc = 0x16BAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BA9Cu;
    // 0x16baa0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CF20u, 0x16BA9Cu, 0x16BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BAA4u;
label_16baa4:
    // 0x16baa4: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16baa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16baa8: 0x24519e10  addiu       $s1, $v0, -0x61F0
    ctx->pc = 0x16baa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942224));
    // 0x16baac: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x16baacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x16bab0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16bab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bab4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x16BAB4u;
    {
        const bool branch_taken_0x16bab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16BAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BAB4u;
        // 0x16bab8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bab4) {
            ctx->pc = 0x16BB08u;
            goto label_16bb08;
        }
    }
    ctx->pc = 0x16BABCu;
    // 0x16babc: 0xc05b18a  jal         func_16C628
    ctx->pc = 0x16BABCu;
    SET_GPR_U32(ctx, 31, 0x16BAC4u);
    ctx->pc = 0x16C628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C628u, 0x16BABCu, 0x16BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BAC4u;
label_16bac4:
    // 0x16bac4: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BAC4u;
    SET_GPR_U32(ctx, 31, 0x16BACCu);
    ctx->pc = 0x16BAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BAC4u;
    // 0x16bac8: 0x24044200  addiu       $a0, $zero, 0x4200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BAC4u, 0x16BACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BACCu;
label_16bacc:
    // 0x16bacc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16baccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bad0: 0xc05a32c  jal         func_168CB0
    ctx->pc = 0x16BAD0u;
    SET_GPR_U32(ctx, 31, 0x16BAD8u);
    ctx->pc = 0x16BAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BAD0u;
    // 0x16bad4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168CB0u, 0x16BAD0u, 0x16BAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BAD8u;
label_16bad8:
    // 0x16bad8: 0x24044201  addiu       $a0, $zero, 0x4201
    ctx->pc = 0x16bad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16897));
    // 0x16badc: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BADCu;
    SET_GPR_U32(ctx, 31, 0x16BAE4u);
    ctx->pc = 0x16BAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BADCu;
    // 0x16bae0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BADCu, 0x16BAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BAE4u;
label_16bae4:
    // 0x16bae4: 0x24044300  addiu       $a0, $zero, 0x4300
    ctx->pc = 0x16bae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17152));
    // 0x16bae8: 0x6000008  bltz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16BAE8u;
    {
        const bool branch_taken_0x16bae8 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x16BAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BAE8u;
        // 0x16baec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bae8) {
            ctx->pc = 0x16BB0Cu;
            goto label_16bb0c;
        }
    }
    ctx->pc = 0x16BAF0u;
    // 0x16baf0: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BAF0u;
    SET_GPR_U32(ctx, 31, 0x16BAF8u);
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BAF0u, 0x16BAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BAF8u;
label_16baf8:
    // 0x16baf8: 0xc05a346  jal         func_168D18
    ctx->pc = 0x16BAF8u;
    SET_GPR_U32(ctx, 31, 0x16BB00u);
    ctx->pc = 0x16BAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BAF8u;
    // 0x16bafc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168D18u, 0x16BAF8u, 0x16BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BB00u;
label_16bb00:
    // 0x16bb00: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16BB00u;
    SET_GPR_U32(ctx, 31, 0x16BB08u);
    ctx->pc = 0x16BB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BB00u;
    // 0x16bb04: 0x24044301  addiu       $a0, $zero, 0x4301 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17153));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16BB00u, 0x16BB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BB08u;
label_16bb08:
    // 0x16bb08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16bb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16bb0c:
    // 0x16bb0c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16bb0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16bb10: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x16bb10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16bb14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16bb14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16bb18: 0x3e00008  jr          $ra
    ctx->pc = 0x16BB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB18u;
        // 0x16bb1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BB20u;
label_16bb20:
    // 0x16bb20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16bb24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16bb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16bb28: 0xc05aed2  jal         func_16BB48
    ctx->pc = 0x16BB28u;
    SET_GPR_U32(ctx, 31, 0x16BB30u);
    ctx->pc = 0x16BB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB48u, 0x16BB28u, 0x16BB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BB30u;
label_16bb30:
    // 0x16bb30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16bb34: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16bb34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16bb38: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x16bb38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x16bb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x16BB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB3Cu;
        // 0x16bb40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BB44u;
    // 0x16bb44: 0x0  nop
    ctx->pc = 0x16bb44u;
    // NOP
    ctx->pc = 0x16bb48u;
}

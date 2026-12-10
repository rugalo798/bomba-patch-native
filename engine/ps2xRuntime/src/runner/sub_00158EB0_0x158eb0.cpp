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

// Function: sub_00158EB0
// Address: 0x158eb0 - 0x159000
void sub_00158EB0_0x158eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158EB0_0x158eb0");
#endif

    switch (ctx->pc) {
        case 0x158eecu: goto label_158eec;
        case 0x158f00u: goto label_158f00;
        case 0x158f14u: goto label_158f14;
        case 0x158f38u: goto label_158f38;
        case 0x158f50u: goto label_158f50;
        case 0x158f5cu: goto label_158f5c;
        case 0x158fa4u: goto label_158fa4;
        case 0x158fdcu: goto label_158fdc;
        case 0x158fe4u: goto label_158fe4;
        case 0x158fecu: goto label_158fec;
        default: break;
    }

    ctx->pc = 0x158eb0u;

    // 0x158eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x158eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x158eb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158eb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x158eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158ebc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x158ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x158ec0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x158ec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158ec4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x158ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x158ec8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x158ec8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158ecc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x158eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x158ed0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x158ed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158ed4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x158ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158ed8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x158ed8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158edc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x158edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x158ee0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x158ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x158ee4: 0xc055b26  jal         func_156C98
    ctx->pc = 0x158EE4u;
    SET_GPR_U32(ctx, 31, 0x158EECu);
    ctx->pc = 0x158EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158EE4u;
    // 0x158ee8: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x158EE4u, 0x158EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158EECu;
label_158eec:
    // 0x158eec: 0x56000004  bnel        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x158EECu;
    {
        const bool branch_taken_0x158eec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x158eec) {
            ctx->pc = 0x158EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158EECu;
            // 0x158ef0: 0x82020001  lb          $v0, 0x1($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158F00u;
            goto label_158f00;
        }
    }
    ctx->pc = 0x158EF4u;
    // 0x158ef4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x158ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x158ef8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x158EF8u;
    {
        const bool branch_taken_0x158ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158EF8u;
        // 0x158efc: 0x2484a3b8  addiu       $a0, $a0, -0x5C48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158ef8) {
            ctx->pc = 0x158F54u;
            goto label_158f54;
        }
    }
    ctx->pc = 0x158F00u;
label_158f00:
    // 0x158f00: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x158f00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x158f04: 0x14530003  bne         $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x158F04u;
    {
        const bool branch_taken_0x158f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x158f04) {
            ctx->pc = 0x158F14u;
            goto label_158f14;
        }
    }
    ctx->pc = 0x158F0Cu;
    // 0x158f0c: 0xc0562c6  jal         func_158B18
    ctx->pc = 0x158F0Cu;
    SET_GPR_U32(ctx, 31, 0x158F14u);
    ctx->pc = 0x158F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158F0Cu;
    // 0x158f10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B18u, 0x158F0Cu, 0x158F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158F14u;
label_158f14:
    // 0x158f14: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x158F14u;
    {
        const bool branch_taken_0x158f14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x158F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158F14u;
        // 0x158f18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158f14) {
            ctx->pc = 0x158F28u;
            goto label_158f28;
        }
    }
    ctx->pc = 0x158F1Cu;
    // 0x158f1c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x158F1Cu;
    {
        const bool branch_taken_0x158f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158F1Cu;
        // 0x158f20: 0xae120014  sw          $s2, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158f1c) {
            ctx->pc = 0x158F68u;
            goto label_158f68;
        }
    }
    ctx->pc = 0x158F24u;
    // 0x158f24: 0x0  nop
    ctx->pc = 0x158f24u;
    // NOP
label_158f28:
    // 0x158f28: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x158F28u;
    {
        const bool branch_taken_0x158f28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x158f28) {
            ctx->pc = 0x158F38u;
            goto label_158f38;
        }
    }
    ctx->pc = 0x158F30u;
    // 0x158f30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x158F30u;
    {
        const bool branch_taken_0x158f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158F30u;
        // 0x158f34: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158f30) {
            ctx->pc = 0x158F44u;
            goto label_158f44;
        }
    }
    ctx->pc = 0x158F38u;
label_158f38:
    // 0x158f38: 0x16330005  bne         $s1, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x158F38u;
    {
        const bool branch_taken_0x158f38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x158F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158F38u;
        // 0x158f3c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158f38) {
            ctx->pc = 0x158F50u;
            goto label_158f50;
        }
    }
    ctx->pc = 0x158F40u;
    // 0x158f40: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x158f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_158f44:
    // 0x158f44: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x158f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x158f48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x158F48u;
    {
        const bool branch_taken_0x158f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158F48u;
        // 0x158f4c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158f48) {
            ctx->pc = 0x158F68u;
            goto label_158f68;
        }
    }
    ctx->pc = 0x158F50u;
label_158f50:
    // 0x158f50: 0x2484a3e0  addiu       $a0, $a0, -0x5C20
    ctx->pc = 0x158f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943712));
label_158f54:
    // 0x158f54: 0xc055a16  jal         func_156858
    ctx->pc = 0x158F54u;
    SET_GPR_U32(ctx, 31, 0x158F5Cu);
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x158F54u, 0x158F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158F5Cu;
label_158f5c:
    // 0x158f5c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x158F5Cu;
    {
        const bool branch_taken_0x158f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158F5Cu;
        // 0x158f60: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158f5c) {
            ctx->pc = 0x158FA8u;
            goto label_158fa8;
        }
    }
    ctx->pc = 0x158F64u;
    // 0x158f64: 0x0  nop
    ctx->pc = 0x158f64u;
    // NOP
label_158f68:
    // 0x158f68: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x158f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x158f6c: 0x4430004  bgezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x158F6Cu;
    {
        const bool branch_taken_0x158f6c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x158f6c) {
            ctx->pc = 0x158F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158F6Cu;
            // 0x158f70: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158F80u;
            goto label_158f80;
        }
    }
    ctx->pc = 0x158F74u;
    // 0x158f74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x158F74u;
    {
        const bool branch_taken_0x158f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158F74u;
        // 0x158f78: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158f74) {
            ctx->pc = 0x158F8Cu;
            goto label_158f8c;
        }
    }
    ctx->pc = 0x158F7Cu;
    // 0x158f7c: 0x0  nop
    ctx->pc = 0x158f7cu;
    // NOP
label_158f80:
    // 0x158f80: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x158f80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x158f84: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x158F84u;
    {
        const bool branch_taken_0x158f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x158f84) {
            ctx->pc = 0x158F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158F84u;
            // 0x158f88: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158F8Cu;
            goto label_158f8c;
        }
    }
    ctx->pc = 0x158F8Cu;
label_158f8c:
    // 0x158f8c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x158f8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158f90: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x158f90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158f94: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x158f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x158f98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x158f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158f9c: 0xc055b26  jal         func_156C98
    ctx->pc = 0x158F9Cu;
    SET_GPR_U32(ctx, 31, 0x158FA4u);
    ctx->pc = 0x158FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158F9Cu;
    // 0x158fa0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x158F9Cu, 0x158FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158FA4u;
label_158fa4:
    // 0x158fa4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x158fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_158fa8:
    // 0x158fa8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158fa8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158fac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158facu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158fb0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x158fb0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158fb4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x158fb4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158fb8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x158fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x158FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158FBCu;
        // 0x158fc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158FC4u;
    // 0x158fc4: 0x0  nop
    ctx->pc = 0x158fc4u;
    // NOP
    // 0x158fc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x158fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x158fcc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158fd0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x158fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x158fd4: 0xc0565d4  jal         func_159750
    ctx->pc = 0x158FD4u;
    SET_GPR_U32(ctx, 31, 0x158FDCu);
    ctx->pc = 0x158FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158FD4u;
    // 0x158fd8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x158FD4u, 0x158FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158FDCu;
label_158fdc:
    // 0x158fdc: 0xc056400  jal         func_159000
    ctx->pc = 0x158FDCu;
    SET_GPR_U32(ctx, 31, 0x158FE4u);
    ctx->pc = 0x158FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158FDCu;
    // 0x158fe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159000u, 0x158FDCu, 0x158FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158FE4u;
label_158fe4:
    // 0x158fe4: 0xc0565da  jal         func_159768
    ctx->pc = 0x158FE4u;
    SET_GPR_U32(ctx, 31, 0x158FECu);
    ctx->pc = 0x158FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158FE4u;
    // 0x158fe8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x158FE4u, 0x158FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158FECu;
label_158fec:
    // 0x158fec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x158fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158ff0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x158ff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158ff4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158ff4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x158FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158FF8u;
        // 0x158ffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159000u;
}

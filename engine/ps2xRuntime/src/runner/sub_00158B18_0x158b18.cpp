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

// Function: sub_00158B18
// Address: 0x158b18 - 0x158c40
void sub_00158B18_0x158b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158B18_0x158b18");
#endif

    switch (ctx->pc) {
        case 0x158b44u: goto label_158b44;
        case 0x158b58u: goto label_158b58;
        case 0x158b60u: goto label_158b60;
        case 0x158b80u: goto label_158b80;
        case 0x158b94u: goto label_158b94;
        case 0x158ba8u: goto label_158ba8;
        case 0x158bb0u: goto label_158bb0;
        case 0x158bb8u: goto label_158bb8;
        case 0x158bccu: goto label_158bcc;
        case 0x158bd4u: goto label_158bd4;
        case 0x158becu: goto label_158bec;
        case 0x158c1cu: goto label_158c1c;
        case 0x158c24u: goto label_158c24;
        case 0x158c2cu: goto label_158c2c;
        default: break;
    }

    ctx->pc = 0x158b18u;

    // 0x158b18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x158b1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x158b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158b20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158b24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x158b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158b28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x158b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158b2c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x158b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x158b30: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x158b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x158b34: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x158b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x158b38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x158b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x158b3c: 0xc055b26  jal         func_156C98
    ctx->pc = 0x158B3Cu;
    SET_GPR_U32(ctx, 31, 0x158B44u);
    ctx->pc = 0x158B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158B3Cu;
    // 0x158b40: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x158B3Cu, 0x158B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158B44u;
label_158b44:
    // 0x158b44: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x158b44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x158b48: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x158B48u;
    {
        const bool branch_taken_0x158b48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x158B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158B48u;
        // 0x158b4c: 0x2484a308  addiu       $a0, $a0, -0x5CF8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158b48) {
            ctx->pc = 0x158B60u;
            goto label_158b60;
        }
    }
    ctx->pc = 0x158B50u;
    // 0x158b50: 0xc055a16  jal         func_156858
    ctx->pc = 0x158B50u;
    SET_GPR_U32(ctx, 31, 0x158B58u);
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x158B50u, 0x158B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158B58u;
label_158b58:
    // 0x158b58: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x158B58u;
    {
        const bool branch_taken_0x158b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158B58u;
        // 0x158b5c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158b58) {
            ctx->pc = 0x158BF0u;
            goto label_158bf0;
        }
    }
    ctx->pc = 0x158B60u;
label_158b60:
    // 0x158b60: 0x82030001  lb          $v1, 0x1($s0)
    ctx->pc = 0x158b60u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x158b64: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x158b64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158b68: 0x10710020  beq         $v1, $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x158B68u;
    {
        const bool branch_taken_0x158b68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x158B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158B68u;
        // 0x158b6c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158b68) {
            ctx->pc = 0x158BECu;
            goto label_158bec;
        }
    }
    ctx->pc = 0x158B70u;
    // 0x158b70: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x158B70u;
    {
        const bool branch_taken_0x158b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x158b70) {
            ctx->pc = 0x158B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158B70u;
            // 0x158b74: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158B80u;
            goto label_158b80;
        }
    }
    ctx->pc = 0x158B78u;
    // 0x158b78: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x158B78u;
    {
        const bool branch_taken_0x158b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158B78u;
        // 0x158b7c: 0xa2110001  sb          $s1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158b78) {
            ctx->pc = 0x158BECu;
            goto label_158bec;
        }
    }
    ctx->pc = 0x158B80u;
label_158b80:
    // 0x158b80: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x158B80u;
    {
        const bool branch_taken_0x158b80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x158b80) {
            ctx->pc = 0x158BA0u;
            goto label_158ba0;
        }
    }
    ctx->pc = 0x158B88u;
    // 0x158b88: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x158b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x158b8c: 0xc055a16  jal         func_156858
    ctx->pc = 0x158B8Cu;
    SET_GPR_U32(ctx, 31, 0x158B94u);
    ctx->pc = 0x158B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158B8Cu;
    // 0x158b90: 0x2484a330  addiu       $a0, $a0, -0x5CD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x158B8Cu, 0x158B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158B94u;
label_158b94:
    // 0x158b94: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x158B94u;
    {
        const bool branch_taken_0x158b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158B94u;
        // 0x158b98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158b94) {
            ctx->pc = 0x158BF0u;
            goto label_158bf0;
        }
    }
    ctx->pc = 0x158B9Cu;
    // 0x158b9c: 0x0  nop
    ctx->pc = 0x158b9cu;
    // NOP
label_158ba0:
    // 0x158ba0: 0xc057ac8  jal         func_15EB20
    ctx->pc = 0x158BA0u;
    SET_GPR_U32(ctx, 31, 0x158BA8u);
    ctx->pc = 0x15EB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EB20u, 0x158BA0u, 0x158BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158BA8u;
label_158ba8:
    // 0x158ba8: 0xc05549a  jal         func_155268
    ctx->pc = 0x158BA8u;
    SET_GPR_U32(ctx, 31, 0x158BB0u);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x158BA8u, 0x158BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158BB0u;
label_158bb0:
    // 0x158bb0: 0xc057a3e  jal         func_15E8F8
    ctx->pc = 0x158BB0u;
    SET_GPR_U32(ctx, 31, 0x158BB8u);
    ctx->pc = 0x158BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158BB0u;
    // 0x158bb4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E8F8u, 0x158BB0u, 0x158BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158BB8u;
label_158bb8:
    // 0x158bb8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x158bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x158bbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x158bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158bc0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x158bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158bc4: 0xc05610a  jal         func_158428
    ctx->pc = 0x158BC4u;
    SET_GPR_U32(ctx, 31, 0x158BCCu);
    ctx->pc = 0x158BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158BC4u;
    // 0x158bc8: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158428u, 0x158BC4u, 0x158BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158BCCu;
label_158bcc:
    // 0x158bcc: 0xc0554a0  jal         func_155280
    ctx->pc = 0x158BCCu;
    SET_GPR_U32(ctx, 31, 0x158BD4u);
    ctx->pc = 0x158BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158BCCu;
    // 0x158bd0: 0xa2110001  sb          $s1, 0x1($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x158BCCu, 0x158BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158BD4u;
label_158bd4:
    // 0x158bd4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x158bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x158bd8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x158bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158bdc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x158bdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158be0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x158be0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x158be4: 0xc055b26  jal         func_156C98
    ctx->pc = 0x158BE4u;
    SET_GPR_U32(ctx, 31, 0x158BECu);
    ctx->pc = 0x158BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158BE4u;
    // 0x158be8: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x158BE4u, 0x158BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158BECu;
label_158bec:
    // 0x158bec: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x158becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_158bf0:
    // 0x158bf0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158bf0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158bf4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158bf4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158bf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x158bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x158BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158BFCu;
        // 0x158c00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158C04u;
    // 0x158c04: 0x0  nop
    ctx->pc = 0x158c04u;
    // NOP
    // 0x158c08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x158c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x158c0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158c10: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x158c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x158c14: 0xc0565d4  jal         func_159750
    ctx->pc = 0x158C14u;
    SET_GPR_U32(ctx, 31, 0x158C1Cu);
    ctx->pc = 0x158C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158C14u;
    // 0x158c18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x158C14u, 0x158C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C1Cu;
label_158c1c:
    // 0x158c1c: 0xc056310  jal         func_158C40
    ctx->pc = 0x158C1Cu;
    SET_GPR_U32(ctx, 31, 0x158C24u);
    ctx->pc = 0x158C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158C1Cu;
    // 0x158c20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158C40u, 0x158C1Cu, 0x158C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C24u;
label_158c24:
    // 0x158c24: 0xc0565da  jal         func_159768
    ctx->pc = 0x158C24u;
    SET_GPR_U32(ctx, 31, 0x158C2Cu);
    ctx->pc = 0x158C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158C24u;
    // 0x158c28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x158C24u, 0x158C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C2Cu;
label_158c2c:
    // 0x158c2c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x158c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158c30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x158c30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158c34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158c34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158c38: 0x3e00008  jr          $ra
    ctx->pc = 0x158C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158C38u;
        // 0x158c3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158C40u;
}

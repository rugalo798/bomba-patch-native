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

// Function: sub_00158C40
// Address: 0x158c40 - 0x158d08
void sub_00158C40_0x158c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158C40_0x158c40");
#endif

    switch (ctx->pc) {
        case 0x158c6cu: goto label_158c6c;
        case 0x158c80u: goto label_158c80;
        case 0x158c88u: goto label_158c88;
        case 0x158ca8u: goto label_158ca8;
        case 0x158cbcu: goto label_158cbc;
        case 0x158cd0u: goto label_158cd0;
        case 0x158cecu: goto label_158cec;
        default: break;
    }

    ctx->pc = 0x158c40u;

    // 0x158c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x158c44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x158c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158c48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158c4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x158c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158c50: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x158c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158c54: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x158c54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x158c58: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x158c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x158c5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x158c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x158c60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x158c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x158c64: 0xc055b26  jal         func_156C98
    ctx->pc = 0x158C64u;
    SET_GPR_U32(ctx, 31, 0x158C6Cu);
    ctx->pc = 0x158C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158C64u;
    // 0x158c68: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x158C64u, 0x158C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C6Cu;
label_158c6c:
    // 0x158c6c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x158c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x158c70: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x158C70u;
    {
        const bool branch_taken_0x158c70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x158C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158C70u;
        // 0x158c74: 0x2484a360  addiu       $a0, $a0, -0x5CA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158c70) {
            ctx->pc = 0x158C88u;
            goto label_158c88;
        }
    }
    ctx->pc = 0x158C78u;
    // 0x158c78: 0xc055a16  jal         func_156858
    ctx->pc = 0x158C78u;
    SET_GPR_U32(ctx, 31, 0x158C80u);
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x158C78u, 0x158C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158C80u;
label_158c80:
    // 0x158c80: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x158C80u;
    {
        const bool branch_taken_0x158c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158C80u;
        // 0x158c84: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158c80) {
            ctx->pc = 0x158CF0u;
            goto label_158cf0;
        }
    }
    ctx->pc = 0x158C88u;
label_158c88:
    // 0x158c88: 0x82030001  lb          $v1, 0x1($s0)
    ctx->pc = 0x158c88u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x158c8c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x158c8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158c90: 0x10710016  beq         $v1, $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x158C90u;
    {
        const bool branch_taken_0x158c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x158C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158C90u;
        // 0x158c94: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158c90) {
            ctx->pc = 0x158CECu;
            goto label_158cec;
        }
    }
    ctx->pc = 0x158C98u;
    // 0x158c98: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x158C98u;
    {
        const bool branch_taken_0x158c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x158c98) {
            ctx->pc = 0x158C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158C98u;
            // 0x158c9c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158CA8u;
            goto label_158ca8;
        }
    }
    ctx->pc = 0x158CA0u;
    // 0x158ca0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x158CA0u;
    {
        const bool branch_taken_0x158ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158CA0u;
        // 0x158ca4: 0xa2110001  sb          $s1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158ca0) {
            ctx->pc = 0x158CECu;
            goto label_158cec;
        }
    }
    ctx->pc = 0x158CA8u;
label_158ca8:
    // 0x158ca8: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x158CA8u;
    {
        const bool branch_taken_0x158ca8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x158ca8) {
            ctx->pc = 0x158CC8u;
            goto label_158cc8;
        }
    }
    ctx->pc = 0x158CB0u;
    // 0x158cb0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x158cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x158cb4: 0xc055a16  jal         func_156858
    ctx->pc = 0x158CB4u;
    SET_GPR_U32(ctx, 31, 0x158CBCu);
    ctx->pc = 0x158CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158CB4u;
    // 0x158cb8: 0x2484a388  addiu       $a0, $a0, -0x5C78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x158CB4u, 0x158CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158CBCu;
label_158cbc:
    // 0x158cbc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x158CBCu;
    {
        const bool branch_taken_0x158cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158CBCu;
        // 0x158cc0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158cbc) {
            ctx->pc = 0x158CF0u;
            goto label_158cf0;
        }
    }
    ctx->pc = 0x158CC4u;
    // 0x158cc4: 0x0  nop
    ctx->pc = 0x158cc4u;
    // NOP
label_158cc8:
    // 0x158cc8: 0xc057aa2  jal         func_15EA88
    ctx->pc = 0x158CC8u;
    SET_GPR_U32(ctx, 31, 0x158CD0u);
    ctx->pc = 0x15EA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EA88u, 0x158CC8u, 0x158CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158CD0u;
label_158cd0:
    // 0x158cd0: 0xa2110003  sb          $s1, 0x3($s0)
    ctx->pc = 0x158cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 17));
    // 0x158cd4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x158cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x158cd8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x158cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158cdc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x158cdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158ce0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x158ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x158ce4: 0xc055b26  jal         func_156C98
    ctx->pc = 0x158CE4u;
    SET_GPR_U32(ctx, 31, 0x158CECu);
    ctx->pc = 0x158CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158CE4u;
    // 0x158ce8: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x158CE4u, 0x158CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158CECu;
label_158cec:
    // 0x158cec: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x158cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_158cf0:
    // 0x158cf0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158cf0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158cf4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158cf4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158cf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x158cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x158CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158CFCu;
        // 0x158d00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158D04u;
    // 0x158d04: 0x0  nop
    ctx->pc = 0x158d04u;
    // NOP
    ctx->pc = 0x158d08u;
}

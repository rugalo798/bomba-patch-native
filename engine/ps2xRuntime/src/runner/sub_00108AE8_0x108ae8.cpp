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

// Function: sub_00108AE8
// Address: 0x108ae8 - 0x108b90
void sub_00108AE8_0x108ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108AE8_0x108ae8");
#endif

    switch (ctx->pc) {
        case 0x108b00u: goto label_108b00;
        case 0x108b18u: goto label_108b18;
        case 0x108b5cu: goto label_108b5c;
        case 0x108b64u: goto label_108b64;
        case 0x108b78u: goto label_108b78;
        default: break;
    }

    ctx->pc = 0x108ae8u;

    // 0x108ae8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x108ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x108aec: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x108aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x108af0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x108af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x108af4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x108af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x108af8: 0xc043d08  jal         func_10F420
    ctx->pc = 0x108AF8u;
    SET_GPR_U32(ctx, 31, 0x108B00u);
    ctx->pc = 0x108AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108AF8u;
    // 0x108afc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x108AF8u, 0x108B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108B00u;
label_108b00:
    // 0x108b00: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x108b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x108b04: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x108b04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108b08: 0x18800019  blez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x108B08u;
    {
        const bool branch_taken_0x108b08 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x108B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B08u;
        // 0x108b0c: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108b08) {
            ctx->pc = 0x108B70u;
            goto label_108b70;
        }
    }
    ctx->pc = 0x108B10u;
    // 0x108b10: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x108b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x108b14: 0x0  nop
    ctx->pc = 0x108b14u;
    // NOP
label_108b18:
    // 0x108b18: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x108b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x108b1c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x108b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x108b20: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x108B20u;
    {
        const bool branch_taken_0x108b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x108b20) {
            ctx->pc = 0x108B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108B20u;
            // 0x108b24: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108B64u;
            goto label_108b64;
        }
    }
    ctx->pc = 0x108B28u;
    // 0x108b28: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x108b28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x108b2c: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x108b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x108b30: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x108b30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x108b34: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x108b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x108b38: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x108b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x108b3c: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x108B3Cu;
    {
        const bool branch_taken_0x108b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x108B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B3Cu;
        // 0x108b40: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108b3c) {
            ctx->pc = 0x108B50u;
            goto label_108b50;
        }
    }
    ctx->pc = 0x108B44u;
    // 0x108b44: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x108b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x108b48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x108b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x108b4c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x108b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_108b50:
    // 0x108b50: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x108b50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
    // 0x108b54: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x108B54u;
    SET_GPR_U32(ctx, 31, 0x108B5Cu);
    ctx->pc = 0x108B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108B54u;
    // 0x108b58: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x108B54u, 0x108B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108B5Cu;
label_108b5c:
    // 0x108b5c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x108B5Cu;
    {
        const bool branch_taken_0x108b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B5Cu;
        // 0x108b60: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108b5c) {
            ctx->pc = 0x108B7Cu;
            goto label_108b7c;
        }
    }
    ctx->pc = 0x108B64u;
label_108b64:
    // 0x108b64: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x108b64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x108b68: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x108B68u;
    {
        const bool branch_taken_0x108b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x108B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B68u;
        // 0x108b6c: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108b68) {
            ctx->pc = 0x108B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108b18;
        }
    }
    ctx->pc = 0x108B70u;
label_108b70:
    // 0x108b70: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x108B70u;
    SET_GPR_U32(ctx, 31, 0x108B78u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x108B70u, 0x108B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108B78u;
label_108b78:
    // 0x108b78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x108b78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_108b7c:
    // 0x108b7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x108b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x108b80: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x108b80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x108b84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x108b84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x108b88: 0x3e00008  jr          $ra
    ctx->pc = 0x108B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B88u;
        // 0x108b8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108B90u;
}

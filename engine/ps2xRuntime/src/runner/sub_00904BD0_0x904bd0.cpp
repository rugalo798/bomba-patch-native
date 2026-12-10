#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_defaultdataset_functions.h"


#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00904BD0
// Address: 0x904bd0 - 0x904cc0
void sub_00904BD0_0x904bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00904BD0_0x904bd0");
#endif

    switch (ctx->pc) {
        case 0x904be4u: goto label_904be4;
        case 0x904c20u: goto label_904c20;
        case 0x904c28u: goto label_904c28;
        case 0x904c54u: goto label_904c54;
        case 0x904c64u: goto label_904c64;
        case 0x904c6cu: goto label_904c6c;
        case 0x904c88u: goto label_904c88;
        case 0x904c9cu: goto label_904c9c;
        default: break;
    }

    ctx->pc = 0x904bd0u;

    // 0x904bd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x904bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x904bd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x904bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x904bd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x904bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x904bdc: 0xc0863a4  jal         func_218E90
    ctx->pc = 0x904BDCu;
    SET_GPR_U32(ctx, 31, 0x904BE4u);
    ctx->pc = 0x904BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904BDCu;
    // 0x904be0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E90u, 0x904BDCu, 0x904BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904BE4u;
label_904be4:
    // 0x904be4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x904be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x904be8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x904be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x904bec: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x904becu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x904bf0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x904bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x904bf4: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x904bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x904bf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x904bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904bfc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x904bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x904c00: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x904c00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x904c04: 0xa0450003  sb          $a1, 0x3($v0)
    ctx->pc = 0x904c04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x904c08: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x904c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x904c0c: 0xa0440005  sb          $a0, 0x5($v0)
    ctx->pc = 0x904c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x904c10: 0xa0430006  sb          $v1, 0x6($v0)
    ctx->pc = 0x904c10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x904c14: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x904c14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x904c18: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x904C18u;
    SET_GPR_U32(ctx, 31, 0x904C20u);
    ctx->pc = 0x904C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904C18u;
    // 0x904c1c: 0xa0400007  sb          $zero, 0x7($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x904C18u, 0x904C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904C20u;
label_904c20:
    // 0x904c20: 0xc045358  jal         func_114D60
    ctx->pc = 0x904C20u;
    SET_GPR_U32(ctx, 31, 0x904C28u);
    ctx->pc = 0x904C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904C20u;
    // 0x904c24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114D60u, 0x904C20u, 0x904C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904C28u;
label_904c28:
    // 0x904c28: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x904C28u;
    {
        const bool branch_taken_0x904c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x904c28) {
            ctx->pc = 0x904C4Cu;
            goto label_904c4c;
        }
    }
    ctx->pc = 0x904C30u;
    // 0x904c30: 0x8f82ac88  lw          $v0, -0x5378($gp)
    ctx->pc = 0x904c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294945928)));
    // 0x904c34: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x904c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x904c38: 0xaf82ac88  sw          $v0, -0x5378($gp)
    ctx->pc = 0x904c38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294945928), GPR_U32(ctx, 2));
    // 0x904c3c: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x904c3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x904c40: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x904C40u;
    {
        const bool branch_taken_0x904c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x904c40) {
            ctx->pc = 0x904C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x904C40u;
            // 0x904c44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x904CA0u;
            goto label_904ca0;
        }
    }
    ctx->pc = 0x904C48u;
    // 0x904c48: 0xaf80ac88  sw          $zero, -0x5378($gp)
    ctx->pc = 0x904c48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294945928), GPR_U32(ctx, 0));
label_904c4c:
    // 0x904c4c: 0xc0b1fe8  jal         func_2C7FA0
    ctx->pc = 0x904C4Cu;
    SET_GPR_U32(ctx, 31, 0x904C54u);
    ctx->pc = 0x904C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904C4Cu;
    // 0x904c50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7FA0u, 0x904C4Cu, 0x904C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904C54u;
label_904c54:
    // 0x904c54: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x904c54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x904c58: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x904c58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x904c5c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x904C5Cu;
    {
        const bool branch_taken_0x904c5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x904C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904C5Cu;
        // 0x904c60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x904c5c) {
            ctx->pc = 0x904C80u;
            goto label_904c80;
        }
    }
    ctx->pc = 0x904C64u;
label_904c64:
    // 0x904c64: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x904C64u;
    SET_GPR_U32(ctx, 31, 0x904C6Cu);
    ctx->pc = 0x904C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904C64u;
    // 0x904c68: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x904C64u, 0x904C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904C6Cu;
label_904c6c:
    // 0x904c6c: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x904c6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x904c70: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x904c70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x904c74: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x904c74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x904c78: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x904C78u;
    {
        const bool branch_taken_0x904c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x904c78) {
            ctx->pc = 0x904C64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904c64;
        }
    }
    ctx->pc = 0x904C80u;
label_904c80:
    // 0x904c80: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x904C80u;
    SET_GPR_U32(ctx, 31, 0x904C88u);
    ctx->pc = 0x904C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904C80u;
    // 0x904c84: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x904C80u, 0x904C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904C88u;
label_904c88:
    // 0x904c88: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x904c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x904c8c: 0x3c04009a  lui         $a0, 0x9A
    ctx->pc = 0x904c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)154 << 16));
    // 0x904c90: 0x2484e108  addiu       $a0, $a0, -0x1EF8
    ctx->pc = 0x904c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959368));
    // 0x904c94: 0xc0861b0  jal         func_2186C0
    ctx->pc = 0x904C94u;
    SET_GPR_U32(ctx, 31, 0x904C9Cu);
    ctx->pc = 0x904C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904C94u;
    // 0x904c98: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2186C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2186C0u, 0x904C94u, 0x904C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904C9Cu;
label_904c9c:
    // 0x904c9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x904c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_904ca0:
    // 0x904ca0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x904ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x904ca4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x904ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x904ca8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x904ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x904cac: 0x3e00008  jr          $ra
    ctx->pc = 0x904CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x904CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904CACu;
        // 0x904cb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x904CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x904CB4u;
    // 0x904cb4: 0x0  nop
    ctx->pc = 0x904cb4u;
    // NOP
    // 0x904cb8: 0x0  nop
    ctx->pc = 0x904cb8u;
    // NOP
    // 0x904cbc: 0x0  nop
    ctx->pc = 0x904cbcu;
    // NOP
    ctx->pc = 0x904cc0u;
}

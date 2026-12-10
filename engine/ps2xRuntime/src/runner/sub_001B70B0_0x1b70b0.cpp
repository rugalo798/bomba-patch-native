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

// Function: sub_001B70B0
// Address: 0x1b70b0 - 0x1b7180
void sub_001B70B0_0x1b70b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B70B0_0x1b70b0");
#endif

    switch (ctx->pc) {
        case 0x1b70d0u: goto label_1b70d0;
        case 0x1b70e8u: goto label_1b70e8;
        case 0x1b7138u: goto label_1b7138;
        case 0x1b7140u: goto label_1b7140;
        case 0x1b7154u: goto label_1b7154;
        default: break;
    }

    ctx->pc = 0x1b70b0u;

    // 0x1b70b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b70b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b70b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b70b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b70b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b70b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b70bc: 0x908202f0  lbu         $v0, 0x2F0($a0)
    ctx->pc = 0x1b70bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 752)));
    // 0x1b70c0: 0x18400029  blez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B70C0u;
    {
        const bool branch_taken_0x1b70c0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1B70C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B70C0u;
        // 0x1b70c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b70c0) {
            ctx->pc = 0x1B7168u;
            goto label_1b7168;
        }
    }
    ctx->pc = 0x1B70C8u;
    // 0x1b70c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b70c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b70cc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1b70ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1b70d0:
    // 0x1b70d0: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x1b70d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1b70d4: 0x904502e8  lbu         $a1, 0x2E8($v0)
    ctx->pc = 0x1b70d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 744)));
    // 0x1b70d8: 0x10a3001e  beq         $a1, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B70D8u;
    {
        const bool branch_taken_0x1b70d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B70D8u;
        // 0x1b70dc: 0x244802e8  addiu       $t0, $v0, 0x2E8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b70d8) {
            ctx->pc = 0x1B7154u;
            goto label_1b7154;
        }
    }
    ctx->pc = 0x1B70E0u;
    // 0x1b70e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b70e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b70e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b70e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b70e8:
    // 0x1b70e8: 0xa31024  and         $v0, $a1, $v1
    ctx->pc = 0x1b70e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b70ec: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B70ECu;
    {
        const bool branch_taken_0x1b70ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b70ec) {
            ctx->pc = 0x1B70F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B70ECu;
            // 0x1b70f0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7140u;
            goto label_1b7140;
        }
    }
    ctx->pc = 0x1B70F4u;
    // 0x1b70f4: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x1b70f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x1b70f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b70f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b70fc: 0xc23821  addu        $a3, $a2, $v0
    ctx->pc = 0x1b70fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1b7100: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b7100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7104: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x1b7104u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1b7108: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x1b7108u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1b710c: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x1b710cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1b7110: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1b7110u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1b7114: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1b7114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b7118: 0x878021  addu        $s0, $a0, $a3
    ctx->pc = 0x1b7118u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1b711c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1b711cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1b7120: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x1b7120u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b7124: 0x908202f0  lbu         $v0, 0x2F0($a0)
    ctx->pc = 0x1b7124u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 752)));
    // 0x1b7128: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b7128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b712c: 0xa08202f0  sb          $v0, 0x2F0($a0)
    ctx->pc = 0x1b712cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 752), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b7130: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1B7130u;
    SET_GPR_U32(ctx, 31, 0x1B7138u);
    ctx->pc = 0x1B7134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7130u;
    // 0x1b7134: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1B7130u, 0x1B7138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7138u;
label_1b7138:
    // 0x1b7138: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1B7138u;
    {
        const bool branch_taken_0x1b7138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7138) {
            ctx->pc = 0x1B7168u;
            goto label_1b7168;
        }
    }
    ctx->pc = 0x1B7140u;
label_1b7140:
    // 0x1b7140: 0x28c20008  slti        $v0, $a2, 0x8
    ctx->pc = 0x1b7140u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b7144: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1B7144u;
    {
        const bool branch_taken_0x1b7144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7144u;
        // 0x1b7148: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7144) {
            ctx->pc = 0x1B70E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b70e8;
        }
    }
    ctx->pc = 0x1B714Cu;
    // 0x1b714c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B714Cu;
    {
        const bool branch_taken_0x1b714c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b714c) {
            ctx->pc = 0x1B7168u;
            goto label_1b7168;
        }
    }
    ctx->pc = 0x1B7154u;
label_1b7154:
    // 0x1b7154: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1b7154u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1b7158: 0x2ce20008  sltiu       $v0, $a3, 0x8
    ctx->pc = 0x1b7158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b715c: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1B715Cu;
    {
        const bool branch_taken_0x1b715c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b715c) {
            ctx->pc = 0x1B70D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b70d0;
        }
    }
    ctx->pc = 0x1B7164u;
    // 0x1b7164: 0x0  nop
    ctx->pc = 0x1b7164u;
    // NOP
label_1b7168:
    // 0x1b7168: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b7168u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b716c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b716cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7170: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7174: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7174u;
        // 0x1b7178: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B717Cu;
    // 0x1b717c: 0x0  nop
    ctx->pc = 0x1b717cu;
    // NOP
    ctx->pc = 0x1b7180u;
}

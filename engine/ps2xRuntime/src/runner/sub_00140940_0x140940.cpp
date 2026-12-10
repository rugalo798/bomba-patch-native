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

// Function: sub_00140940
// Address: 0x140940 - 0x140a10
void sub_00140940_0x140940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140940_0x140940");
#endif

    switch (ctx->pc) {
        case 0x14095cu: goto label_14095c;
        case 0x140978u: goto label_140978;
        case 0x1409a8u: goto label_1409a8;
        case 0x1409c8u: goto label_1409c8;
        case 0x1409d0u: goto label_1409d0;
        case 0x1409dcu: goto label_1409dc;
        case 0x1409e4u: goto label_1409e4;
        case 0x1409f0u: goto label_1409f0;
        case 0x1409f8u: goto label_1409f8;
        default: break;
    }

    ctx->pc = 0x140940u;

    // 0x140940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x140940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x140944: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x140944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x140948: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x140948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14094c: 0x8f828054  lw          $v0, -0x7FAC($gp)
    ctx->pc = 0x14094cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
    // 0x140950: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x140950u;
    {
        const bool branch_taken_0x140950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x140954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140950u;
        // 0x140954: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140950) {
            ctx->pc = 0x1409D0u;
            goto label_1409d0;
        }
    }
    ctx->pc = 0x140958u;
    // 0x140958: 0x3203007f  andi        $v1, $s0, 0x7F
    ctx->pc = 0x140958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)127);
label_14095c:
    // 0x14095c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x14095cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140960: 0x24427304  addiu       $v0, $v0, 0x7304
    ctx->pc = 0x140960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29444));
    // 0x140964: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x140964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x140968: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x140968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14096c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x14096cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140970: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x140970u;
    {
        const bool branch_taken_0x140970 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x140974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140970u;
        // 0x140974: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140970) {
            ctx->pc = 0x1409B8u;
            goto label_1409b8;
        }
    }
    ctx->pc = 0x140978u;
label_140978:
    // 0x140978: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x140978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x14097c: 0x5450000a  bnel        $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x14097Cu;
    {
        const bool branch_taken_0x14097c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x14097c) {
            ctx->pc = 0x140980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14097Cu;
            // 0x140980: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1409A8u;
            goto label_1409a8;
        }
    }
    ctx->pc = 0x140984u;
    // 0x140984: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x140984u;
    {
        const bool branch_taken_0x140984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x140984) {
            ctx->pc = 0x1409A0u;
            goto label_1409a0;
        }
    }
    ctx->pc = 0x14098Cu;
    // 0x14098c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x14098cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x140990: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x140990u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x140994: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x140994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140998: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x140998u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x14099c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x14099cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_1409a0:
    // 0x1409a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1409A0u;
    {
        const bool branch_taken_0x1409a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1409A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1409A0u;
        // 0x1409a4: 0x8cb00008  lw          $s0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1409a0) {
            ctx->pc = 0x1409BCu;
            goto label_1409bc;
        }
    }
    ctx->pc = 0x1409A8u;
label_1409a8:
    // 0x1409a8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1409a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1409ac: 0x14a0fff2  bnez        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1409ACu;
    {
        const bool branch_taken_0x1409ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1409ac) {
            ctx->pc = 0x140978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140978;
        }
    }
    ctx->pc = 0x1409B4u;
    // 0x1409b4: 0x0  nop
    ctx->pc = 0x1409b4u;
    // NOP
label_1409b8:
    // 0x1409b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1409b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1409bc:
    // 0x1409bc: 0x8f828054  lw          $v0, -0x7FAC($gp)
    ctx->pc = 0x1409bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
    // 0x1409c0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1409C0u;
    {
        const bool branch_taken_0x1409c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1409c0) {
            ctx->pc = 0x1409E4u;
            goto label_1409e4;
        }
    }
    ctx->pc = 0x1409C8u;
label_1409c8:
    // 0x1409c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1409C8u;
    {
        const bool branch_taken_0x1409c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1409CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1409C8u;
        // 0x1409cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1409c8) {
            ctx->pc = 0x1409F8u;
            goto label_1409f8;
        }
    }
    ctx->pc = 0x1409D0u;
label_1409d0:
    // 0x1409d0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1409d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1409d4: 0xc049884  jal         func_126210
    ctx->pc = 0x1409D4u;
    SET_GPR_U32(ctx, 31, 0x1409DCu);
    ctx->pc = 0x1409D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1409D4u;
    // 0x1409d8: 0x8c447508  lw          $a0, 0x7508($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x1409D4u, 0x1409DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1409DCu;
label_1409dc:
    // 0x1409dc: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1409DCu;
    {
        const bool branch_taken_0x1409dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1409E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1409DCu;
        // 0x1409e0: 0x3203007f  andi        $v1, $s0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1409dc) {
            ctx->pc = 0x14095Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14095c;
        }
    }
    ctx->pc = 0x1409E4u;
label_1409e4:
    // 0x1409e4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1409e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1409e8: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x1409E8u;
    SET_GPR_U32(ctx, 31, 0x1409F0u);
    ctx->pc = 0x1409ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1409E8u;
    // 0x1409ec: 0x8c447508  lw          $a0, 0x7508($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x1409E8u, 0x1409F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1409F0u;
label_1409f0:
    // 0x1409f0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1409F0u;
    {
        const bool branch_taken_0x1409f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1409f0) {
            ctx->pc = 0x1409C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1409c8;
        }
    }
    ctx->pc = 0x1409F8u;
label_1409f8:
    // 0x1409f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1409f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1409fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1409fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140a00: 0x3e00008  jr          $ra
    ctx->pc = 0x140A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A00u;
        // 0x140a04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140A08u;
    // 0x140a08: 0x0  nop
    ctx->pc = 0x140a08u;
    // NOP
    // 0x140a0c: 0x0  nop
    ctx->pc = 0x140a0cu;
    // NOP
    ctx->pc = 0x140a10u;
}
